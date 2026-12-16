// 功能：析构 list 对象。
// 名称：~list
// 地址：0xbd874
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::list<std::pair<char, char const*>, std::allocator<std::pair<char, char const*> >
   >::~list() */

list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>> * __thiscall
std::__cxx11::list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>::~list
          (list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>> *this)

{
  _List_base<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>::~_List_base
            ((_List_base<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>> *)
             this);
  return this;
}
