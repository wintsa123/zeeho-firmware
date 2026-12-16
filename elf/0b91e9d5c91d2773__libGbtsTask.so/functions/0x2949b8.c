// 功能：实现 CsrLogTransportFileOpen：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、pthread_mutex_init、CsrFileOpen、CsrPmemFree、__stack_chk_fail，操作全局量 DAT_0029494d、DAT_002948ed，根据条件分支处理。
// 名称：CsrLogTransportFileOpen
// 地址：0x2949b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrLogTransportFileOpen(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  pthread_mutex_t *__mutex;
  int iVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined4 *)CsrPmemAlloc(0x10);
  __mutex = (pthread_mutex_t *)CsrPmemAlloc(0x1c);
  iVar3 = pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
  if (iVar3 == 0) {
    iVar3 = CsrFileOpen(__mutex + 1,param_1,0x29,0x4b);
    if (iVar3 == 0) {
      *puVar2 = &DAT_0029494d;
      puVar2[1] = &DAT_002948ed;
      puVar2[2] = &DAT_0029491d;
      puVar2[3] = &__mutex->__data;
    }
    else {
      CsrPmemFree(puVar2);
      CsrPmemFree(__mutex);
      puVar2 = (undefined4 *)0x0;
    }
  }
  else {
    CsrPmemFree(puVar2);
    CsrPmemFree(__mutex);
    puVar2 = (undefined4 *)0x0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar2);
  }
  return;
}
