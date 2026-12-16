// 功能：实现 CsrBtGenericSrvAppStartDisconnect：清理、释放相关资源或注销对象；调用 CsrBtGattDisconnectReq_struct、CsrSchedMessagePut、CsrBtGenericSrvDeactivateReq_struct、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGenericSrvAppStartDisconnect
// 地址：0x2c20e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGenericSrvAppStartDisconnect(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  uVar3 = CsrBtGattDisconnectReq_struct
                    (*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x2c));
  CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar3);
  uVar3 = CsrBtGenericSrvDeactivateReq_struct();
  CsrSchedMessagePut(CSR_BT_GENERIC_SERVER_APP_IFACEQUEUE,0x134,uVar3);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0x2c) = 0xff;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
