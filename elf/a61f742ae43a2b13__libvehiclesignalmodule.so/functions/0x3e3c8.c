// 功能：在互斥锁下校验并更新传输状态 +0x140：拒绝非法终态迁移，新状态为终态时解锁并通知等待线程，COMPLETED 时清理下载流，非法迁移记录告警。
// 名称：UpdateStatus
// 地址：0x3e3c8
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferHandle::UpdateStatus(Aws::Transfer::TransferStatus) */

void __thiscall Aws::Transfer::TransferHandle::UpdateStatus(TransferHandle *this,int param_2)

{
  int iVar1;
  int *piVar2;
  ostream *poVar3;
  int extraout_r3;
  mutex *local_108;
  undefined1 local_104;
  TransferHandle aTStack_100 [24];
  ostringstream aoStack_e8 [200];

  local_108 = (mutex *)(this + 600);
  local_104 = 0;
  std::mutex::lock(local_108);
  local_104 = 1;
  if ((((*(int *)(this + 0x140) == param_2) ||
       (iVar1 = FUN_0003de56(*(int *)(this + 0x140)), iVar1 == 0)) ||
      (iVar1 = FUN_0003de56(param_2), iVar1 == 0)) || ((extraout_r3 == 3 && (param_2 == 6)))) {
    piVar2 = (int *)Aws::Utils::Logging::GetLogSystem();
    if ((piVar2 != (int *)0x0) && (iVar1 = (**(code **)(*piVar2 + 8))(), 3 < iVar1)) {
      std::__cxx11::ostringstream::ostringstream(aoStack_e8);
      poVar3 = std::operator<<((ostream *)aoStack_e8,"Transfer handle ID [");
      GetId_abi_cxx11_(aTStack_100);
      poVar3 = std::operator<<(poVar3,(string *)aTStack_100);
      poVar3 = std::operator<<(poVar3,"] Updated handle status from [");
      poVar3 = (ostream *)Transfer::operator<<(poVar3,*(undefined4 *)(this + 0x140));
      poVar3 = std::operator<<(poVar3,"] to [");
      poVar3 = (ostream *)Transfer::operator<<(poVar3,param_2);
      std::operator<<(poVar3,"].");
      std::__cxx11::string::_M_dispose();
      (**(code **)(*piVar2 + 0x14))(piVar2,4,"TransferManager",aoStack_e8);
      std::__cxx11::ostringstream::~ostringstream(aoStack_e8);
    }
    *(int *)(this + 0x140) = param_2;
    iVar1 = FUN_0003de56(param_2);
    if (iVar1 != 0) {
      if (param_2 == 5) {
        CleanupDownloadStream(this);
      }
      std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_108);
      std::condition_variable::notify_all();
    }
  }
  else {
    piVar2 = (int *)Aws::Utils::Logging::GetLogSystem();
    if ((piVar2 != (int *)0x0) && (iVar1 = (**(code **)(*piVar2 + 8))(), 4 < iVar1)) {
      std::__cxx11::ostringstream::ostringstream(aoStack_e8);
      poVar3 = std::operator<<((ostream *)aoStack_e8,"Transfer handle ID [");
      GetId_abi_cxx11_(aTStack_100);
      poVar3 = std::operator<<(poVar3,(string *)aTStack_100);
      poVar3 = std::operator<<(poVar3,"]  Failed to update handle status from [");
      poVar3 = (ostream *)Transfer::operator<<(poVar3,*(undefined4 *)(this + 0x140));
      poVar3 = std::operator<<(poVar3,"] to [");
      poVar3 = (ostream *)Transfer::operator<<(poVar3,param_2);
      std::operator<<(poVar3,"]. Transition is not allowed.");
      std::__cxx11::string::_M_dispose();
      (**(code **)(*piVar2 + 0x14))(piVar2,5,"TransferManager",aoStack_e8);
      std::__cxx11::ostringstream::~ostringstream(aoStack_e8);
    }
  }
  std::unique_lock<std::mutex>::~unique_lock((unique_lock<std::mutex> *)&local_108);
  return;
}
