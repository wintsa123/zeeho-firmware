// 功能：实现 __uninitialized_move_if_noexcept_a<unsigned_int*,unsigned_int*,std::allocator<unsigned_int>>：复制、移动或整理数据；调用 std::allocator<unsigned int> >、__make_move_if_noexcept_iterator<unsigned_int,std::move_iterator<unsigned_int*>>、__uninitialized_copy_a<std::move_it…
// 名称：__uninitialized_move_if_noexcept_a<unsigned_int*,unsigned_int*,std::allocator<unsigned_int>>
// 地址：0x23483c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x00234860 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned int* std::__uninitialized_move_if_noexcept_a<unsigned int*, unsigned int*,
   std::allocator<unsigned int> >(unsigned int*, unsigned int*, unsigned int*,
   std::allocator<unsigned int>&) */

uint * std::
       __uninitialized_move_if_noexcept_a<unsigned_int*,unsigned_int*,std::allocator<unsigned_int>>
                 (uint *param_1,uint *param_2,uint *param_3,allocator *param_4)

{
  undefined4 uVar1;
  uint *puVar2;

  __make_move_if_noexcept_iterator<unsigned_int,std::move_iterator<unsigned_int*>>(param_1);
  uVar1 = __make_move_if_noexcept_iterator<unsigned_int,std::move_iterator<unsigned_int*>>(param_2);
  puVar2 = __uninitialized_copy_a<std::move_iterator<unsigned_int*>,unsigned_int*,unsigned_int>
                     (uVar1,uVar1,param_3,param_4);
  return puVar2;
}
