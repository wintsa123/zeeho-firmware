// 功能：实现 threadLoop：处理相关业务逻辑；调用 spbt::BTCallbackThread::threadLoop、android::ProcessState::self、android::ProcessState::startThreadPool、sp、android::IPCThreadState::self，返回处理结果。
// 名称：threadLoop
// 地址：0x37ca2
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BTCallbackThread::threadLoop() */

undefined4 spbt::BTCallbackThread::threadLoop(void)

{
  bool bVar1;
  sp<android::ProcessState> local_c [4];

  android::ProcessState::self();
  android::ProcessState::startThreadPool();
  android::sp<android::ProcessState>::~sp(local_c);
  bVar1 = (bool)android::IPCThreadState::self();
  android::IPCThreadState::joinThreadPool(bVar1);
  return 0;
}
