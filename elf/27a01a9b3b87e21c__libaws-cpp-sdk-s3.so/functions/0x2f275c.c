// 功能：实现 _S_do_relocate：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::ObjectVersion>>。
// 名称：_S_do_relocate
// 地址：0x2f275c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::ObjectVersion, std::allocator<Aws::S3::Model::ObjectVersion>
   >::_S_do_relocate(Aws::S3::Model::ObjectVersion*, Aws::S3::Model::ObjectVersion*,
   Aws::S3::Model::ObjectVersion*, std::allocator<Aws::S3::Model::ObjectVersion>&,
   std::integral_constant<bool, true>) */

ObjectVersion *
std::vector<Aws::S3::Model::ObjectVersion,std::allocator<Aws::S3::Model::ObjectVersion>>::
_S_do_relocate(ObjectVersion *param_1,ObjectVersion *param_2,ObjectVersion *param_3,
              allocator *param_4)

{
  ObjectVersion *pOVar1;

  pOVar1 = __relocate_a<Aws::S3::Model::ObjectVersion*,Aws::S3::Model::ObjectVersion*,std::allocator<Aws::S3::Model::ObjectVersion>>
                     (param_1,param_2,param_3,param_4);
  return pOVar1;
}
