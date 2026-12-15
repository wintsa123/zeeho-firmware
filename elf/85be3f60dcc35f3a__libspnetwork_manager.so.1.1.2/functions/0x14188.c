// 功能：实现 create：初始化、分配或创建对象并建立所需关联；调用 spnetwork::SPNetworkManager::create、FUN_000131f4、operator_new、SPNetworkManagerImpl::SPNetworkManagerImpl、SPNetworkManagerImpl::checkVerion，使用字符串 "SPNetworkManagerImpl"，根据条件分支处理，返回处理结果。
// 名称：create
// 地址：0x14188
// 组件：libspnetwork_manager.so.1.1.2
// 反编译器：Ghidra 12.2

/* spnetwork::SPNetworkManager::create(std::__cxx11::string const&) */

SPNetworkManagerImpl * spnetwork::SPNetworkManager::create(string *param_1)

{
  SPNetworkManagerImpl *this;
  int iVar1;
  sp<android::ProcessState> local_2c [4];
  undefined1 auStack_28 [24];

  FUN_000131f4(auStack_28,"SPNetworkManagerImpl","SPNetworkManagerImpl","create",0);
  this = operator_new(0xc);
  SPNetworkManagerImpl::SPNetworkManagerImpl(this);
  iVar1 = SPNetworkManagerImpl::checkVerion(this,param_1);
  if (iVar1 == 0) {
    __android_log_print(6,"SPNetworkManagerImpl","SPNetworkManager::GetInstence, checkVersion fail!"
                       );
    (**(code **)(*(int *)this + 4))(this);
    this = (SPNetworkManagerImpl *)0x0;
  }
  else {
    android::ProcessState::self();
    android::ProcessState::startThreadPool();
    android::sp<android::ProcessState>::~sp(local_2c);
  }
  FUN_000132d8(auStack_28);
  return this;
}
