// 功能：析构 TargetGrant 对象。
// 名称：~TargetGrant
// 地址：0x2b5406
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::TargetGrant::~TargetGrant() */

TargetGrant * __thiscall Aws::S3::Model::TargetGrant::~TargetGrant(TargetGrant *this)

{
  Grantee::~Grantee((Grantee *)this);
  return this;
}
