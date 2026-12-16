// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0xcd80e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<char* const*, std::vector<char*, std::allocator<char*> >
   >::__normal_iterator(char* const* const&) */

__normal_iterator<char*const*,std::vector<char*,std::allocator<char*>>> * __thiscall
__gnu_cxx::__normal_iterator<char*const*,std::vector<char*,std::allocator<char*>>>::
__normal_iterator(__normal_iterator<char*const*,std::vector<char*,std::allocator<char*>>> *this,
                 char ***param_1)

{
  *(char ***)this = *param_1;
  return this;
}
