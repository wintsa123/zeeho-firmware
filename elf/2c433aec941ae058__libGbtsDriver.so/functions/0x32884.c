// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrAbcspCancelBcspTimer、CsrAbcspStartBcspTimer。
// 名称：FUN_00032884
// 地址：0x32884
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00032884(void)

{
  CsrAbcspCancelBcspTimer();
  CsrAbcspStartBcspTimer();
  return;
}
