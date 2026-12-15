// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<testing::internal::TraceInfo,testing::internal::TraceInfo_const&>
// 地址：0xcc760
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<testing::internal::TraceInfo>::construct<testing::internal::TraceInfo,
   testing::internal::TraceInfo const&>(testing::internal::TraceInfo*, testing::internal::TraceInfo
   const&) */

void __thiscall
__gnu_cxx::new_allocator<testing::internal::TraceInfo>::
construct<testing::internal::TraceInfo,testing::internal::TraceInfo_const&>
          (new_allocator<testing::internal::TraceInfo> *this,TraceInfo *param_1,TraceInfo *param_2)

{
  TraceInfo *pTVar1;
  TraceInfo *this_00;

  pTVar1 = std::forward<testing::internal::TraceInfo_const&>((type *)param_2);
  this_00 = operator_new(0x20,param_1);
  testing::internal::TraceInfo::TraceInfo(this_00,pTVar1);
  return;
}
