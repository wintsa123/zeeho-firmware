// 功能：实现 __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::Object*>,Aws::S3::Model::Object*,Aws::S…：复制、移动或整理数据；调用 std::move_iterator<Aws::S3::Model::Object*>,Aws::S3::Model::Object*>。
// 名称：__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::Object*>,Aws::S3::Model::Object*,Aws::S3::Model::Object>
// 地址：0x2f2c36
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002f2c4a */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::Object* std::__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::Object*>,
   Aws::S3::Model::Object*, Aws::S3::Model::Object>(std::move_iterator<Aws::S3::Model::Object*>,
   std::move_iterator<Aws::S3::Model::Object*>, Aws::S3::Model::Object*,
   std::allocator<Aws::S3::Model::Object>&) */

Object * std::
         __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::Object*>,Aws::S3::Model::Object*,Aws::S3::Model::Object>
                   (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Object *pOVar1;

  pOVar1 = uninitialized_copy<std::move_iterator<Aws::S3::Model::Object*>,Aws::S3::Model::Object*>
                     (param_1,param_2,param_3);
  return pOVar1;
}
