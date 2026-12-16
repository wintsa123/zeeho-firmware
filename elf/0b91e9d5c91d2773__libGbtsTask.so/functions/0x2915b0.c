// 功能：实现 CsrMemDup：处理相关业务逻辑；调用 CsrPmemAlloc、memcpy、__stack_chk_fail，根据条件分支处理。
// 名称：CsrMemDup
// 地址：0x2915b0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrMemDup(void *param_1,size_t param_2)

{
  int iVar1;
  void *pvVar2;

  iVar1 = __stack_chk_guard;
  if (param_1 == (void *)0x0) {
    pvVar2 = (void *)0x0;
  }
  else {
    pvVar2 = (void *)CsrPmemAlloc(param_2);
    pvVar2 = memcpy(pvVar2,param_1,param_2);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar2);
  }
  return;
}
