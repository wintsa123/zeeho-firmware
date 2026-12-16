// 功能：实现 SerializePartialToOstream：转换、编码或序列化数据；调用 google::protobuf::Message::SerializePartialToOstream、io::OstreamOutputStream::OstreamOutputStream、MessageLite::SerializePartialToZeroCopyStream、io::OstreamOutputStream::~OstreamOutputStream，返回处理结果。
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
