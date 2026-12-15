// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ec004、dlsym、dlerror，使用字符串 "swift_demangle"，并访问全局量 DAT_0058a00c。
// 名称：FUN_000ed18c
// 地址：0xed18c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000ed18c(void)

{
  FUN_000ec004();
  DAT_0058a00c = dlsym(0,"swift_demangle");
  dlerror();
  return;
}
