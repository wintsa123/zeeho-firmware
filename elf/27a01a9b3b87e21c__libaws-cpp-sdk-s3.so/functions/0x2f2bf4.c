// 功能：实现 _S_do_relocate：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::Object>>。
// 名称：_S_do_relocate
// 地址：0x2f2bf4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::Object, std::allocator<Aws::S3::Model::Object>
   >::_S_do_relocate(Aws::S3::Model::Object*, Aws::S3::Model::Object*, Aws::S3::Model::Object*,
   std::allocator<Aws::S3::Model::Object>&, std::integral_constant<bool, true>) */

Object * std::vector<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>>::_S_do_relocate
                   (Object *param_1,Object *param_2,Object *param_3,allocator *param_4)

{
  Object *pOVar1;

  pOVar1 = __relocate_a<Aws::S3::Model::Object*,Aws::S3::Model::Object*,std::allocator<Aws::S3::Model::Object>>
                     (param_1,param_2,param_3,param_4);
  return pOVar1;
}
