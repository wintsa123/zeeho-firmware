// 功能：调用 _S_do_relocate 并返回其结果。
// 名称：_S_relocate
// 地址：0x2e41de
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::Event, std::allocator<Aws::S3::Model::Event>
   >::_S_relocate(Aws::S3::Model::Event*, Aws::S3::Model::Event*, Aws::S3::Model::Event*,
   std::allocator<Aws::S3::Model::Event>&) */

undefined4
std::vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>>::_S_relocate
          (Event *param_1,Event *param_2,Event *param_3,allocator *param_4)

{
  undefined4 uVar1;

  uVar1 = _S_do_relocate(param_1,param_2,param_3,param_4);
  return uVar1;
}
