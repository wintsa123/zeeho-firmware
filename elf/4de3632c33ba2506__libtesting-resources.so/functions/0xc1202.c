// 功能：list：返回尾后迭代器。
// 名称：end
// 地址：0xc1202
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::list<std::pair<char, char const*>, std::allocator<std::pair<char, char const*> >
   >::end() */

undefined4 __thiscall
std::__cxx11::list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>::end
          (list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>> *this)

{
  undefined4 local_c;

  _List_iterator<std::pair<char,char_const*>>::_List_iterator
            ((_List_iterator<std::pair<char,char_const*>> *)&local_c,(_List_node_base *)this);
  return local_c;
}
