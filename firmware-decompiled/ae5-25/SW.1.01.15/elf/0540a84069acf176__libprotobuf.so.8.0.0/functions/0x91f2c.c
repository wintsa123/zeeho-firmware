// 功能：将调用转交给 WireFormat::SkipField。
// 名称：SkipField
// 地址：0x91f2c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::UnknownFieldSetFieldSkipper::SkipField(google::protobuf::io::CodedInputStream*,
   unsigned int) */

void __thiscall
google::protobuf::internal::UnknownFieldSetFieldSkipper::SkipField
          (UnknownFieldSetFieldSkipper *this,CodedInputStream *param_1,uint param_2)

{
  WireFormat::SkipField(param_1,param_2,*(UnknownFieldSet **)(this + 4));
  return;
}
