// 功能：通过过程链接表转发对 std::vector::emplace_back 的调用。
// 名称：emplace_back<Aws::S3::Model::FilterRule>
// 地址：0x1afed0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>::
emplace_back<Aws::S3::Model::FilterRule>
          (vector<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>> *this,
          FilterRule *param_1)

{
  emplace_back<Aws::S3::Model::FilterRule>(this,param_1);
  return;
}
