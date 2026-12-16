// 功能：vector：返回元素数量。
// 名称：size
// 地址：0x2d59fe
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::MetricsConfiguration,
   std::allocator<Aws::S3::Model::MetricsConfiguration> >::size() const */

int __thiscall
std::
vector<Aws::S3::Model::MetricsConfiguration,std::allocator<Aws::S3::Model::MetricsConfiguration>>::
size(vector<Aws::S3::Model::MetricsConfiguration,std::allocator<Aws::S3::Model::MetricsConfiguration>>
     *this)

{
  return (*(int *)(this + 4) - *(int *)this >> 5) * -0x49249249;
}
