// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::S3::Model::Bucket>
// 地址：0x2f215c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::S3::Model::Bucket>::destroy<Aws::S3::Model::Bucket>(Aws::S3::Model::Bucket*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::Bucket>::destroy<Aws::S3::Model::Bucket>
          (new_allocator<Aws::S3::Model::Bucket> *this,Bucket *param_1)

{
  Aws::S3::Model::Bucket::~Bucket(param_1);
  return;
}
