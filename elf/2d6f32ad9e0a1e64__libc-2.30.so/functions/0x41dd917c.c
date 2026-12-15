// 功能：内部函数：作为内部辅助例程执行数据处理；调用 tzset、FUN_41dd8d20，操作全局量 DAT_41e6306c。
// 名称：FUN_41dd917c
// 地址：0x41dd917c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dd917c(undefined4 param_1)

{
  tzset();
  FUN_41dd8d20(param_1,0x41dd8a71,&DAT_41e6306c);
  return;
}
