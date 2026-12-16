// 功能：构造 ServerSideEncryptionRule 对象。
// 名称：ServerSideEncryptionRule
// 地址：0x2efc14
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ServerSideEncryptionRule::ServerSideEncryptionRule(Aws::S3::Model::ServerSideEncryptionRule&&)
    */

ServerSideEncryptionRule * __thiscall
Aws::S3::Model::ServerSideEncryptionRule::ServerSideEncryptionRule
          (ServerSideEncryptionRule *this,ServerSideEncryptionRule *param_1)

{
  ServerSideEncryptionByDefault::ServerSideEncryptionByDefault
            ((ServerSideEncryptionByDefault *)this,(ServerSideEncryptionByDefault *)param_1);
  this[0x24] = param_1[0x24];
  this[0x25] = param_1[0x25];
  this[0x26] = param_1[0x26];
  return this;
}
