// 功能：实现 uninitTransport：清理、释放相关资源或注销对象；调用 block、CarbitECSDK::ECContext::uninitTransport、pthread_mutex_lock、std::__throw_system_error、DataMemoryBarrier，根据条件分支处理，返回处理结果。
// 名称：uninitTransport
// 地址：0x11b684
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011b6b4) */
/* CarbitECSDK::ECContext::uninitTransport() */

void __thiscall CarbitECSDK::ECContext::uninitTransport(ECContext *this)

{
  int iVar1;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  this[0x1ac] = (ECContext)0x0;
  DataMemoryBarrier(0x1b);
  this[0x189] = (ECContext)0x0;
  DataMemoryBarrier(0x1b);
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return;
}
