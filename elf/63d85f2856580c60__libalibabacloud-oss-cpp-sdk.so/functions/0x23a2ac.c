// 功能：__normal_iterator：执行递增操作。
// 名称：operator++
// 地址：0x23a2ac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<unsigned int*, std::vector<unsigned int, std::allocator<unsigned
   int> > >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>> * __thiscall
__gnu_cxx::__normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>::
operator++(__normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
           *this)

{
  *(int *)this = *(int *)this + 4;
  return this;
}
