// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::S3::Model::CORSRule>
// 地址：0x2ef9ba
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::S3::Model::CORSRule>::destroy<Aws::S3::Model::CORSRule>(Aws::S3::Model::CORSRule*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::CORSRule>::destroy<Aws::S3::Model::CORSRule>
          (new_allocator<Aws::S3::Model::CORSRule> *this,CORSRule *param_1)

{
  Aws::S3::Model::CORSRule::~CORSRule(param_1);
  return;
}
