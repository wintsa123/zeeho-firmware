// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::ObjectVersion,Aws::S3::Model::ObjectVersion>
// 地址：0x2f293c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::S3::Model::ObjectVersion>::construct<Aws::S3::Model::ObjectVersion,
   Aws::S3::Model::ObjectVersion>(Aws::S3::Model::ObjectVersion*, Aws::S3::Model::ObjectVersion&&)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::ObjectVersion>::
construct<Aws::S3::Model::ObjectVersion,Aws::S3::Model::ObjectVersion>
          (new_allocator<Aws::S3::Model::ObjectVersion> *this,ObjectVersion *param_1,
          ObjectVersion *param_2)

{
  ObjectVersion *pOVar1;
  ObjectVersion *this_00;

  pOVar1 = std::forward<Aws::S3::Model::ObjectVersion>((type *)param_2);
  this_00 = operator_new(0xf8,param_1);
  Aws::S3::Model::ObjectVersion::ObjectVersion(this_00,pOVar1);
  return;
}
