// 功能：内部函数：作为内部辅助例程执行数据处理；调用 close，操作全局量 DAT_00131284。
// 名称：FUN_000245d0
// 地址：0x245d0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000245d0(void)

{
  close(DAT_00131284);
  DAT_00131284 = 0xffffffff;
  return;
}
