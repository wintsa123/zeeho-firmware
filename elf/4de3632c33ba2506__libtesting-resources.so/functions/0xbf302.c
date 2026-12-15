// 功能：vector：返回起始迭代器。
// 名称：begin
// 地址：0xbf302
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<char*, std::allocator<char*> >::begin() */

undefined4 __thiscall
std::vector<char*,std::allocator<char*>>::begin(vector<char*,std::allocator<char*>> *this)

{
  undefined4 local_c;

  __gnu_cxx::__normal_iterator<char**,std::vector<char*,std::allocator<char*>>>::__normal_iterator
            ((__normal_iterator<char**,std::vector<char*,std::allocator<char*>>> *)&local_c,
             (char ***)this);
  return local_c;
}
