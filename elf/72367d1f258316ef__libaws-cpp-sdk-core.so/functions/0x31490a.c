// 功能：构造 pair 对象。
// 名称：pair<char_const(&)[],true>
// 地址：0x31490a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<std::__cxx11::string, std::__cxx11::string >::pair<char const (&) [], true>(char const
   (&) [], std::__cxx11::string const&) */

pair<std::__cxx11::string,std::__cxx11::string> * __thiscall
std::pair<std::__cxx11::string,std::__cxx11::string>::pair<char_const(&)[],true>
          (pair<std::__cxx11::string,std::__cxx11::string> *this,char *param_1,string *param_2)

{
  char cVar1;
  allocator aaStack_14 [4];

  cVar1 = ::const((_func_forward_type_ptr **)param_1);
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)this,(char *)(int)cVar1,aaStack_14);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  std::__cxx11::string::string((string *)(this + 0x18),param_2);
  return this;
}
