// 功能：实现 CsrThreadGetHandle：解析输入并执行相应处理流程；调用 pthread_self、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrThreadGetHandle
// 地址：0x2940dc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrThreadGetHandle(pthread_t *param_1)

{
  int iVar1;
  pthread_t pVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  uVar3 = 2;
  if (param_1 != (pthread_t *)0x0) {
    pVar2 = pthread_self();
    uVar3 = 0;
    *param_1 = pVar2;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
