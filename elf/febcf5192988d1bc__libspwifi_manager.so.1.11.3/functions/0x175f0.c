// 功能：实现 create：初始化、分配或创建对象并建立所需关联；调用 spnetwork::SPWifiManager::create、FUN_00015e20、operator_new、SPWifiManagerImpl::SPWifiManagerImpl、SPWifiManagerImpl::checkVerion，使用字符串 "SPWifiManagerImpl"，并访问全局量 LAB_00017d2e，根据条件分支处理。
// 名称：create
// 地址：0x175f0
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

/* spnetwork::SPWifiManager::create(std::__cxx11::string const&) */

SPWifiManagerImpl * spnetwork::SPWifiManager::create(string *param_1)

{
  SPWifiManagerImpl *this;
  int iVar1;
  sp<android::ProcessState> local_2c [4];
  undefined1 auStack_28 [24];

  FUN_00015e20(auStack_28,"SPWifiManagerImpl","SPWifiManagerImpl","create",0);
  this = operator_new(0x14);
  SPWifiManagerImpl::SPWifiManagerImpl(this);
  iVar1 = SPWifiManagerImpl::checkVerion(this,param_1);
  if (iVar1 == 0) {
    __android_log_print(6,"SPWifiManagerImpl",&LAB_00017d2e);
    (**(code **)(*(int *)this + 4))(this);
    this = (SPWifiManagerImpl *)0x0;
  }
  else {
    android::ProcessState::self();
    android::ProcessState::startThreadPool();
    android::sp<android::ProcessState>::~sp(local_2c);
  }
  FUN_00015f04(auStack_28);
  return this;
}
