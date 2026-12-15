// 功能：析构 ObjectPart 对象。
// 名称：~ObjectPart
// 地址：0x2b433c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ObjectPart::~ObjectPart() */

ObjectPart * __thiscall Aws::S3::Model::ObjectPart::~ObjectPart(ObjectPart *this)

{
  std::__cxx11::string::~string((string *)(this + 0x68));
  std::__cxx11::string::~string((string *)(this + 0x4c));
  std::__cxx11::string::~string((string *)(this + 0x30));
  std::__cxx11::string::~string((string *)(this + 0x14));
  return this;
}
