// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::ObjectIdentifier,Aws::S3::Model::ObjectIdentifier>
// 地址：0x2f49be
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::S3::Model::ObjectIdentifier>::construct<Aws::S3::Model::ObjectIdentifier,
   Aws::S3::Model::ObjectIdentifier>(Aws::S3::Model::ObjectIdentifier*,
   Aws::S3::Model::ObjectIdentifier&&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::ObjectIdentifier>::
construct<Aws::S3::Model::ObjectIdentifier,Aws::S3::Model::ObjectIdentifier>
          (new_allocator<Aws::S3::Model::ObjectIdentifier> *this,ObjectIdentifier *param_1,
          ObjectIdentifier *param_2)

{
  ObjectIdentifier *pOVar1;
  ObjectIdentifier *this_00;

  pOVar1 = std::forward<Aws::S3::Model::ObjectIdentifier>((type *)param_2);
  this_00 = operator_new(0x38,param_1);
  Aws::S3::Model::ObjectIdentifier::ObjectIdentifier(this_00,pOVar1);
  return;
}
