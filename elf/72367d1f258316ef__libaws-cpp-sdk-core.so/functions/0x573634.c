// 功能：解析 XML 下一个兄弟节点：定位下一个标签边界，解析名字与属性，弹出栈顶回调执行，必要时跳过正文到闭合标签
// 名称：s_node_next_sibling
// 地址：0x573634
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s_node_next_sibling(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_70 [12];
  int local_64;
  code *local_5c;
  undefined4 local_58;
  int local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined1 auStack_28 [8];
  int *local_20;
  int local_1c;
  void *local_18;
  void *local_14;

  local_64 = param_1;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("parser",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/xml_parser.c"
                     ,0x164);
  }
  local_14 = memchr(*(void **)(param_1 + 8),0x3c,*(size_t *)(param_1 + 4));
  if (local_14 == (void *)0x0) {
    uVar3 = *(undefined4 *)(local_64 + 0x11c);
  }
  else {
    aws_byte_cursor_advance(auStack_70,local_64 + 4,(int)local_14 - *(int *)(local_64 + 8));
    local_18 = memchr(*(void **)(local_64 + 8),0x3e,*(size_t *)(local_64 + 4));
    if (local_18 == (void *)0x0) {
      local_20 = (int *)aws_logger_get();
      if ((local_20 != (int *)0x0) && (uVar1 = (**(code **)(*local_20 + 4))(local_20,4), 1 < uVar1))
      {
        (**(code **)*local_20)(local_20,2,4,"XML document is invalid.");
      }
      uVar3 = FUN_00571dd4(0x38);
    }
    else {
      local_1c = (int)local_18 - (int)local_14;
      aws_byte_cursor_advance(auStack_70,local_64 + 4,(int)local_18 + (1 - *(int *)(local_64 + 8)));
      aws_byte_cursor_from_array(auStack_28,(int)local_14 + 1,local_1c + -1);
      uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_44 = 0;
      local_3c = 0;
      local_54 = local_64;
      local_34 = *(undefined4 *)(local_64 + 4);
      uStack_30 = *(undefined4 *)(local_64 + 8);
      uStack_40 = uStack_50;
      uStack_38 = uStack_50;
      local_2c = uStack_50;
      iVar2 = FUN_00572976(local_64,auStack_28,&local_54);
      if (iVar2 == 0) {
        memset(&local_5c,0,8);
        FUN_005723f8(local_64 + 0xc,&local_5c);
        if (local_5c == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
          aws_fatal_assert("stack_data.cb",
                           "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/xml_parser.c"
                           ,0x186);
        }
        iVar2 = (*local_5c)(&local_54,local_58);
        if (iVar2 == 0) {
          if (((char)local_2c == '\x01') ||
             (iVar2 = s_advance_to_closing_tag(local_64,&local_54,0), iVar2 == 0)) {
            uVar3 = *(undefined4 *)(local_64 + 0x11c);
          }
          else {
            uVar3 = 0xffffffff;
          }
        }
        else {
          uVar3 = 0xffffffff;
        }
      }
      else {
        uVar3 = 0xffffffff;
      }
    }
  }
  return uVar3;
}
