// 功能：实现 GetInstance：查询、读取或获取所需数据；调用 spchannel::SPChannelManager::GetInstance、operator_new、SPChannelManagerImpl::SPChannelManagerImpl、android::ProcessState::self、android::ProcessState::startThreadPool，根据条件分支处理，返回处理结果。
// 名称：GetInstance
// 地址：0x12530
// 组件：libspchannel.so.2.20.4
// 反编译器：Ghidra 12.2

/* spchannel::SPChannelManager::GetInstance() */

SPChannelManagerImpl * spchannel::SPChannelManager::GetInstance(void)

{
  SPChannelManagerImpl *this;
  sp<android::ProcessState> local_14 [4];

  this = operator_new(0x20);
  SPChannelManagerImpl::SPChannelManagerImpl(this);
  if (SPChannelManagerImpl::gmRefCount == 0) {
    android::ProcessState::self();
    android::ProcessState::startThreadPool();
    android::sp<android::ProcessState>::~sp(local_14);
  }
  SPChannelManagerImpl::gmRefCount = SPChannelManagerImpl::gmRefCount + 1;
  return this;
}
