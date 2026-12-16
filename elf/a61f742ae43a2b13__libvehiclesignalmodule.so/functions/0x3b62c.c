// 功能：析构 TransferManager 对象。
// 名称：~TransferManager
// 地址：0x3b62c
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferManager::~TransferManager() */

TransferManager * __thiscall Aws::Transfer::TransferManager::~TransferManager(TransferManager *this)

{
  uint uVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  TransferManager *apTStack_28 [2];

  apTStack_28[0] = this;
  uVar1 = __aeabi_uldivmod(*(undefined4 *)(this + 0xe58),*(undefined4 *)(this + 0xe5c),
                           *(undefined4 *)(this + 0xe60),*(undefined4 *)(this + 0xe64));
  std::unique_lock<std::mutex>::unique_lock
            ((unique_lock<std::mutex> *)apTStack_28,(mutex *)(this + 0x14));
  DataMemoryBarrier(0x1b);
  this[0x60] = (TransferManager)0x1;
  DataMemoryBarrier(0x1b);
  while( true ) {
    puVar3 = *(undefined4 **)(this + 8);
    puVar6 = *(undefined4 **)(this + 0xc);
    if (uVar1 <= (uint)((int)puVar6 - (int)puVar3 >> 2)) break;
    while (uVar1 != *(int *)(this + 0xc) - *(int *)(this + 8) >> 2) {
      std::condition_variable::wait((unique_lock *)(this + 0x30));
    }
  }
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 8) = 0;
  std::condition_variable::notify_one();
  std::unique_lock<std::mutex>::~unique_lock((unique_lock<std::mutex> *)apTStack_28);
  puVar4 = puVar3;
  while (puVar6 != puVar4) {
    puVar5 = puVar4 + 1;
    pvVar2 = (void *)*puVar4;
    puVar4 = puVar5;
    if (pvVar2 != (void *)0x0) {
      Aws::Free(pvVar2);
    }
  }
  if (puVar3 != (undefined4 *)0x0) {
    operator_delete(puVar3);
  }
  std::condition_variable::~condition_variable((condition_variable *)(this + 0xef8));
  std::
  _Hashtable<std::shared_ptr<Aws::Transfer::TransferHandle>,std::shared_ptr<Aws::Transfer::TransferHandle>,std::allocator<std::shared_ptr<Aws::Transfer::TransferHandle>>,std::__detail::_Identity,std::equal_to<std::shared_ptr<Aws::Transfer::TransferHandle>>,std::hash<std::shared_ptr<Aws::Transfer::TransferHandle>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,true,true>>
  ::~_Hashtable((_Hashtable<std::shared_ptr<Aws::Transfer::TransferHandle>,std::shared_ptr<Aws::Transfer::TransferHandle>,std::allocator<std::shared_ptr<Aws::Transfer::TransferHandle>>,std::__detail::_Identity,std::equal_to<std::shared_ptr<Aws::Transfer::TransferHandle>>,std::hash<std::shared_ptr<Aws::Transfer::TransferHandle>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,true,true>>
                 *)(this + 0xed8));
  TransferManagerConfiguration::~TransferManagerConfiguration
            ((TransferManagerConfiguration *)(this + 0x68));
  Utils::ExclusiveOwnershipResourceManager<unsigned_char*>::~ExclusiveOwnershipResourceManager
            ((ExclusiveOwnershipResourceManager<unsigned_char*> *)(this + 8));
  if (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 4) !=
      (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_weak_release
              (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 4));
  }
  return this;
}
