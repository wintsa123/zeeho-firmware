// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 debug_info_real、mutex_unlock，使用字符串 "np_unlock"，读写参数对象字段。
// 名称：FUN_000209b4
// 地址：0x209b4
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void FUN_000209b4(int param_1)

{
  debug_info_real("np_unlock","src/notification_proxy.c",0x3b,"Unlocked");
  mutex_unlock((pthread_mutex_t *)(param_1 + 4));
  return;
}
