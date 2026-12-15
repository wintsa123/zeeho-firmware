// 功能：CORSRule：添加 AllowedOrigin。
// 名称：addAllowedOrigin
// 地址：0x1e750c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CORSRule::addAllowedOrigin(std::__cxx11::string const&) */

void __thiscall AlibabaCloud::OSS::CORSRule::addAllowedOrigin(CORSRule *this,string *param_1)

{
  std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
            ((list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)this,param_1);
  return;
}
