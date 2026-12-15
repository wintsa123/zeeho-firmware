// 功能：通过过程链接表转发对 std::_Destroy_aux::__destroy 的调用。
// 名称：__destroy<testing::internal::TraceInfo*>
// 地址：0x95098
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::_Destroy_aux<false>::__destroy<testing::internal::TraceInfo*>
               (TraceInfo *param_1,TraceInfo *param_2)

{
  __destroy<testing::internal::TraceInfo*>(param_1,param_2);
  return;
}
