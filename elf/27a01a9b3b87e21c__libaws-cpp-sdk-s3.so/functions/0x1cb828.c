// 功能：构造 AccessControlTranslation 对象。
// 名称：AccessControlTranslation
// 地址：0x1cb828
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::AccessControlTranslation::AccessControlTranslation() */

AccessControlTranslation * __thiscall
Aws::S3::Model::AccessControlTranslation::AccessControlTranslation(AccessControlTranslation *this)

{
  *(undefined4 *)this = 0;
  this[4] = (AccessControlTranslation)0x0;
  return this;
}
