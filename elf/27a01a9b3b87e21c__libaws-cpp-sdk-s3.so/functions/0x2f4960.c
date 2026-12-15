// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::S3::Model::ObjectIdentifier>
// 地址：0x2f4960
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::S3::Model::ObjectIdentifier>::destroy<Aws::S3::Model::ObjectIdentifier>(Aws::S3::Model::ObjectIdentifier*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::ObjectIdentifier>::
destroy<Aws::S3::Model::ObjectIdentifier>
          (new_allocator<Aws::S3::Model::ObjectIdentifier> *this,ObjectIdentifier *param_1)

{
  Aws::S3::Model::ObjectIdentifier::~ObjectIdentifier(param_1);
  return;
}
