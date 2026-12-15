// 功能：实现 __uninitialized_move_if_noexcept_a<Aws::S3::Model::Error*,Aws::S3::Model::Error*,std::allocator<A…：复制、移动或整理数据；调用 std::allocator<Aws::S3::Model::Error> >、std::allocator<Aws::S3::Model::Error>>、std::move_iterator<Aws::S3::Model::Error*>>。
// 名称：__uninitialized_move_if_noexcept_a<Aws::S3::Model::Error*,Aws::S3::Model::Error*,std::allocator<Aws::S3::Model::Error>>
// 地址：0x2e13aa
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002e13ce */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::Error* std::__uninitialized_move_if_noexcept_a<Aws::S3::Model::Error*,
   Aws::S3::Model::Error*, std::allocator<Aws::S3::Model::Error> >(Aws::S3::Model::Error*,
   Aws::S3::Model::Error*, Aws::S3::Model::Error*, std::allocator<Aws::S3::Model::Error>&) */

Error * std::
        __uninitialized_move_if_noexcept_a<Aws::S3::Model::Error*,Aws::S3::Model::Error*,std::allocator<Aws::S3::Model::Error>>
                  (Error *param_1,Error *param_2,Error *param_3,allocator *param_4)

{
  undefined4 uVar1;
  Error *pEVar2;

  __make_move_if_noexcept_iterator<Aws::S3::Model::Error,std::move_iterator<Aws::S3::Model::Error*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<Aws::S3::Model::Error,std::move_iterator<Aws::S3::Model::Error*>>
                    (param_2);
  pEVar2 = __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::Error*>,Aws::S3::Model::Error*,Aws::S3::Model::Error>
                     (uVar1,uVar1,param_3,param_4);
  return pEVar2;
}
