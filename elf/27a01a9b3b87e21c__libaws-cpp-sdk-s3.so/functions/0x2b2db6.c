// 功能：析构 LocationInfo 对象。
// 名称：~LocationInfo
// 地址：0x2b2db6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::LocationInfo::~LocationInfo() */

LocationInfo * __thiscall Aws::S3::Model::LocationInfo::~LocationInfo(LocationInfo *this)

{
  std::__cxx11::string::~string((string *)(this + 8));
  return this;
}
