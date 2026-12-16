// 功能：通过过程链接表转发对 std::vector::emplace_back 的调用。
// 名称：emplace_back<Aws::S3::Model::Object>
// 地址：0x1beca8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>>::
emplace_back<Aws::S3::Model::Object>
          (vector<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>> *this,
          Object *param_1)

{
  emplace_back<Aws::S3::Model::Object>(this,param_1);
  return;
}
