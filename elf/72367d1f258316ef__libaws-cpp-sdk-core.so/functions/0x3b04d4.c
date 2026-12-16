// 功能：vector：返回只读尾后迭代器。
// 名称：cend
// 地址：0x3b04d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > >::cend() const */

undefined4 __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::cend
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this)

{
  undefined4 local_10;
  string *local_c;

  local_c = *(string **)(this + 4);
  __gnu_cxx::
  __normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
  ::__normal_iterator((__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                       *)&local_10,&local_c);
  return local_10;
}
