// 功能：析构 pair 对象。
// 名称：~pair
// 地址：0x3acb18
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<int const, std::pair<std::__cxx11::string, std::__cxx11::string > >::~pair() */

pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>> * __thiscall
std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>::~pair
          (pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>> *this)

{
  pair<std::__cxx11::string,std::__cxx11::string>::~pair
            ((pair<std::__cxx11::string,std::__cxx11::string> *)(this + 4));
  return this;
}
