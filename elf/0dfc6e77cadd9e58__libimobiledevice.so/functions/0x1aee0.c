// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 debug_info_real、mutex_lock，使用字符串 "afc_lock"，读写参数对象字段。
// 名称：FUN_0001aee0
// 地址：0x1aee0
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void FUN_0001aee0(int param_1)

{
  debug_info_real("afc_lock","src/afc.c",0x2c,"Locked");
  mutex_lock((pthread_mutex_t *)(param_1 + 0x10));
  return;
}
