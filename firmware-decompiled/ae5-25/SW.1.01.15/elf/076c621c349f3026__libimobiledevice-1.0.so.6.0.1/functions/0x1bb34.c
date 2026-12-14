// 功能：实现 np_observe_notification：处理相关业务逻辑；调用 pthread_mutex_lock、FUN_0001b9a0、pthread_mutex_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：np_observe_notification
// 地址：0x1bb34
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 np_observe_notification(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0 || param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 4));
    uVar1 = FUN_0001b9a0(param_1,param_2);
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 4));
  }
  return uVar1;
}
