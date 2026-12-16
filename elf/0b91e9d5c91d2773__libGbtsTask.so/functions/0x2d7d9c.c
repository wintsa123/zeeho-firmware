// 功能：实现 CsrBtGattConnFsmPrivateCentralCancelledEnableScan：初始化、分配或创建对象并建立所需关联；调用 CsrBtCmLeScanReq_struct、CsrBtCmPutMessageDownstream、FUN_002d5234、CsrBtGattConnFsmPrivateCentralEnableScan、CsrBtGattModifyAdvertiseProcedure，根据条件分支处理。
// 名称：CsrBtGattConnFsmPrivateCentralCancelledEnableScan
// 地址：0x2d7d9c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnFsmPrivateCentralCancelledEnableScan(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar4 = *param_1;
  *(ushort *)(*(int *)(iVar4 + 4) + 0x54) = *(ushort *)(*(int *)(iVar4 + 4) + 0x54) & 0xfefe | 1;
  CsrBtCmLeScanReq_struct(CSR_BT_CM_IFACEQUEUE,0,0x80,0,0,0,0,0,0,0);
  CsrBtCmPutMessageDownstream();
  iVar2 = FUN_002d5234(iVar4);
  if (iVar2 == 0) {
    uVar3 = 0;
    if (iVar1 == __stack_chk_guard) {
      CsrBtGattConnFsmPrivateCentralEnableScan(param_1,param_2);
      return;
    }
  }
  else {
    CsrBtGattModifyAdvertiseProcedure(iVar4,0,0,3,0);
    uVar3 = 0x3fff;
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}
