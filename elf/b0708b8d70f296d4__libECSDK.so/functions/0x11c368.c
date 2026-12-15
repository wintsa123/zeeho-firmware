// 功能：ECContext：设置 PXC。
// 名称：setPXC
// 地址：0x11c368
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011c38e) */
/* CarbitECSDK::ECContext::setPXC(void*) */

void __thiscall CarbitECSDK::ECContext::setPXC(ECContext *this,void *param_1)

{
  int iVar1;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  *(void **)(this + 0x2a1c) = param_1;
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return;
}
