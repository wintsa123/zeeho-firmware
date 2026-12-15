// 功能：std::_Hashtable<shared_ptr<TransferHandle>,...>::_M_rehash：按新桶数重新分配桶数组并把所有节点按哈希重新挂链。
// 名称：_M_rehash
// 地址：0x386c4
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* std::_Hashtable<std::shared_ptr<Aws::Transfer::TransferHandle>,
   std::shared_ptr<Aws::Transfer::TransferHandle>,
   std::allocator<std::shared_ptr<Aws::Transfer::TransferHandle> >, std::__detail::_Identity,
   std::equal_to<std::shared_ptr<Aws::Transfer::TransferHandle> >,
   std::hash<std::shared_ptr<Aws::Transfer::TransferHandle> >, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<false, true, true> >::_M_rehash(unsigned int, unsigned int
   const&) */

void std::
     _Hashtable<std::shared_ptr<Aws::Transfer::TransferHandle>,std::shared_ptr<Aws::Transfer::TransferHandle>,std::allocator<std::shared_ptr<Aws::Transfer::TransferHandle>>,std::__detail::_Identity,std::equal_to<std::shared_ptr<Aws::Transfer::TransferHandle>>,std::hash<std::shared_ptr<Aws::Transfer::TransferHandle>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,true,true>>
     ::_M_rehash(uint param_1,uint *param_2)

{
  undefined4 *puVar1;
  int extraout_r1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;

  if (param_2 == (uint *)0x1) {
    puVar1 = (undefined4 *)(param_1 + 0x18);
    *puVar1 = 0;
  }
  else {
    puVar1 = (undefined4 *)FUN_000340b0(param_2);
  }
  piVar3 = *(int **)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = 0;
  iVar4 = 0;
  while (piVar3 != (int *)0x0) {
    __aeabi_uidivmod(piVar3[1],param_2);
    piVar5 = (int *)*piVar3;
    if ((int *)puVar1[extraout_r1] == (int *)0x0) {
      *piVar3 = *(int *)(param_1 + 8);
      *(int **)(param_1 + 8) = piVar3;
      puVar1[extraout_r1] = (undefined4 *)(param_1 + 8);
      iVar2 = extraout_r1;
      if (*piVar3 != 0) {
        puVar1[iVar4] = piVar3;
        iVar2 = extraout_r1;
      }
    }
    else {
      *piVar3 = *(int *)puVar1[extraout_r1];
      *(int **)puVar1[extraout_r1] = piVar3;
      iVar2 = iVar4;
    }
    piVar3 = piVar5;
    iVar4 = iVar2;
  }
  _M_deallocate_buckets
            ((_Hashtable<std::shared_ptr<Aws::Transfer::TransferHandle>,std::shared_ptr<Aws::Transfer::TransferHandle>,std::allocator<std::shared_ptr<Aws::Transfer::TransferHandle>>,std::__detail::_Identity,std::equal_to<std::shared_ptr<Aws::Transfer::TransferHandle>>,std::hash<std::shared_ptr<Aws::Transfer::TransferHandle>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,true,true>>
              *)param_1);
  *(undefined4 **)param_1 = puVar1;
  *(uint **)(param_1 + 4) = param_2;
  return;
}
