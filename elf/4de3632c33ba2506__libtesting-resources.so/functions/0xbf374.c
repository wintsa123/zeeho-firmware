// 功能：__normal_iterator：执行递增操作。
// 名称：operator++
// 地址：0xbf374
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<char**, std::vector<char*, std::allocator<char*> >
   >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<char**,std::vector<char*,std::allocator<char*>>> * __thiscall
__gnu_cxx::__normal_iterator<char**,std::vector<char*,std::allocator<char*>>>::operator++
          (__normal_iterator<char**,std::vector<char*,std::allocator<char*>>> *this)

{
  *(int *)this = *(int *)this + 4;
  return this;
}
