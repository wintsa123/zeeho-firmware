// 功能：功能未能确认；可见对 io::OstreamOutputStream::OstreamOutputStream、MessageLite::SerializePartialToZeroCopyStream 的调用。
// 名称：SerializePartialToOstream
// 地址：0x89408
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::Message::SerializePartialToOstream(std::ostream*) const */

undefined4 __thiscall
google::protobuf::Message::SerializePartialToOstream(Message *this,ostream *param_1)

{
  undefined4 uVar1;
  OstreamOutputStream aOStack_48 [60];

  io::OstreamOutputStream::OstreamOutputStream(aOStack_48,param_1,-1);
  uVar1 = MessageLite::SerializePartialToZeroCopyStream
                    ((MessageLite *)this,(ZeroCopyOutputStream *)aOStack_48);
  io::OstreamOutputStream::~OstreamOutputStream(aOStack_48);
  return uVar1;
}
