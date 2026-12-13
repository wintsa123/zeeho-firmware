// 功能：析构 GeneratedMessageReflection 对象。
// 名称：~GeneratedMessageReflection
// 地址：0x83ee0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::GeneratedMessageReflection::~GeneratedMessageReflection() */

GeneratedMessageReflection * __thiscall
google::protobuf::internal::GeneratedMessageReflection::~GeneratedMessageReflection
          (GeneratedMessageReflection *this)

{
  *(undefined ***)this = &PTR__GeneratedMessageReflection_000bf880;
  Reflection::~Reflection((Reflection *)this);
  return this;
}
