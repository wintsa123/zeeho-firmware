// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::IntelligentTieringConfiguration,Aws::S3::Model::IntelligentTieringConfiguration>
// 地址：0x2f1d90
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::S3::Model::IntelligentTieringConfiguration>::construct<Aws::S3::Model::IntelligentTieringConfiguration,
   Aws::S3::Model::IntelligentTieringConfiguration>(Aws::S3::Model::IntelligentTieringConfiguration*,
   Aws::S3::Model::IntelligentTieringConfiguration&&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::IntelligentTieringConfiguration>::
construct<Aws::S3::Model::IntelligentTieringConfiguration,Aws::S3::Model::IntelligentTieringConfiguration>
          (new_allocator<Aws::S3::Model::IntelligentTieringConfiguration> *this,
          IntelligentTieringConfiguration *param_1,IntelligentTieringConfiguration *param_2)

{
  IntelligentTieringConfiguration *pIVar1;
  IntelligentTieringConfiguration *this_00;

  pIVar1 = std::forward<Aws::S3::Model::IntelligentTieringConfiguration>((type *)param_2);
  this_00 = operator_new(0xc0,param_1);
  Aws::S3::Model::IntelligentTieringConfiguration::IntelligentTieringConfiguration(this_00,pIVar1);
  return;
}
