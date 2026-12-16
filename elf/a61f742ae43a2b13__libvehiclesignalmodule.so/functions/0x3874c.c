// 功能：TransferManager::AddTask：在锁内把 TransferHandle 包装节点插入任务哈希表，必要时触发 rehash，重复任务则释放新节点。
// 名称：AddTask
// 地址：0x3874c
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferManager::AddTask(std::shared_ptr<Aws::Transfer::TransferHandle>) */

void __thiscall Aws::Transfer::TransferManager::AddTask(TransferManager *this,__shared_ptr *param_2)

{
  int *piVar1;
  int *piVar2;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  unique_lock<std::mutex> auStack_38 [8];
  char local_30 [4];
  uint *local_2c;

  std::unique_lock<std::mutex>::unique_lock(auStack_38,(mutex *)(this + 0xf28));
  piVar1 = operator_new(0xc);
  *piVar1 = 0;
  std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            ((__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)(piVar1 + 1),
             param_2);
  iVar5 = piVar1[1];
  uVar6 = *(uint *)(this + 0xedc);
  __aeabi_uidivmod(iVar5,uVar6);
  piVar2 = (int *)FUN_00034114(this + 0xed8,extraout_r1,
                               (__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>
                                *)(piVar1 + 1));
  if ((piVar2 == (int *)0x0) || (*piVar2 == 0)) {
    std::__detail::_Prime_rehash_policy::_M_need_rehash((uint)local_30,(uint)(this + 0xee8),uVar6);
    iVar4 = extraout_r1;
    if (local_30[0] != '\0') {
      std::
      _Hashtable<std::shared_ptr<Aws::Transfer::TransferHandle>,std::shared_ptr<Aws::Transfer::TransferHandle>,std::allocator<std::shared_ptr<Aws::Transfer::TransferHandle>>,std::__detail::_Identity,std::equal_to<std::shared_ptr<Aws::Transfer::TransferHandle>>,std::hash<std::shared_ptr<Aws::Transfer::TransferHandle>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,true,true>>
      ::_M_rehash((uint)(this + 0xed8),local_2c);
      __aeabi_uidivmod(iVar5,*(undefined4 *)(this + 0xedc));
      iVar4 = extraout_r1_00;
    }
    iVar5 = *(int *)(this + 0xed8);
    piVar2 = *(int **)(iVar5 + iVar4 * 4);
    if (piVar2 == (int *)0x0) {
      iVar3 = *(int *)(this + 0xee0);
      *(int **)(this + 0xee0) = piVar1;
      *piVar1 = iVar3;
      if (iVar3 != 0) {
        __aeabi_uidivmod(*(undefined4 *)(iVar3 + 4),*(undefined4 *)(this + 0xedc));
        *(int **)(iVar5 + extraout_r1_01 * 4) = piVar1;
      }
      *(TransferManager **)(iVar5 + iVar4 * 4) = this + 0xee0;
    }
    else {
      *piVar1 = *piVar2;
      **(undefined4 **)(iVar5 + iVar4 * 4) = piVar1;
    }
    *(int *)(this + 0xee4) = *(int *)(this + 0xee4) + 1;
  }
  else {
    FUN_00034d06(piVar1);
  }
  std::unique_lock<std::mutex>::~unique_lock(auStack_38);
  return;
}
