// 功能：实现 CsrAbcspPumpTxMsgsOut：处理相关业务逻辑；调用 CsrAbcspPumpTxMsgs、CsrAbcspBgintSend。
// 名称：CsrAbcspPumpTxMsgsOut
// 地址：0x31410
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void CsrAbcspPumpTxMsgsOut(void)

{
  CsrAbcspPumpTxMsgs();
  CsrAbcspBgintSend();
  return;
}
