// 功能：遍历 XML 节点子标签：断言节点未被读取为正文，循环定位下一个 <...>，解析标签和属性并回调处理，未消费正文时跳到闭合标签，限制最大深度
// 名称：aws_xml_node_traverse
// 地址：0x573288
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_xml_node_traverse(int *param_1,code *param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_88 [12];
  undefined4 local_7c;
  code *local_78;
  int *local_74;
  int local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined1 auStack_44 [8];
  code *local_3c;
  undefined4 local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int local_28;
  void *local_24;
  void *local_20;
  uint local_1c;
  int local_18;
  char local_11;

  local_7c = param_3;
  local_78 = param_2;
  local_74 = param_1;
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_00646228,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/xml_parser.c"
                     ,0xf7);
  }
  if (param_2 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("on_node_encountered",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/xml_parser.c"
                     ,0xf8);
  }
  local_18 = *param_1;
  if ((char)param_1[10] != '\0') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!node->processed && \"XML node can be traversed, or read as body, but not both.\""
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/xml_parser.c"
                     ,0xfc);
  }
  *(undefined1 *)(param_1 + 10) = 1;
  local_3c = param_2;
  local_38 = param_3;
  local_1c = FUN_0057260c(local_18 + 0xc);
  if (*(uint *)(local_18 + 0x118) <= local_1c) {
    local_34 = (int *)aws_logger_get();
    if ((local_34 != (int *)0x0) && (uVar1 = (**(code **)(*local_34 + 4))(local_34,4), 1 < uVar1)) {
      (**(code **)*local_34)(local_34,2,4,"XML document exceeds max depth.");
    }
    FUN_00571dd4(0x38);
LAB_005734fc:
    *(undefined4 *)(local_18 + 0x11c) = 0xffffffff;
    return *(undefined4 *)(local_18 + 0x11c);
  }
  FUN_005722fc(local_18 + 0xc,&local_3c);
  do {
    if (*(int *)(local_18 + 0x11c) != 0) {
LAB_005734e4:
      FUN_00572504(local_18 + 0xc);
      return *(undefined4 *)(local_18 + 0x11c);
    }
    local_20 = memchr(*(void **)(local_18 + 8),0x3c,*(size_t *)(local_18 + 4));
    if (local_20 == (void *)0x0) {
      local_30 = (int *)aws_logger_get();
      if ((local_30 != (int *)0x0) && (uVar1 = (**(code **)(*local_30 + 4))(local_30,4), 1 < uVar1))
      {
        (**(code **)*local_30)(local_30,2,4,"XML document is invalid.");
      }
      FUN_00571dd4(0x38);
      goto LAB_005734fc;
    }
    local_24 = memchr(*(void **)(local_18 + 8),0x3e,*(size_t *)(local_18 + 4));
    if (local_24 == (void *)0x0) {
      local_2c = (int *)aws_logger_get();
      if ((local_2c != (int *)0x0) && (uVar1 = (**(code **)(*local_2c + 4))(local_2c,4), 1 < uVar1))
      {
        (**(code **)*local_2c)(local_2c,2,4,"XML document is invalid.");
      }
      FUN_00571dd4(0x38);
      goto LAB_005734fc;
    }
    local_11 = *(char *)((int)local_20 + 1) == '/';
    local_28 = (int)local_24 - (int)local_20;
    aws_byte_cursor_advance(auStack_88,local_18 + 4,(int)local_24 + (1 - *(int *)(local_18 + 8)));
    if (local_11 != '\0') goto LAB_005734e4;
    aws_byte_cursor_from_array(auStack_44,(int)local_20 + 1,local_28 + -1);
    uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_60 = 0;
    local_58 = 0;
    local_70 = local_18;
    local_50 = *(undefined4 *)(local_18 + 4);
    uStack_4c = *(undefined4 *)(local_18 + 8);
    uStack_5c = uStack_6c;
    uStack_54 = uStack_6c;
    local_48 = uStack_6c;
    iVar2 = FUN_00572976(local_18,auStack_44,&local_70);
    if (iVar2 != 0) {
      return 0xffffffff;
    }
    iVar2 = (*local_78)(&local_70,local_7c);
    if ((iVar2 != 0) ||
       (((char)local_48 != '\x01' &&
        (iVar2 = s_advance_to_closing_tag(local_18,&local_70,0), iVar2 != 0)))) goto LAB_005734fc;
  } while( true );
}
