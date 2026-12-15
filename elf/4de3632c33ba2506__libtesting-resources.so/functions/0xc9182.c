// 功能：vector：返回只读尾后迭代器。
// 名称：cend
// 地址：0xc9182
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<char*, std::allocator<char*> >::cend() const */

undefined4 __thiscall
std::vector<char*,std::allocator<char*>>::cend(vector<char*,std::allocator<char*>> *this)

{
  undefined4 local_10;
  char **local_c;

  local_c = *(char ***)(this + 4);
  __gnu_cxx::__normal_iterator<char*const*,std::vector<char*,std::allocator<char*>>>::
  __normal_iterator((__normal_iterator<char*const*,std::vector<char*,std::allocator<char*>>> *)
                    &local_10,&local_c);
  return local_10;
}
