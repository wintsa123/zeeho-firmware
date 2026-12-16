// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0xbf322
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<char*, std::allocator<char*> >::end() */

undefined4 __thiscall
std::vector<char*,std::allocator<char*>>::end(vector<char*,std::allocator<char*>> *this)

{
  undefined4 local_c;

  __gnu_cxx::__normal_iterator<char**,std::vector<char*,std::allocator<char*>>>::__normal_iterator
            ((__normal_iterator<char**,std::vector<char*,std::allocator<char*>>> *)&local_c,
             (char ***)(this + 4));
  return local_c;
}
