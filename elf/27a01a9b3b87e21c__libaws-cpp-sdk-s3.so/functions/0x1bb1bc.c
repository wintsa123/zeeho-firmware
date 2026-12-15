// 功能：通过过程链接表转发对 __gnu_cxx::__aligned_buffer::_M_ptr 的调用。
// 名称：_M_ptr
// 地址：0x1bb1bc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::
__aligned_buffer<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>>
::_M_ptr(__aligned_buffer<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>>
         *this)

{
  _M_ptr(this);
  return;
}
