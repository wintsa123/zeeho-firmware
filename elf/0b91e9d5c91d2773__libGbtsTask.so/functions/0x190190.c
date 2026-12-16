// 功能：实现 CsrBtSdGattDbIsServiceHandleIncluded：解析输入并执行相应处理流程；调用 CsrCmnListSearch、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSdGattDbIsServiceHandleIncluded
// 地址：0x190190
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdGattDbIsServiceHandleIncluded(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrCmnListSearch(param_1 + 0x34,CsrBtSdGattDbCompareIncludedServiceHandle,param_2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2 != 0);
  }
  return;
}
