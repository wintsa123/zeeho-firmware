// 功能：将调用转交给 UnknownFieldSet::AddVarint。
// 名称：SkipUnknownEnum
// 地址：0x91d84
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::UnknownFieldSetFieldSkipper::SkipUnknownEnum(int, int) */

void __thiscall
google::protobuf::internal::UnknownFieldSetFieldSkipper::SkipUnknownEnum
          (UnknownFieldSetFieldSkipper *this,int param_1,int param_2)

{
  UnknownFieldSet::AddVarint(*(int *)(this + 4),(longlong)param_2);
  return;
}
