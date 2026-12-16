// 功能：构造 Bucket 对象。
// 名称：Bucket
// 地址：0x192856
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Bucket::Bucket() */

Bucket * __thiscall AlibabaCloud::OSS::Bucket::Bucket(Bucket *this)

{
  std::__cxx11::string::string((string *)this);
  std::__cxx11::string::string((string *)(this + 0x18));
  std::__cxx11::string::string((string *)(this + 0x30));
  std::__cxx11::string::string((string *)(this + 0x48));
  std::__cxx11::string::string((string *)(this + 0x60));
  Owner::Owner((Owner *)(this + 0x7c));
  return this;
}
