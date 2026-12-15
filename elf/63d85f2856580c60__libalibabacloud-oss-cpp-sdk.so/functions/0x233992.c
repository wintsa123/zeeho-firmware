// 功能：解引用 __normal_iterator 以访问所指对象。
// 名称：operator*
// 地址：0x233992
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<unsigned int*, std::vector<unsigned int, std::allocator<unsigned
   int> > >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
__gnu_cxx::__normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>::
operator*(__normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
          *this)

{
  return *(undefined4 *)this;
}
