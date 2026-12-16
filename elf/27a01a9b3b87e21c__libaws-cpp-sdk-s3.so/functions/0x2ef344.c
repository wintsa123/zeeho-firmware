// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::S3::Model::Error>
// 地址：0x2ef344
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::S3::Model::Error>::destroy<Aws::S3::Model::Error>(Aws::S3::Model::Error*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::Error>::destroy<Aws::S3::Model::Error>
          (new_allocator<Aws::S3::Model::Error> *this,Error *param_1)

{
  Aws::S3::Model::Error::~Error(param_1);
  return;
}
