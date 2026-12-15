// 功能：析构 UnknownFieldSetFieldSkipper 对象。
// 名称：~UnknownFieldSetFieldSkipper
// 地址：0x94244
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::UnknownFieldSetFieldSkipper::~UnknownFieldSetFieldSkipper() */

UnknownFieldSetFieldSkipper * __thiscall
google::protobuf::internal::UnknownFieldSetFieldSkipper::~UnknownFieldSetFieldSkipper
          (UnknownFieldSetFieldSkipper *this)

{
  operator_delete(this,8);
  return this;
}
