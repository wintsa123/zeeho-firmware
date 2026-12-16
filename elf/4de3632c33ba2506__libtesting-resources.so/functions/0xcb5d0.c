// 功能：list：判断是否为空。
// 名称：empty
// 地址：0xcb5d0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::list<std::pair<char, char const*>, std::allocator<std::pair<char, char const*> >
   >::empty() const */

bool __thiscall
std::__cxx11::list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>::empty
          (list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>> *this)

{
  return *(list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>> **)this ==
         this;
}
