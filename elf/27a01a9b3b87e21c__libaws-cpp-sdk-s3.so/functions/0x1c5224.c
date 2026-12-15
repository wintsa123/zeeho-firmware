// 功能：通过过程链接表转发对 __gnu_cxx::__normal_iterator::operator++ 的调用。
// 名称：operator++
// 地址：0x1c5224
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::Grant_const*,std::vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>>
::operator++(__normal_iterator<Aws::S3::Model::Grant_const*,std::vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>>
             *this)

{
  operator++(this);
  return;
}
