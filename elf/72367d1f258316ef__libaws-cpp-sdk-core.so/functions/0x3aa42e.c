// 功能：Profile：执行赋值操作。
// 名称：operator=
// 地址：0x3aa42e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::Profile::TEMPNAMEPLACEHOLDERVALUE(Aws::Config::Profile const&) */

Profile * __thiscall Aws::Config::Profile::operator=(Profile *this,Profile *param_1)

{
  std::__cxx11::string::operator=((string *)this,(string *)param_1);
  std::__cxx11::string::operator=((string *)(this + 0x18),(string *)(param_1 + 0x18));
  Auth::AWSCredentials::operator=
            ((AWSCredentials *)(this + 0x30),(AWSCredentials *)(param_1 + 0x30));
  std::__cxx11::string::operator=((string *)(this + 0x88),(string *)(param_1 + 0x88));
  std::__cxx11::string::operator=((string *)(this + 0xa0),(string *)(param_1 + 0xa0));
  std::__cxx11::string::operator=((string *)(this + 0xb8),(string *)(param_1 + 0xb8));
  std::__cxx11::string::operator=((string *)(this + 0xd0),(string *)(param_1 + 0xd0));
  std::__cxx11::string::operator=((string *)(this + 0xe8),(string *)(param_1 + 0xe8));
  std::__cxx11::string::operator=((string *)(this + 0x100),(string *)(param_1 + 0x100));
  std::__cxx11::string::operator=((string *)(this + 0x118),(string *)(param_1 + 0x118));
  std::__cxx11::string::operator=((string *)(this + 0x130),(string *)(param_1 + 0x130));
  std::__cxx11::string::operator=((string *)(this + 0x148),(string *)(param_1 + 0x148));
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::operator=((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               *)(this + 0x160),(map *)(param_1 + 0x160));
  this[0x178] = param_1[0x178];
  SsoSession::operator=((SsoSession *)(this + 0x17c),(SsoSession *)(param_1 + 0x17c));
  return this;
}
