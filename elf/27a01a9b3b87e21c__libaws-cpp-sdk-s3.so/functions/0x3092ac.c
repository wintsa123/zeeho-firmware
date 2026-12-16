// 功能：析构 SelectObjectContentHandler 对象。
// 名称：~SelectObjectContentHandler
// 地址：0x3092ac
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::SelectObjectContentHandler::~SelectObjectContentHandler() */

SelectObjectContentHandler * __thiscall
Aws::S3::Model::SelectObjectContentHandler::~SelectObjectContentHandler
          (SelectObjectContentHandler *this)

{
  ~SelectObjectContentHandler(this);
  operator_delete(this);
  return this;
}
