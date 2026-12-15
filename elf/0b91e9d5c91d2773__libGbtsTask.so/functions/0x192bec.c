// 功能：实现 CsrBtSdUtilSearchInstGetFromHandle：查询、读取或获取所需数据；调用 CsrCmnListSearch、CsrBtSdUtilSearchInstAdd、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSdUtilSearchInstGetFromHandle
// 地址：0x192bec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdUtilSearchInstGetFromHandle(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 local_1a [3];
  int local_14;

  local_14 = __stack_chk_guard;
  local_1a[0] = param_2;
  iVar1 = CsrCmnListSearch(param_1 + 0x48,CsrBtSdUtilSearchInstComparePhandle,local_1a);
  if (iVar1 == 0) {
    CsrBtSdUtilSearchInstAdd(param_1,local_1a[0]);
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
