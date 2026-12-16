// 功能：通过过程链接表转发对 __gnu_cxx::__normal_iterator::base 的调用。
// 名称：base
// 地址：0x1b0e18
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::IntelligentTieringConfiguration*,std::vector<Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>>
::base(__normal_iterator<Aws::S3::Model::IntelligentTieringConfiguration*,std::vector<Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>>
       *this)

{
  base(this);
  return;
}
