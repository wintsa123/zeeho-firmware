// 功能：将调用转交给 WireFormatLite::SkipMessage。
// 名称：SkipMessage
// 地址：0x21cbc
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::FieldSkipper::SkipMessage(google::protobuf::io::CodedInputStream*) */

void __thiscall
google::protobuf::internal::FieldSkipper::SkipMessage(FieldSkipper *this,CodedInputStream *param_1)

{
  WireFormatLite::SkipMessage(param_1);
  return;
}
