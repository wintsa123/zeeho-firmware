// 功能：将调用转交给 WireFormat::SkipMessage。
// 名称：SkipMessage
// 地址：0x91dd0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::UnknownFieldSetFieldSkipper::SkipMessage(google::protobuf::io::CodedInputStream*)
    */

void __thiscall
google::protobuf::internal::UnknownFieldSetFieldSkipper::SkipMessage
          (UnknownFieldSetFieldSkipper *this,CodedInputStream *param_1)

{
  WireFormat::SkipMessage(param_1,*(UnknownFieldSet **)(this + 4));
  return;
}
