// 功能：向下游转发写方向消息：仅在未关闭且未切换协议时调用 aws_channel_slot_send_message；否则记录错误、回调消息完成通知、释放消息并关闭连接
// 名称：FUN_0042d4d8
// 地址：0x42d4d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0042d4d8(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  code *pcVar7;

  iVar6 = *(int *)(param_1 + 0xc);
  if ((*(byte *)(iVar6 + 0x168) & 2) == 0) {
    if ((*(byte *)(iVar6 + 0x168) & 7) >> 2 == 1) {
      iVar1 = aws_channel_slot_send_message(param_2,param_3,1);
      if (iVar1 == 0) {
        return 0;
      }
    }
    else {
      FUN_00428868(0x26);
    }
  }
  else {
    FUN_00428868(0x80a);
  }
  piVar2 = (int *)aws_logger_get();
  if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x801), 1 < uVar3)) {
    pcVar7 = *(code **)*piVar2;
    uVar4 = aws_last_error();
    uVar5 = aws_last_error();
    uVar5 = aws_error_name(uVar5);
    (*pcVar7)(piVar2,2,0x801,
              "id=%p: Destroying write message without passing it along, error %d (%s)",iVar6,uVar4,
              uVar5);
  }
  if (param_3[9] != 0) {
    pcVar7 = (code *)param_3[9];
    uVar5 = *(undefined4 *)(*(int *)(iVar6 + 0x14) + 4);
    uVar4 = aws_last_error();
    (*pcVar7)(uVar5,param_3,uVar4,param_3[10]);
  }
  aws_mem_release(*param_3,param_3);
  uVar4 = aws_last_error();
  FUN_00429e5c(iVar6,uVar4);
  return 0;
}
