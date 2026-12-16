// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::S3::Model::FilterRule>
// 地址：0x2f081c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::S3::Model::FilterRule>::destroy<Aws::S3::Model::FilterRule>(Aws::S3::Model::FilterRule*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::FilterRule>::destroy<Aws::S3::Model::FilterRule>
          (new_allocator<Aws::S3::Model::FilterRule> *this,FilterRule *param_1)

{
  Aws::S3::Model::FilterRule::~FilterRule(param_1);
  return;
}
