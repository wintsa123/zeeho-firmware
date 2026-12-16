// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::S3::Model::Tag>
// 地址：0x2ef734
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::S3::Model::Tag>::destroy<Aws::S3::Model::Tag>(Aws::S3::Model::Tag*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::Tag>::destroy<Aws::S3::Model::Tag>
          (new_allocator<Aws::S3::Model::Tag> *this,Tag *param_1)

{
  Aws::S3::Model::Tag::~Tag(param_1);
  return;
}
