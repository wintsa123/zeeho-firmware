// 功能：vector：清除内容。
// 名称：clear
// 地址：0xc8886
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > >::clear() */

void __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::clear
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this)

{
  _M_erase_at_end(this,*(string **)this);
  return;
}
