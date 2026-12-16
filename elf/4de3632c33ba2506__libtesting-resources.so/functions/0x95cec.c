// 功能：通过过程链接表转发对 __gnu_cxx::__normal_iterator::__normal_iterator 的调用。
// 名称：__normal_iterator
// 地址：0x95cec
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::
__normal_iterator<testing::internal::TraceInfo*,std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>
::__normal_iterator(__normal_iterator<testing::internal::TraceInfo*,std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>
                    *this,TraceInfo **param_1)

{
  __normal_iterator(this,param_1);
  return;
}
