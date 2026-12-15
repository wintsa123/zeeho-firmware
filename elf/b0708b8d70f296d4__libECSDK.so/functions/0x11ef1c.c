// 功能：ECContext：设置 CarUuidChecked。
// 名称：setCarUuidChecked
// 地址：0x11ef1c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECContext::setCarUuidChecked(int, bool) */

void __thiscall CarbitECSDK::ECContext::setCarUuidChecked(ECContext *this,int param_1,bool param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  uVar2 = std::__detail::
          _Map_base<int,std::pair<int_const,bool>,std::allocator<std::pair<int_const,bool>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
          ::operator[]((int *)(this + 0x18c));
  *(bool *)uVar2 = param_2;
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return;
}
