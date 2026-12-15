// 功能：析构 IndexDocument 对象。
// 名称：~IndexDocument
// 地址：0x2b4170
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::IndexDocument::~IndexDocument() */

IndexDocument * __thiscall Aws::S3::Model::IndexDocument::~IndexDocument(IndexDocument *this)

{
  std::__cxx11::string::~string((string *)this);
  return this;
}
