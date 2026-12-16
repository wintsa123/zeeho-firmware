// 功能：实现 CsrBtHoghConfigureIdleTimer：处理相关业务逻辑；调用 CsrSchedTimerCancel、ap_is_log_enable、get_log_level、__android_log_print、CsrBtGattDisconnectReq_struct，使用字符串 "%s CsrBtGattDisconnectReqSend"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtHoghConfigureIdleTimer
// 地址：0x2e79b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHoghConfigureIdleTimer(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;

  iVar1 = __stack_chk_guard;
  if (*(int *)(param_1 + 0x2c) != 0) {
    CsrSchedTimerCancel(*(int *)(param_1 + 0x2c),0);
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  uVar4 = (uint)*(ushort *)(param_1 + 0x2a);
  if (uVar4 == 0) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"%s CsrBtGattDisconnectReqSend",
                          "CsrBtHoghConfigureIdleTimer");
    }
    uVar2 = CsrBtGattDisconnectReq_struct
                      (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x1c));
    if (iVar1 == __stack_chk_guard) {
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar2);
      return;
    }
  }
  else {
    if (uVar4 != 0xffff) {
      uVar2 = CsrSchedTimerSet(uVar4 * 100000,0x2e7f8d,*(undefined1 *)(param_1 + 0xc),
                               *(undefined4 *)(param_1 + 0xa4));
      *(undefined4 *)(param_1 + 0x2c) = uVar2;
    }
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
