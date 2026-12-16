// 功能：实现 _S_do_relocate：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::Part>>。
// 名称：_S_do_relocate
// 地址：0x2f2e2e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::Part, std::allocator<Aws::S3::Model::Part>
   >::_S_do_relocate(Aws::S3::Model::Part*, Aws::S3::Model::Part*, Aws::S3::Model::Part*,
   std::allocator<Aws::S3::Model::Part>&, std::integral_constant<bool, true>) */

Part * std::vector<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>>::_S_do_relocate
                 (Part *param_1,Part *param_2,Part *param_3,allocator *param_4)

{
  Part *pPVar1;

  pPVar1 = __relocate_a<Aws::S3::Model::Part*,Aws::S3::Model::Part*,std::allocator<Aws::S3::Model::Part>>
                     (param_1,param_2,param_3,param_4);
  return pPVar1;
}
