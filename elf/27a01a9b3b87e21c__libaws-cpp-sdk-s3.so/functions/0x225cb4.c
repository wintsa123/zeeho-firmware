// 功能：构造 UploadPartResult 对象。
// 名称：UploadPartResult
// 地址：0x225cb4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::UploadPartResult::UploadPartResult() */

UploadPartResult * __thiscall
Aws::S3::Model::UploadPartResult::UploadPartResult(UploadPartResult *this)

{
  *(undefined4 *)this = 0;
  std::__cxx11::string::string((string *)(this + 4));
  std::__cxx11::string::string((string *)(this + 0x1c));
  std::__cxx11::string::string((string *)(this + 0x34));
  std::__cxx11::string::string((string *)(this + 0x4c));
  std::__cxx11::string::string((string *)(this + 100));
  std::__cxx11::string::string((string *)(this + 0x7c));
  std::__cxx11::string::string((string *)(this + 0x94));
  std::__cxx11::string::string((string *)(this + 0xac));
  this[0xc4] = (UploadPartResult)0x0;
  *(undefined4 *)(this + 200) = 0;
  std::__cxx11::string::string((string *)(this + 0xcc));
  return this;
}
