// 功能：解引用 __normal_iterator 以访问所指对象。
// 名称：operator*
// 地址：0x1d69d0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<void**, std::vector<void*, std::allocator<void*> >
   >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
__gnu_cxx::__normal_iterator<void**,std::vector<void*,std::allocator<void*>>>::operator*
          (__normal_iterator<void**,std::vector<void*,std::allocator<void*>>> *this)

{
  return *(undefined4 *)this;
}
