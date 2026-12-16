// 功能：通过过程链接表转发对 google::protobuf::MessageLite::SerializeToCodedStream 的调用。
// 名称：SerializeToCodedStream
// 地址：0x1b00c
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

void __thiscall
google::protobuf::MessageLite::SerializeToCodedStream(MessageLite *this,CodedOutputStream *param_1)

{
  SerializeToCodedStream(this,param_1);
  return;
}
