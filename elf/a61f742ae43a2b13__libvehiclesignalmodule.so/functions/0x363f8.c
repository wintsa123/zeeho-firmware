// 功能：TransferManager::CancelAll：在锁内复制整个任务表并清空，然后逐个调用 TransferHandle::Cancel 取消任务。
// 名称：CancelAll
// 地址：0x363f8
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferManager::CancelAll() */

void __thiscall Aws::Transfer::TransferManager::CancelAll(TransferManager *this)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined1 auStack_60 [4];
  unique_lock<std::mutex> auStack_5c [8];
  undefined4 local_54;
  _Hashtable *p_Stack_50;
  undefined1 *local_4c;
  undefined4 *local_48;
  undefined4 *local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c [2];

  local_40 = 1;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0x3f800000;
  local_30 = 0;
  local_2c[0] = 0;
  local_44 = local_2c;
  std::unique_lock<std::mutex>::unique_lock(auStack_5c,(mutex *)(this + 0xf28));
  puVar2 = local_44;
  if (local_40 == *(int *)(this + 0xedc)) {
    puVar2 = (undefined4 *)0x0;
    memset(local_44,0,local_40 << 2);
  }
  else {
    if (*(int *)(this + 0xedc) == 1) {
      local_2c[0] = 0;
      local_44 = local_2c;
    }
    else {
      local_44 = (undefined4 *)FUN_000340b0();
    }
    local_40 = *(int *)(this + 0xedc);
  }
  local_38 = *(undefined4 *)(this + 0xee4);
  local_30 = *(undefined4 *)(this + 0xeec);
  local_34 = *(undefined4 *)(this + 0xee8);
  local_54 = local_3c;
  local_3c = 0;
  local_48 = &local_54;
  p_Stack_50 = (_Hashtable *)&local_44;
  local_4c = auStack_60;
  std::
  _Hashtable<std::shared_ptr<Aws::Transfer::TransferHandle>,std::shared_ptr<Aws::Transfer::TransferHandle>,std::allocator<std::shared_ptr<Aws::Transfer::TransferHandle>>,std::__detail::_Identity,std::equal_to<std::shared_ptr<Aws::Transfer::TransferHandle>>,std::hash<std::shared_ptr<Aws::Transfer::TransferHandle>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,true,true>>
  ::operator=((_Hashtable *)&local_44,
              (_lambda_std____detail___Hash_node<std::shared_ptr<Aws::Transfer::TransferHandle>,false>___1_
               *)(this + 0xed8));
  if ((puVar2 != (undefined4 *)0x0) && (puVar2 != local_2c)) {
    operator_delete(puVar2);
  }
  FUN_00034d1a(local_54);
  std::unique_lock<std::mutex>::~unique_lock(auStack_5c);
  for (piVar1 = (int *)local_3c; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    TransferHandle::Cancel((TransferHandle *)piVar1[1]);
  }
  std::
  _Hashtable<std::shared_ptr<Aws::Transfer::TransferHandle>,std::shared_ptr<Aws::Transfer::TransferHandle>,std::allocator<std::shared_ptr<Aws::Transfer::TransferHandle>>,std::__detail::_Identity,std::equal_to<std::shared_ptr<Aws::Transfer::TransferHandle>>,std::hash<std::shared_ptr<Aws::Transfer::TransferHandle>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,true,true>>
  ::~_Hashtable((_Hashtable<std::shared_ptr<Aws::Transfer::TransferHandle>,std::shared_ptr<Aws::Transfer::TransferHandle>,std::allocator<std::shared_ptr<Aws::Transfer::TransferHandle>>,std::__detail::_Identity,std::equal_to<std::shared_ptr<Aws::Transfer::TransferHandle>>,std::hash<std::shared_ptr<Aws::Transfer::TransferHandle>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,true,true>>
                 *)&local_44);
  return;
}
