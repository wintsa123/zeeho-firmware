// 功能：将 0 写入 param_1 偏移 8 处的字段。
// 名称：CsrAbcspTxMsgInitRead
// 地址：0x336ec
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void CsrAbcspTxMsgInitRead(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}
