// 功能：实现 CsrBtGenericSrvAppStartDeactivate：初始化、分配或创建对象并建立所需关联；调用 CsrBtGenericSrvDeactivateReq_struct、CsrSchedMessagePut、CsrBtGattUnregisterReq_struct、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGenericSrvAppStartDeactivate
// 地址：0x2c2084
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGenericSrvAppStartDeactivate(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = CsrBtGenericSrvDeactivateReq_struct();
  CsrSchedMessagePut(CSR_BT_GENERIC_SERVER_APP_IFACEQUEUE,0x134,uVar2);
  uVar2 = CsrBtGattUnregisterReq_struct(*(undefined4 *)(param_1 + 0xc));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar2);
  return;
}
