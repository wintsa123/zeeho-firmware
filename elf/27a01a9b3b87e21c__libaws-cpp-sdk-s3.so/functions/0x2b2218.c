// 功能：构造 AWSCredentials 对象。
// 名称：AWSCredentials
// 地址：0x2b2218
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::AWSCredentials::AWSCredentials(std::__cxx11::string const&, std::__cxx11::string
   const&) */

AWSCredentials * __thiscall
Aws::Auth::AWSCredentials::AWSCredentials(AWSCredentials *this,string *param_1,string *param_2)

{
  time_point<std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
  atStack_18 [12];

  std::__cxx11::string::string((string *)this,param_1);
  std::__cxx11::string::string((string *)(this + 0x18),param_2);
  std::__cxx11::string::string((string *)(this + 0x30));
  std::chrono::
  time_point<std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
  ::max(atStack_18);
  Aws::Utils::DateTime::DateTime((DateTime *)(this + 0x48),(time_point *)atStack_18);
  return this;
}
