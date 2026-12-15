// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ENGINE_remove，操作全局量 DAT_001dca38，包含循环遍历。
// 名称：FUN_000fdf44
// 地址：0xfdf44
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000fdf44(void)

{
  while (DAT_001dca38 != (ENGINE *)0x0) {
    ENGINE_remove(DAT_001dca38);
  }
  return;
}
