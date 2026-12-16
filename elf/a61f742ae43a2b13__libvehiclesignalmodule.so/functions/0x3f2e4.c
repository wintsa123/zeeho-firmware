// 功能：将分片标记为失败：锁定状态后重置 PartState，将其从 pending/queued 集合移除并放入 failed 集合，同时记录状态变更日志。
// 名称：ChangePartToFailed
// 地址：0x3f2e4
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferHandle::ChangePartToFailed(std::shared_ptr<Aws::Transfer::PartState>
   const&) */

void __thiscall
Aws::Transfer::TransferHandle::ChangePartToFailed(TransferHandle *this,shared_ptr *param_1)

{
  __shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2> *this_00;
  int *piVar1;
  int iVar2;
  ostream *poVar3;
  int local_108;
  mutex *local_104;
  TransferHandle aTStack_100 [24];
  ostringstream aoStack_e8 [204];

  local_108 = **(int **)param_1;
  local_104 = (mutex *)(this + 0x240);
  std::mutex::lock(local_104);
  PartState::Reset(*(PartState **)param_1);
  std::
  _Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
  ::erase((_Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
           *)(this + 0x38),&local_108);
  std::
  _Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
  ::erase((_Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
           *)(this + 0x50),&local_108);
  this_00 = (__shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2> *)
            std::
            map<int,std::shared_ptr<Aws::Transfer::PartState>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
            ::operator[]((int *)(this + 0x68));
  std::__shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2>::operator=
            (this_00,(__shared_ptr *)param_1);
  piVar1 = (int *)Aws::Utils::Logging::GetLogSystem();
  if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 8))(), 4 < iVar2)) {
    std::__cxx11::ostringstream::ostringstream(aoStack_e8);
    poVar3 = std::operator<<((ostream *)aoStack_e8,"Transfer handle ID [");
    GetId_abi_cxx11_(aTStack_100);
    poVar3 = std::operator<<(poVar3,(string *)aTStack_100);
    poVar3 = std::operator<<(poVar3,"] Setting part [");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,local_108);
    poVar3 = std::operator<<(poVar3,"] to [");
    poVar3 = (ostream *)Transfer::operator<<(poVar3,4);
    std::operator<<(poVar3,"].");
    std::__cxx11::string::_M_dispose();
    (**(code **)(*piVar1 + 0x14))(piVar1,5,"TransferManager",aoStack_e8);
    std::__cxx11::ostringstream::~ostringstream(aoStack_e8);
  }
  std::lock_guard<std::mutex>::~lock_guard((lock_guard<std::mutex> *)&local_104);
  return;
}
