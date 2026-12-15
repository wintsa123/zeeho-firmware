// 功能：将分片移入 pending 集合：加锁后从 queued 集合移除，再写入 pending 映射。
// 名称：AddPendingPart
// 地址：0x3f63c
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferHandle::AddPendingPart(std::shared_ptr<Aws::Transfer::PartState> const&)
    */

void Aws::Transfer::TransferHandle::AddPendingPart(shared_ptr *param_1)

{
  __shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2> *this;
  __shared_ptr *in_r1;
  mutex *local_20;
  int local_1c [2];

  local_20 = (mutex *)(param_1 + 0x240);
  std::mutex::lock(local_20);
  local_1c[0] = **(int **)in_r1;
  std::
  _Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
  ::erase((_Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
           *)(param_1 + 0x50),local_1c);
  local_1c[0] = **(int **)in_r1;
  this = (__shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2> *)
         std::
         map<int,std::shared_ptr<Aws::Transfer::PartState>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
         ::operator[]((int *)(param_1 + 0x38));
  std::__shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2>::operator=(this,in_r1);
  std::lock_guard<std::mutex>::~lock_guard((lock_guard<std::mutex> *)&local_20);
  return;
}
