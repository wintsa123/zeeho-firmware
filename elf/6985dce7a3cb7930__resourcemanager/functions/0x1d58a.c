// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 android::Mutex::lock、android::Mutex::Autolock::~Autolock，读写参数对象字段，返回处理结果。
// 名称：FUN_0001d58a
// 地址：0x1d58a
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 FUN_0001d58a(int param_1)

{
  undefined4 uVar1;
  Mutex *local_c;

  local_c = (Mutex *)(param_1 + 0x20);
  android::Mutex::lock(local_c);
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  android::Mutex::Autolock::~Autolock((Autolock *)&local_c);
  return uVar1;
}
