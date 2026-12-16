// 功能：实现 processReassembledPacket：解析输入并执行相应处理流程；调用 FUN_0002a5e8、CsrH4RxMsgPut。
// 名称：processReassembledPacket
// 地址：0x2a7f4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void processReassembledPacket(void)

{
  FUN_0002a5e8();
  CsrH4RxMsgPut(CsrH4Inst._112_4_,CsrH4Inst[0x74],CsrH4Inst._120_2_);
  CsrH4Inst._112_4_ = 0;
  CsrH4Inst[0x56] = 2;
  CsrH4Inst._104_4_ = 0x145c27;
  CsrH4Inst._100_2_ = 0;
  CsrH4Inst._108_2_ = 0;
  CsrH4Inst._118_2_ = 1;
  CsrH4Inst._120_2_ = 0;
  return;
}
