// 功能：通过过程链接表转发对 google::protobuf::MessageLite::ParseFromCodedStream 的调用。
// 名称：ParseFromCodedStream
// 地址：0x52bd0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

void __thiscall
google::protobuf::MessageLite::ParseFromCodedStream(MessageLite *this,CodedInputStream *param_1)

{
  ParseFromCodedStream(this,param_1);
  return;
}
