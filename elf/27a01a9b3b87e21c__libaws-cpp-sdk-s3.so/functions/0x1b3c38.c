// 功能：通过过程链接表转发对 std::vector::push_back 的调用。
// 名称：push_back
// 地址：0x1b3c38
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<Aws::S3::Model::CORSRule,std::allocator<Aws::S3::Model::CORSRule>>::push_back
          (vector<Aws::S3::Model::CORSRule,std::allocator<Aws::S3::Model::CORSRule>> *this,
          CORSRule *param_1)

{
  push_back(this,param_1);
  return;
}
