// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<testing::internal::TraceInfo>
// 地址：0xc7ca0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<testing::internal::TraceInfo>
   >::destroy<testing::internal::TraceInfo>(std::allocator<testing::internal::TraceInfo>&,
   testing::internal::TraceInfo*) */

void std::allocator_traits<std::allocator<testing::internal::TraceInfo>>::
     destroy<testing::internal::TraceInfo>(allocator *param_1,TraceInfo *param_2)

{
  __gnu_cxx::new_allocator<testing::internal::TraceInfo>::destroy<testing::internal::TraceInfo>
            ((new_allocator<testing::internal::TraceInfo> *)param_1,param_2);
  return;
}
