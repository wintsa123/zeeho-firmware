// 功能：实现 CsrBtSdSearchClearCodFilter：查询、读取或获取所需数据；调用 CsrBtCmClearEventFilterReq_struct、__stack_chk_fail、CsrBtCmPutMessageDownstream，根据条件分支处理。
// 名称：CsrBtSdSearchClearCodFilter
// 地址：0x1910f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdSearchClearCodFilter(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrBtCmClearEventFilterReq_struct(CSR_BT_SD_IFACEQUEUE,1);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream();
  return;
}
