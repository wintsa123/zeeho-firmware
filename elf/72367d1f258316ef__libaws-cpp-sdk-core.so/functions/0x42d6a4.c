// 功能：通道关闭回调：按读/写方向设置连接关闭标志并记录日志；写方向还会以错误码结束全部入站/出站流，最后调用 aws_channel_slot_on_handler_shutdown_complete 通知槽
// 名称：FUN_0042d6a4
// 地址：0x42d6a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0042d6a4(int param_1,undefined4 param_2,int param_3,int param_4,undefined1 param_5)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  char *pcVar9;

  iVar6 = *(int *)(param_1 + 0xc);
  piVar2 = (int *)aws_logger_get();
  if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x801), 5 < uVar3)) {
    pcVar8 = *(code **)*piVar2;
    if (param_3 == 0) {
      pcVar9 = "read";
    }
    else {
      pcVar9 = "write";
    }
    uVar4 = aws_error_name(param_4);
    (*pcVar8)(piVar2,6,0x801,"id=%p: Channel shutting down in %s direction with error code %d (%s)."
              ,iVar6,pcVar9,param_4,uVar4);
  }
  if (param_3 == 0) {
    FUN_00429cec(iVar6,1,0,0,param_4);
  }
  else {
    FUN_00429cec(iVar6,0,1,0,param_4);
    iVar7 = param_4;
    if (param_4 == 0) {
      iVar7 = 0x80a;
    }
    while (cVar1 = FUN_004292b0(iVar6 + 0xd0), cVar1 != '\x01') {
      iVar5 = FUN_00429964(iVar6 + 0xd0);
      FUN_0042a974(iVar5 + -0xb0,iVar7);
    }
    while (cVar1 = FUN_004292b0(iVar6 + 0x18c), cVar1 != '\x01') {
      iVar5 = FUN_00429964(iVar6 + 0x18c);
      FUN_0042a974(iVar5 + -0xb0,iVar7);
    }
  }
  aws_channel_slot_on_handler_shutdown_complete(param_2,param_3,param_4,param_5);
  return 0;
}
