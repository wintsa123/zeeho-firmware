// 功能：vector：在末尾添加元素。
// 名称：push_back
// 地址：0x2bbeea
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::CORSRule, std::allocator<Aws::S3::Model::CORSRule>
   >::push_back(Aws::S3::Model::CORSRule&&) */

void __thiscall
std::vector<Aws::S3::Model::CORSRule,std::allocator<Aws::S3::Model::CORSRule>>::push_back
          (vector<Aws::S3::Model::CORSRule,std::allocator<Aws::S3::Model::CORSRule>> *this,
          CORSRule *param_1)

{
  type *ptVar1;

  ptVar1 = move<Aws::S3::Model::CORSRule&>(param_1);
  emplace_back<Aws::S3::Model::CORSRule>(this,(CORSRule *)ptVar1);
  return;
}
