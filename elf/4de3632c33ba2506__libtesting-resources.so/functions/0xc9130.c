// 功能：vector：返回只读起始迭代器。
// 名称：cbegin
// 地址：0xc9130
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<char*, std::allocator<char*> >::cbegin() const */

undefined4 __thiscall
std::vector<char*,std::allocator<char*>>::cbegin(vector<char*,std::allocator<char*>> *this)

{
  undefined4 local_10;
  char **local_c;

  local_c = *(char ***)this;
  __gnu_cxx::__normal_iterator<char*const*,std::vector<char*,std::allocator<char*>>>::
  __normal_iterator((__normal_iterator<char*const*,std::vector<char*,std::allocator<char*>>> *)
                    &local_10,&local_c);
  return local_10;
}
