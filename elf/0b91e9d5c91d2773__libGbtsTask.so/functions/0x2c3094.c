// 功能：实现 CsrBtHogdAppDeactivate：处理相关业务逻辑；调用 CsrBtGattUnregisterReq_struct、CsrSchedMessagePut、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHogdAppDeactivate
// 地址：0x2c3094
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHogdAppDeactivate(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  uVar3 = CsrBtGattUnregisterReq_struct(*(undefined4 *)(param_1 + 4));
  CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar3);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 4) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
