// 功能：实现 CsrBtGattConnFsmPrivateCentralCancelledScanning：处理相关业务逻辑；调用 CsrCmnListSearch、CsrBtCmLeScanReq_struct、CsrBtCmPutMessageDownstream、CsrBtGattConnFsmPrivateCentralEnableScan、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattConnFsmPrivateCentralCancelledScanning
// 地址：0x2d7d18
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnFsmPrivateCentralCancelledScanning(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_1d;
  int local_1c;

  local_1d = 3;
  local_1c = __stack_chk_guard;
  iVar1 = CsrCmnListSearch(*param_1 + 0x40,CsrBtGattConnInstFindFromState,&local_1d);
  if (iVar1 == 0) {
    CsrBtCmLeScanReq_struct(CSR_BT_GATT_IFACEQUEUE,4,0,0,0,0,0,0,0,0);
    CsrBtCmPutMessageDownstream();
    uVar2 = 0x3fff;
  }
  else {
    uVar2 = CsrBtGattConnFsmPrivateCentralEnableScan(param_1,param_2);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
