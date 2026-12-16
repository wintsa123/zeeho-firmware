// 功能：构造 ObjectIdentifier 对象。
// 名称：ObjectIdentifier
// 地址：0x204fc8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ObjectIdentifier::ObjectIdentifier() */

ObjectIdentifier * __thiscall
Aws::S3::Model::ObjectIdentifier::ObjectIdentifier(ObjectIdentifier *this)

{
  std::__cxx11::string::string((string *)this);
  this[0x18] = (ObjectIdentifier)0x0;
  std::__cxx11::string::string((string *)(this + 0x1c));
  this[0x34] = (ObjectIdentifier)0x0;
  return this;
}
