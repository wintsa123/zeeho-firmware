// 功能：实现 _S_do_relocate：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::Event>>。
// 名称：_S_do_relocate
// 地址：0x2f0960
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::Event, std::allocator<Aws::S3::Model::Event>
   >::_S_do_relocate(Aws::S3::Model::Event*, Aws::S3::Model::Event*, Aws::S3::Model::Event*,
   std::allocator<Aws::S3::Model::Event>&, std::integral_constant<bool, true>) */

Event * std::vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>>::_S_do_relocate
                  (Event *param_1,Event *param_2,Event *param_3,allocator *param_4)

{
  Event *pEVar1;

  pEVar1 = __relocate_a<Aws::S3::Model::Event*,Aws::S3::Model::Event*,std::allocator<Aws::S3::Model::Event>>
                     (param_1,param_2,param_3,param_4);
  return pEVar1;
}
