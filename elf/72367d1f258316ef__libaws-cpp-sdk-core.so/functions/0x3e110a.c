// 功能：构造 pair 对象。
// 名称：pair
// 地址：0x3e110a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<std::__cxx11::string const, Aws::Config::Profile>::pair(std::pair<std::__cxx11::string
   const, Aws::Config::Profile> const&) */

pair<std::__cxx11::string_const,Aws::Config::Profile> * __thiscall
std::pair<std::__cxx11::string_const,Aws::Config::Profile>::pair
          (pair<std::__cxx11::string_const,Aws::Config::Profile> *this,pair *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  Aws::Config::Profile::Profile((Profile *)(this + 0x18),(Profile *)(param_1 + 0x18));
  return this;
}
