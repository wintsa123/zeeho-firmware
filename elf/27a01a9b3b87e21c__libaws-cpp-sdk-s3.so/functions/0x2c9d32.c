// 功能：构造 ErrorDocument 对象。
// 名称：ErrorDocument
// 地址：0x2c9d32
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ErrorDocument::ErrorDocument(Aws::S3::Model::ErrorDocument&&) */

ErrorDocument * __thiscall
Aws::S3::Model::ErrorDocument::ErrorDocument(ErrorDocument *this,ErrorDocument *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  this[0x18] = param_1[0x18];
  return this;
}
