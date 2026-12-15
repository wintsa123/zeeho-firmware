// 功能：对单个 TraceInfo 对象执行重定位：目标位置移动构造，再析构源对象。
// 名称：__relocate_object_a<testing::internal::TraceInfo,testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>
// 地址：0xd387e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<testing::internal::TraceInfo, testing::internal::TraceInfo,
   std::allocator<testing::internal::TraceInfo> >(testing::internal::TraceInfo*,
   testing::internal::TraceInfo*, std::allocator<testing::internal::TraceInfo>&) */

void std::
     __relocate_object_a<testing::internal::TraceInfo,testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>
               (TraceInfo *param_1,TraceInfo *param_2,allocator *param_3)

{
  type *ptVar1;
  TraceInfo *pTVar2;

  ptVar1 = move<testing::internal::TraceInfo&>(param_2);
  allocator_traits<std::allocator<testing::internal::TraceInfo>>::
  construct<testing::internal::TraceInfo,testing::internal::TraceInfo>
            (param_3,param_1,(TraceInfo *)ptVar1);
  pTVar2 = __addressof<testing::internal::TraceInfo>(param_2);
  allocator_traits<std::allocator<testing::internal::TraceInfo>>::
  destroy<testing::internal::TraceInfo>(param_3,pTVar2);
  return;
}
