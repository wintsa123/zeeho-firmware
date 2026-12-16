// 功能：new_allocator：销毁指定对象。
// 名称：destroy<testing::internal::TraceInfo>
// 地址：0xcc978
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<testing::internal::TraceInfo>::destroy<testing::internal::TraceInfo>(testing::internal::TraceInfo*)
    */

void __thiscall
__gnu_cxx::new_allocator<testing::internal::TraceInfo>::destroy<testing::internal::TraceInfo>
          (new_allocator<testing::internal::TraceInfo> *this,TraceInfo *param_1)

{
  testing::internal::TraceInfo::~TraceInfo(param_1);
  return;
}
