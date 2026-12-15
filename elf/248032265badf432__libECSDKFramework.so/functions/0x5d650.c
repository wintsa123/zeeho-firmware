// 功能：ECSDKFrameContext::getTransportInfo，加锁复制传输类型/信道等字段及哈希表信息。
// 名称：getTransportInfo
// 地址：0x5d650
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKFrameContext::getTransportInfo() */

void ECSDKFrameWork::ECSDKFrameContext::getTransportInfo(void)

{
  _Hashtable *in_r0;
  int iVar1;
  undefined4 uVar2;
  int in_r1;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(in_r1 + 0x27bc));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  uVar4 = *(undefined4 *)(in_r1 + 0x27a4);
  uVar2 = *(undefined4 *)(in_r1 + 0x27b0);
  uVar3 = *(undefined4 *)(in_r1 + 0x27b4);
  *(undefined4 *)in_r0 = 0;
  uVar5 = *(undefined4 *)(in_r1 + 0x27ac);
  *(undefined4 *)(in_r0 + 8) = 0;
  *(undefined4 *)(in_r0 + 0xc) = uVar5;
  *(undefined4 *)(in_r0 + 4) = uVar4;
  *(undefined4 *)(in_r0 + 0x10) = uVar2;
  *(undefined4 *)(in_r0 + 0x14) = uVar3;
  *(undefined4 *)(in_r0 + 0x18) = 0;
  std::
  _Hashtable<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
  ::
  _M_assign<std::_Hashtable<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>::_M_assign(std::_Hashtable<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>const&)::_lambda(std::__detail::_Hash_node<std::pair<int_const,int>,false>const*)_1_>
            (in_r0,(_lambda_std____detail___Hash_node<std::pair<int_const,int>,false>_const___1_ *)
                   (in_r1 + 0x27a0));
  pthread_mutex_unlock((pthread_mutex_t *)(in_r1 + 0x27bc));
  return;
}
