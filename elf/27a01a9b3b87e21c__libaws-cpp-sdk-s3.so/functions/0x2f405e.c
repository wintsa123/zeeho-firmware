// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::CompletedPart,Aws::S3::Model::CompletedPart>
// 地址：0x2f405e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::S3::Model::CompletedPart>::construct<Aws::S3::Model::CompletedPart,
   Aws::S3::Model::CompletedPart>(Aws::S3::Model::CompletedPart*, Aws::S3::Model::CompletedPart&&)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::CompletedPart>::
construct<Aws::S3::Model::CompletedPart,Aws::S3::Model::CompletedPart>
          (new_allocator<Aws::S3::Model::CompletedPart> *this,CompletedPart *param_1,
          CompletedPart *param_2)

{
  CompletedPart *pCVar1;
  CompletedPart *this_00;

  pCVar1 = std::forward<Aws::S3::Model::CompletedPart>((type *)param_2);
  this_00 = operator_new(0x94,param_1);
  Aws::S3::Model::CompletedPart::CompletedPart(this_00,pCVar1);
  return;
}
