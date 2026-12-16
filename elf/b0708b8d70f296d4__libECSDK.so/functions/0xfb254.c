// 功能：实现 releaseNextThread：清理、释放相关资源或注销对象；调用 block、CarbitECSDK::DataService::releaseNextThread、pthread_mutex_lock、std::__throw_system_error、DataMemoryBarrier，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：releaseNextThread
// 地址：0xfb254
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000fb2b4) */
/* CarbitECSDK::DataService::releaseNextThread() */

void __thiscall CarbitECSDK::DataService::releaseNextThread(DataService *this)

{
  int iVar1;
  int *piVar2;

  if (this[300] != (DataService)0x0) {
    iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x148));
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar1);
    }
    DataMemoryBarrier(0x1b);
    this[0x38] = (DataService)0x0;
    DataMemoryBarrier(0x1b);
    pthread_mutex_unlock((pthread_mutex_t *)(this + 0x148));
    std::condition_variable::notify_all((condition_variable *)(this + 0x160));
    if (*(thread **)(this + 0x140) != (thread *)0x0) {
      std::thread::join(*(thread **)(this + 0x140));
      piVar2 = *(int **)(this + 0x140);
      if (piVar2 != (int *)0x0) {
        if (*piVar2 != 0) {
                    /* WARNING: Subroutine does not return */
          std::terminate();
        }
        operator_delete(piVar2);
      }
      *(undefined4 *)(this + 0x140) = 0;
      return;
    }
  }
  return;
}
