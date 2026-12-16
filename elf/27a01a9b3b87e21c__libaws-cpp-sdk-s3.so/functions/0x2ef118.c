// 功能：实现 _S_do_relocate：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::DeletedObject>>。
// 名称：_S_do_relocate
// 地址：0x2ef118
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::DeletedObject, std::allocator<Aws::S3::Model::DeletedObject>
   >::_S_do_relocate(Aws::S3::Model::DeletedObject*, Aws::S3::Model::DeletedObject*,
   Aws::S3::Model::DeletedObject*, std::allocator<Aws::S3::Model::DeletedObject>&,
   std::integral_constant<bool, true>) */

DeletedObject *
std::vector<Aws::S3::Model::DeletedObject,std::allocator<Aws::S3::Model::DeletedObject>>::
_S_do_relocate(DeletedObject *param_1,DeletedObject *param_2,DeletedObject *param_3,
              allocator *param_4)

{
  DeletedObject *pDVar1;

  pDVar1 = __relocate_a<Aws::S3::Model::DeletedObject*,Aws::S3::Model::DeletedObject*,std::allocator<Aws::S3::Model::DeletedObject>>
                     (param_1,param_2,param_3,param_4);
  return pDVar1;
}
