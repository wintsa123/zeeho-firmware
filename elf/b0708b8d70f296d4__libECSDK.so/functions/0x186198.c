// 功能：ECTimerManager：移除 AllTimer。
// 名称：removeAllTimer
// 地址：0x186198
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001861e4) */
/* CarbitECSDK::ECTimerManager::removeAllTimer() */

void __thiscall CarbitECSDK::ECTimerManager::removeAllTimer(ECTimerManager *this)

{
  int iVar1;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  std::
  _Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
  ::_M_erase((_Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
              *)(this + 0x18),*(_Rb_tree_node **)(this + 0x20));
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(ECTimerManager **)(this + 0x24) = this + 0x1c;
  *(ECTimerManager **)(this + 0x28) = this + 0x1c;
  SockUtil::send(*(int *)(this + 0x34),"0",1,(int *)0x0,false);
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return;
}
