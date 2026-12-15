// 功能：通过过程链接表转发对 __gnu_cxx::__normal_iterator::base 的调用。
// 名称：base
// 地址：0x1b58ac
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::DeleteMarkerEntry*,std::vector<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>>
::base(__normal_iterator<Aws::S3::Model::DeleteMarkerEntry*,std::vector<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>>
       *this)

{
  base(this);
  return;
}
