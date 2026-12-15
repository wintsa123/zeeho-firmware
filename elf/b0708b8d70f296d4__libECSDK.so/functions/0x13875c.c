// 功能：实现 postOTADownload：设置、写入或发送数据；调用 block、CarbitECSDK::OTAManager::postOTADownload、pthread_mutex_lock、std::__throw_system_error、operator_new，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：postOTADownload
// 地址：0x13875c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0013879e) */
/* WARNING: Removing unreachable block (ram,0x00138808) */
/* WARNING: Removing unreachable block (ram,0x001387fc) */
/* CarbitECSDK::OTAManager::postOTADownload(std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>&) */

void __thiscall CarbitECSDK::OTAManager::postOTADownload(OTAManager *this,shared_ptr *param_1)

{
  bool bVar1;
  pthread_mutex_t *__mutex;
  int iVar2;
  _List_node_base *this_00;
  int *piVar3;

  __mutex = (pthread_mutex_t *)(this + 0x1ac);
  iVar2 = pthread_mutex_lock(__mutex);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  this_00 = operator_new(0x10);
  iVar2 = *(int *)(param_1 + 4);
  *(undefined4 *)(this_00 + 8) = *(undefined4 *)param_1;
  *(int *)(this_00 + 0xc) = iVar2;
  if (iVar2 != 0) {
    piVar3 = (int *)(iVar2 + 4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    DataMemoryBarrier(0x1b);
  }
  std::__detail::_List_node_base::_M_hook(this_00,(_List_node_base *)(this + 0x1a0));
  *(int *)(this + 0x1a8) = *(int *)(this + 0x1a8) + 1;
  if (__mutex != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(__mutex);
  }
  std::condition_variable::notify_all((condition_variable *)(this + 0x1c8));
  return;
}
