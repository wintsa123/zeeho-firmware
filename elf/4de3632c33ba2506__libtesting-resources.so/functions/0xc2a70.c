// 功能：vector：移除末尾元素。
// 名称：pop_back
// 地址：0xc2a70
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::internal::TraceInfo, std::allocator<testing::internal::TraceInfo>
   >::pop_back() */

void __thiscall
std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>::pop_back
          (vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>> *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + -0x20;
  allocator_traits<std::allocator<testing::internal::TraceInfo>>::
  destroy<testing::internal::TraceInfo>((allocator *)this,*(TraceInfo **)(this + 4));
  return;
}
