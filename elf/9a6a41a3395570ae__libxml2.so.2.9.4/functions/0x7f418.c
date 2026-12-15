// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_key_create、pthread_self、__xmlInitializeDict，操作全局量 DAT_000f7b40、DAT_000f7b44。
// 名称：FUN_0007f418
// 地址：0x7f418
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0007f418(void)

{
  pthread_key_create(&DAT_000f7b40,FUN_0007f440 + 1);
  DAT_000f7b44 = pthread_self();
  __xmlInitializeDict();
  return;
}
