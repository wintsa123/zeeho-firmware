// 功能：_Hashtable：执行赋值操作。
// 名称：operator=
// 地址：0x36350
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* void std::_Hashtable<std::shared_ptr<Aws::Transfer::TransferHandle>,
   std::shared_ptr<Aws::Transfer::TransferHandle>,
   std::allocator<std::shared_ptr<Aws::Transfer::TransferHandle> >, std::__detail::_Identity,
   std::equal_to<std::shared_ptr<Aws::Transfer::TransferHandle> >,
   std::hash<std::shared_ptr<Aws::Transfer::TransferHandle> >, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<false, true, true>
   >::_M_assign<std::_Hashtable<std::shared_ptr<Aws::Transfer::TransferHandle>,
   std::shared_ptr<Aws::Transfer::TransferHandle>,
   std::allocator<std::shared_ptr<Aws::Transfer::TransferHandle> >, std::__detail::_Identity,
   std::equal_to<std::shared_ptr<Aws::Transfer::TransferHandle> >,
   std::hash<std::shared_ptr<Aws::Transfer::TransferHandle> >, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<false, true, true>
   >::_M_assign_elements<std::_Hashtable<std::shared_ptr<Aws::Transfer::TransferHandle>,
   std::shared_ptr<Aws::Transfer::TransferHandle>,
   std::allocator<std::shared_ptr<Aws::Transfer::TransferHandle> >, std::__detail::_Identity,
   std::equal_to<std::shared_ptr<Aws::Transfer::TransferHandle> >,
   std::hash<std::shared_ptr<Aws::Transfer::TransferHandle> >, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<false, true, true> > const&,
   std::_Hashtable<std::shared_ptr<Aws::Transfer::TransferHandle>,
   std::shared_ptr<Aws::Transfer::TransferHandle>,
   std::allocator<std::shared_ptr<Aws::Transfer::TransferHandle> >, std::__detail::_Identity,
   std::equal_to<std::shared_ptr<Aws::Transfer::TransferHandle> >,
   std::hash<std::shared_ptr<Aws::Transfer::TransferHandle> >, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<false, true, true>
   >::TEMPNAMEPLACEHOLDERVALUE(std::_Hashtable<std::shared_ptr<Aws::Transfer::TransferHandle>,
   std::shared_ptr<Aws::Transfer::TransferHandle>,
   std::allocator<std::shared_ptr<Aws::Transfer::TransferHandle> >, std::__detail::_Identity,
   std::equal_to<std::shared_ptr<Aws::Transfer::TransferHandle> >,
   std::hash<std::shared_ptr<Aws::Transfer::TransferHandle> >, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<false, true, true> >
   const&)::{lambda(std::__detail::_ReuseOrAllocNode<std::allocator<std::__detail::_Hash_node<std::shared_ptr<Aws::Transfer::TransferHandle>,
   false> > > const&, std::__detail::_Hash_node<std::shared_ptr<Aws::Transfer::TransferHandle>,
   false> const*)#2}>(std::_Hashtable<std::shared_ptr<Aws::Transfer::TransferHandle>,
   std::shared_ptr<Aws::Transfer::TransferHandle>,
   std::allocator<std::shared_ptr<Aws::Transfer::TransferHandle> >, std::__detail::_Identity,
   std::equal_to<std::shared_ptr<Aws::Transfer::TransferHandle> >,
   std::hash<std::shared_ptr<Aws::Transfer::TransferHandle> >, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<false, true, true> > const&,
   std::_Hashtable<std::shared_ptr<Aws::Transfer::TransferHandle>,
   std::shared_ptr<Aws::Transfer::TransferHandle>,
   std::allocator<std::shared_ptr<Aws::Transfer::TransferHandle> >, std::__detail::_Identity,
   std::equal_to<std::shared_ptr<Aws::Transfer::TransferHandle> >,
   std::hash<std::shared_ptr<Aws::Transfer::TransferHandle> >, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<false, true, true>
   >::TEMPNAMEPLACEHOLDERVALUE(std::_Hashtable<std::shared_ptr<Aws::Transfer::TransferHandle>,
   std::shared_ptr<Aws::Transfer::TransferHandle>,
   std::allocator<std::shared_ptr<Aws::Transfer::TransferHandle> >, std::__detail::_Identity,
   std::equal_to<std::shared_ptr<Aws::Transfer::TransferHandle> >,
   std::hash<std::shared_ptr<Aws::Transfer::TransferHandle> >, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<false, true, true> >
   const&)::{lambda(std::__detail::_ReuseOrAllocNode<std::allocator<std::__detail::_Hash_node<std::shared_ptr<Aws::Transfer::TransferHandle>,
   false> > > const&, std::__detail::_Hash_node<std::shared_ptr<Aws::Transfer::TransferHandle>,
   false> const*)#2}
   const&)::{lambda(std::__detail::_Hash_node<std::shared_ptr<Aws::Transfer::TransferHandle>,
   false>*)#1}>(std::_Hashtable<std::shared_ptr<Aws::Transfer::TransferHandle>,
   std::shared_ptr<Aws::Transfer::TransferHandle>,
   std::allocator<std::shared_ptr<Aws::Transfer::TransferHandle> >, std::__detail::_Identity,
   std::equal_to<std::shared_ptr<Aws::Transfer::TransferHandle> >,
   std::hash<std::shared_ptr<Aws::Transfer::TransferHandle> >, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<false, true, true> > const&,
   std::_Hashtable<std::shared_ptr<Aws::Transfer::TransferHandle>,
   std::shared_ptr<Aws::Transfer::TransferHandle>,
   std::allocator<std::shared_ptr<Aws::Transfer::TransferHandle> >, std::__detail::_Identity,
   std::equal_to<std::shared_ptr<Aws::Transfer::TransferHandle> >,
   std::hash<std::shared_ptr<Aws::Transfer::TransferHandle> >, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<false, true, true>
   >::_M_assign_elements<std::_Hashtable<std::shared_ptr<Aws::Transfer::TransferHandle>,
   std::shared_ptr<Aws::Transfer::TransferHandle>,
   std::allocator<std::shared_ptr<Aws::Transfer::TransferHandle> >, std::__detail::_Identity,
   std::equal_to<std::shared_ptr<Aws::Transfer::TransferHandle> >,
   std::hash<std::shared_ptr<Aws::Transfer::TransferHandle> >, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<false, true, true> > const&,
   std::_Hashtable<std::shared_ptr<Aws::Transfer::TransferHandle>,
   std::shared_ptr<Aws::Transfer::TransferHandle>,
   std::allocator<std::shared_ptr<Aws::Transfer::TransferHandle> >, std::__detail::_Identity,
   std::equal_to<std::shared_ptr<Aws::Transfer::TransferHandle> >,
   std::hash<std::shared_ptr<Aws::Transfer::TransferHandle> >, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<false, true, true>
   >::TEMPNAMEPLACEHOLDERVALUE(std::_Hashtable<std::shared_ptr<Aws::Transfer::TransferHandle>,
   std::shared_ptr<Aws::Transfer::TransferHandle>,
   std::allocator<std::shared_ptr<Aws::Transfer::TransferHandle> >, std::__detail::_Identity,
   std::equal_to<std::shared_ptr<Aws::Transfer::TransferHandle> >,
   std::hash<std::shared_ptr<Aws::Transfer::TransferHandle> >, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<false, true, true> >
   const&)::{lambda(std::__detail::_ReuseOrAllocNode<std::allocator<std::__detail::_Hash_node<std::shared_ptr<Aws::Transfer::TransferHandle>,
   false> > > const&, std::__detail::_Hash_node<std::shared_ptr<Aws::Transfer::TransferHandle>,
   false> const*)#2}>(std::_Hashtable<std::shared_ptr<Aws::Transfer::TransferHandle>,
   std::shared_ptr<Aws::Transfer::TransferHandle>,
   std::allocator<std::shared_ptr<Aws::Transfer::TransferHandle> >, std::__detail::_Identity,
   std::equal_to<std::shared_ptr<Aws::Transfer::TransferHandle> >,
   std::hash<std::shared_ptr<Aws::Transfer::TransferHandle> >, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<false, true, true> > const&,
   std::_Hashtable<std::shared_ptr<Aws::Transfer::TransferHandle>,
   std::shared_ptr<Aws::Transfer::TransferHandle>,
   std::allocator<std::shared_ptr<Aws::Transfer::TransferHandle> >, std::__detail::_Identity,
   std::equal_to<std::shared_ptr<Aws::Transfer::TransferHandle> >,
   std::hash<std::shared_ptr<Aws::Transfer::TransferHandle> >, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<false, true, true>
   >::TEMPNAMEPLACEHOLDERVALUE(std::_Hashtable<std::shared_ptr<Aws::Transfer::TransferHandle>,
   std::shared_ptr<Aws::Transfer::TransferHandle>,
   std::allocator<std::shared_ptr<Aws::Transfer::TransferHandle> >, std::__detail::_Identity,
   std::equal_to<std::shared_ptr<Aws::Transfer::TransferHandle> >,
   std::hash<std::shared_ptr<Aws::Transfer::TransferHandle> >, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<false, true, true> >
   const&)::{lambda(std::__detail::_ReuseOrAllocNode<std::allocator<std::__detail::_Hash_node<std::shared_ptr<Aws::Transfer::TransferHandle>,
   false> > > const&, std::__detail::_Hash_node<std::shared_ptr<Aws::Transfer::TransferHandle>,
   false> const*)#2}
   const&)::{lambda(std::__detail::_Hash_node<std::shared_ptr<Aws::Transfer::TransferHandle>,
   false>*)#1} const&) */

void std::
     _Hashtable<std::shared_ptr<Aws::Transfer::TransferHandle>,std::shared_ptr<Aws::Transfer::TransferHandle>,std::allocator<std::shared_ptr<Aws::Transfer::TransferHandle>>,std::__detail::_Identity,std::equal_to<std::shared_ptr<Aws::Transfer::TransferHandle>>,std::hash<std::shared_ptr<Aws::Transfer::TransferHandle>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,true,true>>
     ::operator=(_Hashtable *param_1,
                _lambda_std____detail___Hash_node<std::shared_ptr<Aws::Transfer::TransferHandle>,false>___1_
                *param_2)

{
  int *piVar1;
  _Hashtable *p_Var2;
  int *piVar3;
  int extraout_r1;
  int extraout_r1_00;
  int in_r2;
  int *piVar4;

  if (*(int *)param_1 == 0) {
    if (*(int *)(param_1 + 4) == 1) {
      p_Var2 = param_1 + 0x18;
      *(undefined4 *)p_Var2 = 0;
    }
    else {
      p_Var2 = (_Hashtable *)FUN_000340b0();
    }
    *(_Hashtable **)param_1 = p_Var2;
  }
  piVar4 = *(int **)(param_2 + 8);
  if (piVar4 != (int *)0x0) {
    piVar1 = (int *)FUN_00035480(*(undefined4 *)(in_r2 + 4),piVar4 + 1);
    *(int **)(param_1 + 8) = piVar1;
    __aeabi_uidivmod(piVar1[1],*(undefined4 *)(param_1 + 4));
    *(_Hashtable **)(*(int *)param_1 + extraout_r1 * 4) = param_1 + 8;
    for (piVar4 = (int *)*piVar4; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
      piVar3 = (int *)FUN_00035480(*(undefined4 *)(in_r2 + 4),piVar4 + 1);
      *piVar1 = (int)piVar3;
      __aeabi_uidivmod(piVar3[1],*(undefined4 *)(param_1 + 4));
      if (*(int *)(*(int *)param_1 + extraout_r1_00 * 4) == 0) {
        *(int **)(*(int *)param_1 + extraout_r1_00 * 4) = piVar1;
      }
      piVar1 = piVar3;
    }
  }
  return;
}
