// 功能：实现 __uninitialized_move_if_noexcept_a<Aws::S3::Model::FilterRule*,Aws::S3::Model::FilterRule*,std::a…：复制、移动或整理数据；调用 std::allocator<Aws::S3::Model::FilterRule> >、std::allocator<Aws::S3::Model::FilterRule>>、std::move_iterator<Aws::S3::Model::FilterRule*>>。
// 名称：__uninitialized_move_if_noexcept_a<Aws::S3::Model::FilterRule*,Aws::S3::Model::FilterRule*,std::allocator<Aws::S3::Model::FilterRule>>
// 地址：0x2e3e76
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002e3e9a */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::FilterRule* std::__uninitialized_move_if_noexcept_a<Aws::S3::Model::FilterRule*,
   Aws::S3::Model::FilterRule*, std::allocator<Aws::S3::Model::FilterRule>
   >(Aws::S3::Model::FilterRule*, Aws::S3::Model::FilterRule*, Aws::S3::Model::FilterRule*,
   std::allocator<Aws::S3::Model::FilterRule>&) */

FilterRule *
std::
__uninitialized_move_if_noexcept_a<Aws::S3::Model::FilterRule*,Aws::S3::Model::FilterRule*,std::allocator<Aws::S3::Model::FilterRule>>
          (FilterRule *param_1,FilterRule *param_2,FilterRule *param_3,allocator *param_4)

{
  undefined4 uVar1;
  FilterRule *pFVar2;

  __make_move_if_noexcept_iterator<Aws::S3::Model::FilterRule,std::move_iterator<Aws::S3::Model::FilterRule*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<Aws::S3::Model::FilterRule,std::move_iterator<Aws::S3::Model::FilterRule*>>
                    (param_2);
  pFVar2 = __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::FilterRule*>,Aws::S3::Model::FilterRule*,Aws::S3::Model::FilterRule>
                     (uVar1,uVar1,param_3,param_4);
  return pFVar2;
}
