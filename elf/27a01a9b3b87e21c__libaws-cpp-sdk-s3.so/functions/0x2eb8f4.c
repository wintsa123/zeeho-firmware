// 功能：调用 _S_do_relocate 并返回其结果。
// 名称：_S_relocate
// 地址：0x2eb8f4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::Rule, std::allocator<Aws::S3::Model::Rule>
   >::_S_relocate(Aws::S3::Model::Rule*, Aws::S3::Model::Rule*, Aws::S3::Model::Rule*,
   std::allocator<Aws::S3::Model::Rule>&) */

undefined4
std::vector<Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>>::_S_relocate
          (Rule *param_1,Rule *param_2,Rule *param_3,allocator *param_4)

{
  undefined4 uVar1;

  uVar1 = _S_do_relocate(param_1,param_2,param_3,param_4);
  return uVar1;
}
