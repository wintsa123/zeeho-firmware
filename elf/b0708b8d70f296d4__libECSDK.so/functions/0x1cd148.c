// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ENGINE_remove，操作全局量 DAT_003727a0，包含循环遍历。
// 名称：FUN_001cd148
// 地址：0x1cd148
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001cd148(void)

{
  while (DAT_003727a0 != (ENGINE *)0x0) {
    ENGINE_remove(DAT_003727a0);
  }
  return;
}
