// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrAbcspBcspTimedEvent，操作全局量 DAT_00145b94。
// 名称：FUN_00031fd4
// 地址：0x31fd4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00031fd4(void)

{
  DAT_00145b94 = 0;
  CsrAbcspBcspTimedEvent();
  return;
}
