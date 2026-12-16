// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 android::Mutex::lock、FUN_0001d6e8、android::Mutex::Autolock::~Autolock，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001d70c
// 地址：0x1d70c
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001d70c(undefined4 *param_1,int param_2,int param_3)

{
  Mutex *local_1c;
  int iStack_18;

  local_1c = (Mutex *)(param_2 + 0x20);
  iStack_18 = param_3;
  android::Mutex::lock(local_1c);
  if (param_3 < *(int *)(param_2 + 0x14)) {
    FUN_0001d6e8(param_1,*(int *)(param_2 + 0x10) + param_3 * 8 + 4);
  }
  else {
    *param_1 = 0;
  }
  android::Mutex::Autolock::~Autolock((Autolock *)&local_1c);
  return param_1;
}
