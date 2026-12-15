// 功能：构造 OssError 对象。
// 名称：OssError
// 地址：0x19171c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssError::OssError(std::__cxx11::string const&, std::__cxx11::string const&)
    */

OssError * __thiscall
AlibabaCloud::OSS::OssError::OssError(OssError *this,string *param_1,string *param_2)

{
  std::__cxx11::string::string((string *)this,param_1);
  std::__cxx11::string::string((string *)(this + 0x18),param_2);
  std::__cxx11::string::string((string *)(this + 0x30));
  std::__cxx11::string::string((string *)(this + 0x48));
  return this;
}
