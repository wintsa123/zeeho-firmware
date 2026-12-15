// 功能：构造 ServerSideEncryptionRule 对象。
// 名称：ServerSideEncryptionRule
// 地址：0x21fc88
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ServerSideEncryptionRule::ServerSideEncryptionRule() */

ServerSideEncryptionRule * __thiscall
Aws::S3::Model::ServerSideEncryptionRule::ServerSideEncryptionRule(ServerSideEncryptionRule *this)

{
  ServerSideEncryptionByDefault::ServerSideEncryptionByDefault
            ((ServerSideEncryptionByDefault *)this);
  this[0x24] = (ServerSideEncryptionRule)0x0;
  this[0x25] = (ServerSideEncryptionRule)0x0;
  this[0x26] = (ServerSideEncryptionRule)0x0;
  return this;
}
