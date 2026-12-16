// 功能：ContentCryptoMaterial：设置 Description。
// 名称：setDescription
// 地址：0x1a7eac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ContentCryptoMaterial::setDescription(std::map<std::__cxx11::string,
   std::__cxx11::string, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > > const&) */

void __thiscall
AlibabaCloud::OSS::ContentCryptoMaterial::setDescription(ContentCryptoMaterial *this,map *param_1)

{
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::operator=((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               *)(this + 0x48),param_1);
  return;
}
