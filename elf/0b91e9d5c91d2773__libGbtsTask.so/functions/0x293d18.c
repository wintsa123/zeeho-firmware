// 功能：实现 CsrEventCreate：初始化、分配或创建对象并建立所需关联；调用 pthread_mutex_init、pthread_condattr_init、pthread_condattr_setclock、pthread_cond_init、pthread_condattr_destroy，根据条件分支处理，读写参数对象字段。
// 名称：CsrEventCreate
// 地址：0x293d18
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrEventCreate(pthread_cond_t *param_1)

{
  undefined4 uVar1;
  int iVar2;
  pthread_condattr_t pStack_20;
  int local_1c;

  uVar1 = 2;
  local_1c = __stack_chk_guard;
  if (param_1 != (pthread_cond_t *)0x0) {
    iVar2 = pthread_mutex_init((pthread_mutex_t *)(param_1 + 1),(pthread_mutexattr_t *)0x0);
    if (iVar2 == 0) {
      iVar2 = pthread_condattr_init(&pStack_20);
      if (((iVar2 == 0) && (iVar2 = pthread_condattr_setclock(&pStack_20,1), iVar2 == 0)) &&
         (iVar2 = pthread_cond_init(param_1,&pStack_20), iVar2 == 0)) {
        pthread_condattr_destroy(&pStack_20);
        *(undefined4 *)((int)param_1 + 0x48) = 0;
        uVar1 = 0;
      }
      else {
        pthread_condattr_destroy(&pStack_20);
        uVar1 = 1;
      }
    }
    else {
      uVar1 = 1;
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return;
}
