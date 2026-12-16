// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::S3::Model::Rule>
// 地址：0x2f4dbc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::S3::Model::Rule>::destroy<Aws::S3::Model::Rule>(Aws::S3::Model::Rule*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::Rule>::destroy<Aws::S3::Model::Rule>
          (new_allocator<Aws::S3::Model::Rule> *this,Rule *param_1)

{
  Aws::S3::Model::Rule::~Rule(param_1);
  return;
}
