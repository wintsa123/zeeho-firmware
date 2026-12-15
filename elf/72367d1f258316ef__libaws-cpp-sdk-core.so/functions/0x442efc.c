// 功能：发送流级 WINDOW_UPDATE 并更新出站窗口：创建帧入队连接，把增量累加到流偏移 0x100/0x104 的 64 位窗口计数，失败记录错误并返回 -1
// 名称：FUN_00442efc
// 地址：0x442efc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00442efc(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;

  iVar1 = aws_h2_frame_new_window_update
                    (*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0xc),param_2);
  if (iVar1 == 0) {
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x805), 1 < uVar3)) {
      pcVar6 = *(code **)*piVar2;
      uVar7 = *(undefined4 *)(param_1 + 0xc);
      uVar8 = *(undefined4 *)(param_1 + 8);
      uVar4 = aws_h2_stream_state_to_str(*(undefined4 *)(param_1 + 0xf8));
      uVar5 = aws_last_error();
      uVar5 = aws_error_name(uVar5);
      (*pcVar6)(piVar2,2,0x805,
                "id=%u connection=%p state=%s: WINDOW_UPDATE frame on stream failed to be sent, error %s"
                ,uVar7,uVar8,uVar4,uVar5);
    }
    uVar4 = 0xffffffff;
  }
  else {
    uVar4 = FUN_004409f8(param_1);
    aws_h2_connection_enqueue_outgoing_frame(uVar4,iVar1);
    uVar3 = *(uint *)(param_1 + 0x100);
    *(uint *)(param_1 + 0x100) = param_2 + uVar3;
    *(uint *)(param_1 + 0x104) = *(int *)(param_1 + 0x104) + (uint)CARRY4(param_2,uVar3);
    uVar4 = 0;
  }
  return uVar4;
}
