// 功能：实现 RtbQueueNextNode：处理相关业务逻辑；调用 pthread_mutex_lock、pthread_mutex_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：RtbQueueNextNode
// 地址：0x18ef4
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

undefined4 RtbQueueNextNode(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc));
  if (*(undefined4 **)(param_1 + 4) == param_2) {
    uVar1 = 0;
  }
  else {
    uVar1 = *param_2;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc));
  return uVar1;
}
