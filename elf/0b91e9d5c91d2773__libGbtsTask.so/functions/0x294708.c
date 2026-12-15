// 功能：实现 CsrLogTransportFileAsyncOpen：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、pthread_mutex_init、pthread_mutex_destroy、CsrPmemFree、pthread_cond_init，操作全局量 LAB_002947c4、DAT_002944b1，根据条件分支处理，读写参数对象字段。
// 名称：CsrLogTransportFileAsyncOpen
// 地址：0x294708
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrLogTransportFileAsyncOpen(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint *__arg;
  int iVar3;
  undefined4 *puVar4;
  pthread_mutex_t *__mutex;
  pthread_mutex_t *__mutex_00;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined4 *)CsrPmemAlloc(0x10);
  __arg = (uint *)CsrPmemAlloc(0x88);
  iVar3 = CsrPmemAlloc(param_2 + 0xfff);
  __mutex = (pthread_mutex_t *)(__arg + 6);
  __arg[1] = param_2;
  __arg[2] = param_2;
  *__arg = iVar3 + 0xfffU & 0xfffff000;
  *(undefined1 *)(__arg + 3) = 0;
  __arg[4] = 0;
  __arg[5] = 0;
  iVar3 = pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
  if (iVar3 == 0) {
    __mutex_00 = (pthread_mutex_t *)(__arg + 0xc);
    iVar3 = pthread_mutex_init(__mutex_00,(pthread_mutexattr_t *)0x0);
    if (iVar3 != 0) {
      pthread_mutex_destroy(__mutex);
      CsrPmemFree(*__arg);
      CsrPmemFree(__arg);
      CsrPmemFree(puVar2);
      puVar4 = (undefined4 *)0x0;
      goto LAB_002947c4;
    }
    iVar3 = pthread_cond_init((pthread_cond_t *)(__arg + 0x12),(pthread_condattr_t *)0x0);
    if (iVar3 != 0) {
      pthread_mutex_destroy(__mutex_00);
      pthread_mutex_destroy(__mutex);
      CsrPmemFree(*__arg);
      CsrPmemFree(__arg);
      CsrPmemFree(puVar2);
      puVar4 = (undefined4 *)0x0;
      goto LAB_002947c4;
    }
    CsrFileOpen(__arg + 0x1f,param_1,0x29,3);
    *(undefined1 *)(__arg + 0x20) = 1;
    puVar2[1] = &DAT_002944b1;
    puVar2[3] = __arg;
    puVar2[2] = 0;
    *puVar2 = &DAT_002946a5;
    iVar3 = pthread_create(__arg + 0x1e,(pthread_attr_t *)0x0,(__start_routine *)&DAT_00294559,__arg
                          );
    if (iVar3 == 0) {
      puVar4 = puVar2;
      goto LAB_002947c4;
    }
    pthread_cond_destroy((pthread_cond_t *)(__arg + 0x12));
    pthread_mutex_destroy(__mutex_00);
    pthread_mutex_destroy(__mutex);
  }
  puVar4 = (undefined4 *)0x0;
  CsrPmemFree(*__arg);
  CsrPmemFree(__arg);
  CsrPmemFree(puVar2);
LAB_002947c4:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar4);
  }
  return;
}
