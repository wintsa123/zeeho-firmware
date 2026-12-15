// 功能：ServiceAnnouncerUtilBinder：启动 Services。
// 名称：startServices
// 地址：0x24554
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::ServiceAnnouncerUtilBinder::startServices() */

void accessory::ServiceAnnouncerUtilBinder::startServices(void)

{
  bool bVar1;
  char *in_r1;
  char *local_c;

  local_c = in_r1;
  android::ProcessState::self();
  android::ProcessState::setProcessName(local_c);
  android::sp<android::ProcessState>::~sp((sp<android::ProcessState> *)&local_c);
  android::ProcessState::self();
  android::ProcessState::startThreadPool();
  android::sp<android::ProcessState>::~sp((sp<android::ProcessState> *)&local_c);
  bVar1 = (bool)android::IPCThreadState::self();
  android::IPCThreadState::joinThreadPool(bVar1);
  return;
}
