// 功能：实现 CsrBtHogdAppDisconnect：清理、释放相关资源或注销对象；调用 CsrBtGattDisconnectReq_struct、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHogdAppDisconnect
// 地址：0x2c30dc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHogdAppDisconnect(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = CsrBtGattDisconnectReq_struct(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar2);
  return;
}
