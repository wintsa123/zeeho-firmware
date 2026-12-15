// 功能：执行 HEADERS/PUSH_PROMISE 的完整编码：首次调用时用 HPACK 编码头块并初始化游标，随后循环调用分帧编码器输出 HEADERS/CONTINUATION 直到全部发完或空间不足，返回是否完成
// 名称：FUN_0043f240
// 地址：0x43f240
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0043f240(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  char local_21;
  int *local_20;
  int local_1c;

  local_38 = param_4;
  local_34 = param_3;
  local_30 = param_2;
  local_2c = param_1;
  local_1c = param_1;
  if (*(int *)(param_1 + 0x30) == 0) {
    iVar2 = aws_hpack_encode_header_block
                      (param_2 + 8,*(undefined4 *)(param_1 + 0x1c),param_1 + 0x34);
    iVar1 = local_1c;
    if (iVar2 != 0) {
      local_20 = (int *)aws_logger_get();
      if ((local_20 != (int *)0x0) &&
         (uVar3 = (**(code **)(*local_20 + 4))(local_20,0x802), 1 < uVar3)) {
        pcVar6 = *(code **)*local_20;
        uVar7 = *(undefined4 *)(local_30 + 4);
        uVar4 = aws_h2_frame_type_to_str(*(undefined4 *)(local_1c + 0x10));
        uVar8 = *(undefined4 *)(local_1c + 0x14);
        uVar5 = aws_last_error();
        uVar5 = aws_error_name(uVar5);
        (*pcVar6)(local_20,2,0x802,"id=%p Error doing HPACK encoding on %s of stream %u: %s",uVar7,
                  uVar4,uVar8,uVar5);
      }
      return 0xffffffff;
    }
    aws_byte_cursor_from_buf(&local_40,local_1c + 0x34);
    *(undefined4 *)(iVar1 + 0x44) = local_40;
    *(undefined4 *)(iVar1 + 0x48) = uStack_3c;
    *(undefined4 *)(local_1c + 0x30) = 1;
  }
  local_21 = '\0';
  while ((*(uint *)(local_1c + 0x30) < 3 && (local_21 != '\x01'))) {
    FUN_0043ee80(local_1c,local_30,local_34,&local_21);
  }
  *(bool *)local_38 = *(int *)(local_1c + 0x30) == 3;
  return 0;
}
