// 功能：实现 CsrBtHogdAppRequestScanParams：解析输入并执行相应处理流程；调用 CsrPmemAlloc、CsrBtGattEventSendReq_struct、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHogdAppRequestScanParams
// 地址：0x2c3290
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHogdAppRequestScanParams(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined1 *)CsrPmemAlloc(1);
  *puVar2 = 0;
  uVar3 = CsrBtGattEventSendReq_struct
                    (*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                     *(short *)(param_1 + 0x28) + 0x28,0,0,1,puVar2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar3);
  return;
}
