// 功能：通过过程链接表转发对 std::vector::emplace_back 的调用。
// 名称：emplace_back<Aws::S3::Model::NoncurrentVersionTransition>
// 地址：0x1c44ec
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
vector<Aws::S3::Model::NoncurrentVersionTransition,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>
::emplace_back<Aws::S3::Model::NoncurrentVersionTransition>
          (vector<Aws::S3::Model::NoncurrentVersionTransition,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>
           *this,NoncurrentVersionTransition *param_1)

{
  emplace_back<Aws::S3::Model::NoncurrentVersionTransition>(this,param_1);
  return;
}
