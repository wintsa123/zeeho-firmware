// 功能：构造 IndexDocument 对象。
// 名称：IndexDocument
// 地址：0x2c9d0a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::IndexDocument::IndexDocument(Aws::S3::Model::IndexDocument&&) */

IndexDocument * __thiscall
Aws::S3::Model::IndexDocument::IndexDocument(IndexDocument *this,IndexDocument *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  this[0x18] = param_1[0x18];
  return this;
}
