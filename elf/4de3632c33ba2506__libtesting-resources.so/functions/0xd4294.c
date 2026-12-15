// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<testing::internal::TraceInfo>
// 地址：0xd4294
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::internal::TraceInfo&&
   std::forward<testing::internal::TraceInfo>(std::remove_reference<testing::internal::TraceInfo>::type&)
    */

TraceInfo * std::forward<testing::internal::TraceInfo>(type *param_1)

{
  return (TraceInfo *)param_1;
}
