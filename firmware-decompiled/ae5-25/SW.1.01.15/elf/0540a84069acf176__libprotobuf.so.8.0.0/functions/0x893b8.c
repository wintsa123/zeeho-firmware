// 功能：功能未能确认；可见对 io::OstreamOutputStream::OstreamOutputStream、MessageLite::SerializeToZeroCopyStream 的调用。
// 名称：SerializeToOstream
// 地址：0x893b8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::Message::SerializeToOstream(std::ostream*) const */

bool __thiscall google::protobuf::Message::SerializeToOstream(Message *this,ostream *param_1)

{
  int iVar1;
  OstreamOutputStream aOStack_48 [56];

  io::OstreamOutputStream::OstreamOutputStream(aOStack_48,param_1,-1);
  iVar1 = MessageLite::SerializeToZeroCopyStream
                    ((MessageLite *)this,(ZeroCopyOutputStream *)aOStack_48);
  if (iVar1 == 0) {
    io::OstreamOutputStream::~OstreamOutputStream(aOStack_48);
    return false;
  }
  io::OstreamOutputStream::~OstreamOutputStream(aOStack_48);
  return *(int *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x14) == 0;
}
