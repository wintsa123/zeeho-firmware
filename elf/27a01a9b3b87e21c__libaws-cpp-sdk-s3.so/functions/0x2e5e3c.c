// 功能：实现 __uninitialized_move_if_noexcept_a<Aws::S3::Model::ObjectPart*,Aws::S3::Model::ObjectPart*,std::a…：复制、移动或整理数据；调用 std::allocator<Aws::S3::Model::ObjectPart> >、std::allocator<Aws::S3::Model::ObjectPart>>、std::move_iterator<Aws::S3::Model::ObjectPart*>>。
// 名称：__uninitialized_move_if_noexcept_a<Aws::S3::Model::ObjectPart*,Aws::S3::Model::ObjectPart*,std::allocator<Aws::S3::Model::ObjectPart>>
// 地址：0x2e5e3c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002e5e60 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::ObjectPart* std::__uninitialized_move_if_noexcept_a<Aws::S3::Model::ObjectPart*,
   Aws::S3::Model::ObjectPart*, std::allocator<Aws::S3::Model::ObjectPart>
   >(Aws::S3::Model::ObjectPart*, Aws::S3::Model::ObjectPart*, Aws::S3::Model::ObjectPart*,
   std::allocator<Aws::S3::Model::ObjectPart>&) */

ObjectPart *
std::
__uninitialized_move_if_noexcept_a<Aws::S3::Model::ObjectPart*,Aws::S3::Model::ObjectPart*,std::allocator<Aws::S3::Model::ObjectPart>>
          (ObjectPart *param_1,ObjectPart *param_2,ObjectPart *param_3,allocator *param_4)

{
  undefined4 uVar1;
  ObjectPart *pOVar2;

  __make_move_if_noexcept_iterator<Aws::S3::Model::ObjectPart,std::move_iterator<Aws::S3::Model::ObjectPart*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<Aws::S3::Model::ObjectPart,std::move_iterator<Aws::S3::Model::ObjectPart*>>
                    (param_2);
  pOVar2 = __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::ObjectPart*>,Aws::S3::Model::ObjectPart*,Aws::S3::Model::ObjectPart>
                     (uVar1,uVar1,param_3,param_4);
  return pOVar2;
}
