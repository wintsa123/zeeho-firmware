// 功能：vector：返回元素数量。
// 名称：size
// 地址：0x2da4ec
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::Rule, std::allocator<Aws::S3::Model::Rule> >::size() const */

int __thiscall
std::vector<Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>>::size
          (vector<Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>> *this)

{
  return (*(int *)(this + 4) - *(int *)this >> 4) * -0x3b13b13b;
}
