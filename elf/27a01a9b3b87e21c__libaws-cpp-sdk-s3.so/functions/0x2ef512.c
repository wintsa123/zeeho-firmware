// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::S3::Model::Grant>
// 地址：0x2ef512
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::S3::Model::Grant>::destroy<Aws::S3::Model::Grant>(Aws::S3::Model::Grant*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::Grant>::destroy<Aws::S3::Model::Grant>
          (new_allocator<Aws::S3::Model::Grant> *this,Grant *param_1)

{
  Aws::S3::Model::Grant::~Grant(param_1);
  return;
}
