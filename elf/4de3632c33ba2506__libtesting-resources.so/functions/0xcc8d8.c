// 功能：原样返回传入的 this。
// 名称：base
// 地址：0xcc8d8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<testing::internal::TraceInfo*,
   std::vector<testing::internal::TraceInfo, std::allocator<testing::internal::TraceInfo> >
   >::base() const */

__normal_iterator<testing::internal::TraceInfo*,std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>
* __thiscall
__gnu_cxx::
__normal_iterator<testing::internal::TraceInfo*,std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>
::base(__normal_iterator<testing::internal::TraceInfo*,std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>
       *this)

{
  return this;
}
