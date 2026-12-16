// 功能：实现 CsrBtGattAppDbFindCharacByValueHandle：解析输入并执行相应处理流程；调用 CsrCmnListSearch、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtGattAppDbFindCharacByValueHandle
// 地址：0x2cf920
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattAppDbFindCharacByValueHandle(undefined4 param_1,undefined2 *param_2)

{
  int iVar1;
  undefined2 local_16;
  int local_14;

  local_16 = *param_2;
  local_14 = __stack_chk_guard;
  iVar1 = CsrCmnListSearch(param_1,CsrBtGattAppTestValueHandleInterval,&local_16);
  CsrCmnListSearch(iVar1 + 0x20,CsrBtGattAppTestValueHandle,&local_16);
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
