// 功能：ECTimerManager：读取 MinTimeOut。
// 名称：getMinTimeOut
// 地址：0x186e60
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00186f6c) */
/* WARNING: Removing unreachable block (ram,0x00186f78) */
/* WARNING: Removing unreachable block (ram,0x00186f8c) */
/* WARNING: Removing unreachable block (ram,0x00186e9a) */
/* WARNING: Removing unreachable block (ram,0x00187004) */
/* WARNING: Removing unreachable block (ram,0x00186fd0) */
/* WARNING: Removing unreachable block (ram,0x00186fdc) */
/* WARNING: Removing unreachable block (ram,0x0018700e) */
/* WARNING: Removing unreachable block (ram,0x00186f6a) */
/* CarbitECSDK::ECTimerManager::getMinTimeOut() */

int __thiscall CarbitECSDK::ECTimerManager::getMinTimeOut(ECTimerManager *this)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var5;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var6;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var7;
  undefined4 local_34;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_30;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_2c;
  shared_ptr asStack_28 [12];

  local_30 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)
             pthread_mutex_lock((pthread_mutex_t *)this);
  if (local_30 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error((int)local_30);
  }
  iVar3 = 0;
  p_Var6 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0;
  local_2c = local_30;
  if (*(int *)(this + 0x2c) != 0) {
    uVar2 = Util::getTickCount();
    p_Var6 = local_2c;
    local_30 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(*(int *)(this + 0x24) + 0x10);
    p_Var7 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(*(int *)(this + 0x24) + 0x14);
    if (p_Var7 != local_2c) {
      if (p_Var7 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        p_Var5 = p_Var7 + 4;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(p_Var5);
          bVar1 = (bool)hasExclusiveAccess(p_Var5);
        } while (!bVar1);
        *(int *)p_Var5 = *(int *)p_Var5 + 1;
        DataMemoryBarrier(0x1b);
      }
      if (local_2c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        p_Var5 = local_2c + 4;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(p_Var5);
          iVar3 = *(int *)p_Var5;
          bVar1 = (bool)hasExclusiveAccess(p_Var5);
        } while (!bVar1);
        *(int *)p_Var5 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 == 1) {
          (**(code **)(*(int *)local_2c + 8))(local_2c);
          DataMemoryBarrier(0x1b);
          p_Var5 = p_Var6 + 8;
          do {
            ExclusiveAccess(p_Var5);
            iVar3 = *(int *)p_Var5;
            bVar1 = (bool)hasExclusiveAccess(p_Var5);
          } while (!bVar1);
          *(int *)p_Var5 = iVar3 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar3 == 1) {
            (**(code **)(*(int *)p_Var6 + 0xc))(p_Var6);
          }
        }
      }
      local_2c = p_Var7;
    }
    if (uVar2 < *(uint *)((int)local_30 + 0x18)) {
      iVar3 = *(uint *)((int)local_30 + 0x18) - uVar2;
    }
    else {
      local_34 = *(undefined4 *)((int)local_30 + 0x10);
      if (*(int *)((int)local_30 + 8) == 0) {
        std::__throw_bad_function_call();
        if (local_2c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_2c);
        }
        pthread_mutex_unlock((pthread_mutex_t *)this);
                    /* WARNING: Subroutine does not return */
        __cxa_end_cleanup();
      }
      iVar3 = (**(code **)((int)local_30 + 0xc))(local_30,&local_34);
      std::
      _Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
      ::erase((shared_ptr *)(this + 0x18));
      if (iVar3 != 0) {
        iVar3 = Util::getTickCount();
        *(uint *)((int)local_30 + 0x18) = (uint)*(ushort *)((int)local_30 + 0x14) + iVar3;
        std::
        _Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
        ::_M_insert_unique<std::shared_ptr<CarbitECSDK::ECTimer>const&>(asStack_28);
      }
      pthread_mutex_unlock((pthread_mutex_t *)this);
      iVar3 = getMinTimeOut(this);
    }
    p_Var7 = local_2c;
    p_Var6 = local_30;
    if (local_2c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      p_Var5 = local_2c + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(p_Var5);
        iVar4 = *(int *)p_Var5;
        bVar1 = (bool)hasExclusiveAccess(p_Var5);
      } while (!bVar1);
      *(int *)p_Var5 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 == 1) {
        (**(code **)(*(int *)local_2c + 8))(local_2c);
        DataMemoryBarrier(0x1b);
        p_Var6 = p_Var7 + 8;
        do {
          ExclusiveAccess(p_Var6);
          iVar4 = *(int *)p_Var6;
          bVar1 = (bool)hasExclusiveAccess(p_Var6);
        } while (!bVar1);
        *(int *)p_Var6 = iVar4 + -1;
        DataMemoryBarrier(0x1b);
        p_Var6 = local_30;
        if (iVar4 == 1) {
          (**(code **)(*(int *)p_Var7 + 0xc))(p_Var7);
          p_Var6 = local_30;
        }
      }
    }
  }
  local_30 = p_Var6;
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return iVar3;
}
