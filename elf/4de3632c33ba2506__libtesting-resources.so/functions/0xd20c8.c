// 功能：对 EditType 区间执行 fill_n：取底层裸指针调用 __fill_n_a，再用 __niter_wrap 返回尾指针。
// 名称：fill_n<testing::internal::edit_distance::EditType*,unsigned_int,testing::internal::edit_distance::EditType>
// 地址：0xd20c8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::internal::edit_distance::EditType*
   std::fill_n<testing::internal::edit_distance::EditType*, unsigned int,
   testing::internal::edit_distance::EditType>(testing::internal::edit_distance::EditType*, unsigned
   int, testing::internal::edit_distance::EditType const&) */

EditType *
std::
fill_n<testing::internal::edit_distance::EditType*,unsigned_int,testing::internal::edit_distance::EditType>
          (EditType *param_1,uint param_2,EditType *param_3)

{
  EditType *pEVar1;
  EditType *local_c;

  local_c = param_1;
  pEVar1 = __niter_base<testing::internal::edit_distance::EditType*>(param_1);
  pEVar1 = (EditType *)
           __fill_n_a<testing::internal::edit_distance::EditType*,unsigned_int,testing::internal::edit_distance::EditType>
                     (pEVar1,param_2,param_3);
  pEVar1 = __niter_wrap<testing::internal::edit_distance::EditType*>(&local_c,pEVar1);
  return pEVar1;
}
