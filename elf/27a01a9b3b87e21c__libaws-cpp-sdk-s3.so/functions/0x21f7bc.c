// 功能：构造 ServerSideEncryptionByDefault 对象。
// 名称：ServerSideEncryptionByDefault
// 地址：0x21f7bc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ServerSideEncryptionByDefault::ServerSideEncryptionByDefault(Aws::Utils::Xml::XmlNode
   const&) */

ServerSideEncryptionByDefault * __thiscall
Aws::S3::Model::ServerSideEncryptionByDefault::ServerSideEncryptionByDefault
          (ServerSideEncryptionByDefault *this,XmlNode *param_1)

{
  *(undefined4 *)this = 0;
  this[4] = (ServerSideEncryptionByDefault)0x0;
  std::__cxx11::string::string((string *)(this + 8));
  this[0x20] = (ServerSideEncryptionByDefault)0x0;
  operator=(this,param_1);
  return this;
}
