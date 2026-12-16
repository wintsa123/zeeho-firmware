// 功能：构造 Profile 对象。
// 名称：Profile
// 地址：0x3aa312
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::Profile::Profile() */

Profile * __thiscall Aws::Config::Profile::Profile(Profile *this)

{
  std::__cxx11::string::string((string *)this);
  std::__cxx11::string::string((string *)(this + 0x18));
  Auth::AWSCredentials::AWSCredentials((AWSCredentials *)(this + 0x30));
  std::__cxx11::string::string((string *)(this + 0x88));
  std::__cxx11::string::string((string *)(this + 0xa0));
  std::__cxx11::string::string((string *)(this + 0xb8));
  std::__cxx11::string::string((string *)(this + 0xd0));
  std::__cxx11::string::string((string *)(this + 0xe8));
  std::__cxx11::string::string((string *)(this + 0x100));
  std::__cxx11::string::string((string *)(this + 0x118));
  std::__cxx11::string::string((string *)(this + 0x130));
  std::__cxx11::string::string((string *)(this + 0x148));
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x160));
  this[0x178] = (Profile)0x0;
  SsoSession::SsoSession((SsoSession *)(this + 0x17c));
  return this;
}
