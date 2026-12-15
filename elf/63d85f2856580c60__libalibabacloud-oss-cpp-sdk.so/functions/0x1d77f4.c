// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x1d77f4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<void* const*, std::vector<void*, std::allocator<void*> >
   >::__normal_iterator(void* const* const&) */

__normal_iterator<void*const*,std::vector<void*,std::allocator<void*>>> * __thiscall
__gnu_cxx::__normal_iterator<void*const*,std::vector<void*,std::allocator<void*>>>::
__normal_iterator(__normal_iterator<void*const*,std::vector<void*,std::allocator<void*>>> *this,
                 void ***param_1)

{
  *(void ***)this = *param_1;
  return this;
}
