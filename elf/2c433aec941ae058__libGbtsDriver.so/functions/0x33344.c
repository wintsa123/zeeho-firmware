// 功能：实现 CsrAbcspTxMsgDeinit：清理、释放相关资源或注销对象；调用 CsrAbcspCancelBcspTimer、CsrAbcspTxMsgDone，根据条件分支处理，包含循环遍历。
// 名称：CsrAbcspTxMsgDeinit
// 地址：0x33344
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void CsrAbcspTxMsgDeinit(void)

{
  uint uVar1;

  CsrAbcspCancelBcspTimer();
  for (uVar1 = CsrAbcspInstanceData._216_4_; CsrAbcspInstanceData._212_4_ != uVar1;
      uVar1 = uVar1 + 1 & 7) {
    CsrAbcspTxMsgDone(uVar1 * 0x18 + 0x145c78);
  }
  for (uVar1 = 0; uVar1 < 2; uVar1 = uVar1 + 1) {
    if (CsrAbcspInstanceData[uVar1 + 0xe0] != '\0') {
      CsrAbcspTxMsgDone(uVar1 * 0x18 + 0x145d48);
      CsrAbcspInstanceData[uVar1 + 0xe0] = 0;
    }
  }
  return;
}
