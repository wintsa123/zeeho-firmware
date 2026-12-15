// 功能：实现 __uninitialized_move_if_noexcept_a<Aws::S3::Model::CORSRule*,Aws::S3::Model::CORSRule*,std::alloc…：复制、移动或整理数据；调用 std::allocator<Aws::S3::Model::CORSRule> >、std::allocator<Aws::S3::Model::CORSRule>>、std::move_iterator<Aws::S3::Model::CORSRule*>>。
// 名称：__uninitialized_move_if_noexcept_a<Aws::S3::Model::CORSRule*,Aws::S3::Model::CORSRule*,std::allocator<Aws::S3::Model::CORSRule>>
// 地址：0x2e21d2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002e21f6 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::CORSRule* std::__uninitialized_move_if_noexcept_a<Aws::S3::Model::CORSRule*,
   Aws::S3::Model::CORSRule*, std::allocator<Aws::S3::Model::CORSRule> >(Aws::S3::Model::CORSRule*,
   Aws::S3::Model::CORSRule*, Aws::S3::Model::CORSRule*, std::allocator<Aws::S3::Model::CORSRule>&)
    */

CORSRule *
std::
__uninitialized_move_if_noexcept_a<Aws::S3::Model::CORSRule*,Aws::S3::Model::CORSRule*,std::allocator<Aws::S3::Model::CORSRule>>
          (CORSRule *param_1,CORSRule *param_2,CORSRule *param_3,allocator *param_4)

{
  undefined4 uVar1;
  CORSRule *pCVar2;

  __make_move_if_noexcept_iterator<Aws::S3::Model::CORSRule,std::move_iterator<Aws::S3::Model::CORSRule*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<Aws::S3::Model::CORSRule,std::move_iterator<Aws::S3::Model::CORSRule*>>
                    (param_2);
  pCVar2 = __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::CORSRule*>,Aws::S3::Model::CORSRule*,Aws::S3::Model::CORSRule>
                     (uVar1,uVar1,param_3,param_4);
  return pCVar2;
}
