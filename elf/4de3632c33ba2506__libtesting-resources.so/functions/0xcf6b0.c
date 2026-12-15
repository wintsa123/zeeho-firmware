// 功能：用给定 testing::internal::TraceInfo* 构造 move_iterator 并返回，供 vector<testing::internal::TraceInfo> 搬迁元素时使用。
// 名称：__make_move_if_noexcept_iterator<testing::internal::TraceInfo,std::move_iterator<testing::internal::TraceInfo*>>
// 地址：0xcf6b0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::move_iterator<testing::internal::TraceInfo*>
   std::__make_move_if_noexcept_iterator<testing::internal::TraceInfo,
   std::move_iterator<testing::internal::TraceInfo*> >(testing::internal::TraceInfo*) */

undefined4
std::
__make_move_if_noexcept_iterator<testing::internal::TraceInfo,std::move_iterator<testing::internal::TraceInfo*>>
          (TraceInfo *param_1)

{
  undefined4 local_c;

  move_iterator<testing::internal::TraceInfo*>::move_iterator
            ((move_iterator<testing::internal::TraceInfo*> *)&local_c,param_1);
  return local_c;
}
