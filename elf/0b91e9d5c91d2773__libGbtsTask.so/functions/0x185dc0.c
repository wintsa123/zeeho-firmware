// 功能：实现 CsrBtScDmSmUserPasskeyNotificationIndBondingS：处理相关业务逻辑；调用 __stack_chk_fail、CsrBtScStartUi，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScDmSmUserPasskeyNotificationIndBondingS
// 地址：0x185dc0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScDmSmUserPasskeyNotificationIndBondingS(int param_1)

{
  int iVar1;

  *(undefined1 *)(param_1 + 0x2d) = 5;
  *(undefined1 *)(param_1 + 0x143) = 4;
  iVar1 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0x10c) = *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x14);
  if (*(int *)(param_1 + 0x44) == 0) {
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x18);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtScStartUi();
  return;
}
