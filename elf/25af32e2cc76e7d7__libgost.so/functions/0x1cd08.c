// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 gost_param_free，操作全局量 DAT_0002bf20、DAT_0002bf24，返回处理结果。
// 名称：FUN_0001cd08
// 地址：0x1cd08
// 组件：libgost.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001cd08(void)

{
  gost_param_free();
  DAT_0002bf20 = 0;
  DAT_0002bf24 = 0;
  DAT_0002bf28 = 0;
  DAT_0002bf2c = 0;
  DAT_0002bf30 = 0;
  DAT_0002bf34 = 0;
  return 1;
}
