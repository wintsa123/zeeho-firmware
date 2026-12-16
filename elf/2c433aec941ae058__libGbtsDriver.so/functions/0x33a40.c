// 功能：实现 CsrAbcspTxSlipFlush：复制、移动或整理数据；调用 CsrAbcspUartBytesSend，根据条件分支处理。
// 名称：CsrAbcspTxSlipFlush
// 地址：0x33a40
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void CsrAbcspTxSlipFlush(void)

{
  if (CsrAbcspInstanceData._292_4_ == 0) {
    return;
  }
  CsrAbcspUartBytesSend(0x145d88,CsrAbcspInstanceData._288_4_);
  CsrAbcspInstanceData._292_4_ = 0;
  return;
}
