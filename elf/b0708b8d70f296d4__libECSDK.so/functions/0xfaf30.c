// 功能：DataService：初始化 Thread。
// 名称：initializeThread
// 地址：0xfaf30
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::DataService::initializeThread() */

undefined4 __thiscall CarbitECSDK::DataService::initializeThread(DataService *this)

{
  undefined4 *puVar1;
  int *local_1c;

  DataMemoryBarrier(0x1b);
  this[0x38] = (DataService)0x1;
  DataMemoryBarrier(0x1b);
  puVar1 = operator_new(4);
  *puVar1 = 0;
  local_1c = operator_new(0xc);
  local_1c[1] = (int)this;
  *local_1c = (int)&PTR___State_impl_003222d0;
  local_1c[2] = (int)postLoop;
  std::thread::_M_start_thread(puVar1,&local_1c,pthread_create);
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 4))();
  }
  *(undefined4 **)(this + 0x3c) = puVar1;
  if (this[300] == (DataService)0x0) {
    return 0;
  }
  puVar1 = operator_new(4);
  *puVar1 = 0;
  local_1c = operator_new(0x10);
  local_1c[1] = (int)this;
  *local_1c = (int)&PTR___State_impl_003222e4;
  local_1c[2] = (int)sendNextLoop;
  local_1c[3] = 0;
  std::thread::_M_start_thread(puVar1,&local_1c,pthread_create);
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 4))();
  }
  *(undefined4 **)(this + 0x140) = puVar1;
  return 0;
}
