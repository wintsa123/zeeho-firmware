// 功能：vector：返回元素数量。
// 名称：size
// 地址：0x2d4600
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::TargetGrant, std::allocator<Aws::S3::Model::TargetGrant> >::size()
   const */

int __thiscall
std::vector<Aws::S3::Model::TargetGrant,std::allocator<Aws::S3::Model::TargetGrant>>::size
          (vector<Aws::S3::Model::TargetGrant,std::allocator<Aws::S3::Model::TargetGrant>> *this)

{
  return (*(int *)(this + 4) - *(int *)this >> 2) * 0x3e0f83e1;
}
