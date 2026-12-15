// 功能：构造 CompletedPart 对象。
// 名称：CompletedPart
// 地址：0x1d2364
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CompletedPart::CompletedPart() */

CompletedPart * __thiscall Aws::S3::Model::CompletedPart::CompletedPart(CompletedPart *this)

{
  std::__cxx11::string::string((string *)this);
  this[0x18] = (CompletedPart)0x0;
  std::__cxx11::string::string((string *)(this + 0x1c));
  this[0x34] = (CompletedPart)0x0;
  std::__cxx11::string::string((string *)(this + 0x38));
  this[0x50] = (CompletedPart)0x0;
  std::__cxx11::string::string((string *)(this + 0x54));
  this[0x6c] = (CompletedPart)0x0;
  std::__cxx11::string::string((string *)(this + 0x70));
  this[0x88] = (CompletedPart)0x0;
  *(undefined4 *)(this + 0x8c) = 0;
  this[0x90] = (CompletedPart)0x0;
  return this;
}
