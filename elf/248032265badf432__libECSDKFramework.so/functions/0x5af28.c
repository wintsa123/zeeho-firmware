// 功能：ECSDKConfigPrivate：读取 Config。
// 名称：getConfig
// 地址：0x5af28
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0005af4e) */
/* ECSDKFrameWork::ECSDKConfigPrivate::getConfig() */

ECSDKConfigPrivate * __thiscall
ECSDKFrameWork::ECSDKConfigPrivate::getConfig(ECSDKConfigPrivate *this)

{
  int iVar1;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x20));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x20));
  return this + 8;
}
