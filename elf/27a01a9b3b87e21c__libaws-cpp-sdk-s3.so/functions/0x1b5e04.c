// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::S3::Model::ObjectIdentifier,Aws::S3::Model::ObjectIdentifier>
// 地址：0x1b5e04
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::ObjectIdentifier>::
construct<Aws::S3::Model::ObjectIdentifier,Aws::S3::Model::ObjectIdentifier>
          (new_allocator<Aws::S3::Model::ObjectIdentifier> *this,ObjectIdentifier *param_1,
          ObjectIdentifier *param_2)

{
  construct<Aws::S3::Model::ObjectIdentifier,Aws::S3::Model::ObjectIdentifier>(this,param_1,param_2)
  ;
  return;
}
