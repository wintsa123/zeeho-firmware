// 功能：ECAsyncEventBase：停止 Thread。
// 名称：stopThread
// 地址：0x3f29c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0003f348) */
/* ECAsyncEventBase::stopThread(bool) */

void __thiscall ECAsyncEventBase::stopThread(ECAsyncEventBase *this,bool param_1)

{
  int iVar1;
  int *piVar2;

  ecLog(0x10,1,"DEBUG","[ECAsyncEventBase]:stopThread_begin_1");
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 8));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  this[0x7d] = (ECAsyncEventBase)param_1;
  this[0x7c] = (ECAsyncEventBase)0x1;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 8));
  std::condition_variable::notify_all();
  ecLog(0x10,1,"DEBUG","[ECAsyncEventBase]:stopThread_begin_2");
  if (*(int *)(this + 4) != 0) {
    ecLog(0x10,1,"DEBUG","[ECAsyncEventBase]:stopThread_begin_3");
    if (**(int **)(this + 4) != 0) {
      std::thread::join();
    }
    ecLog(0x10,1,"DEBUG","[ECAsyncEventBase]:stopThread_begin_3");
    piVar2 = *(int **)(this + 4);
    if (piVar2 != (int *)0x0) {
      if (*piVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      operator_delete(piVar2);
    }
    *(undefined4 *)(this + 4) = 0;
  }
  ecLog(0x10,1,"DEBUG","[ECAsyncEventBase]:stopThread_end");
  return;
}
