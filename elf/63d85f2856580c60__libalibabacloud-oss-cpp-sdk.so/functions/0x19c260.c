// 功能：析构 ListMultipartUploadsResult 对象。
// 名称：~ListMultipartUploadsResult
// 地址：0x19c260
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListMultipartUploadsResult::~ListMultipartUploadsResult() */

ListMultipartUploadsResult * __thiscall
AlibabaCloud::OSS::ListMultipartUploadsResult::~ListMultipartUploadsResult
          (ListMultipartUploadsResult *this)

{
  ~ListMultipartUploadsResult(this);
  operator_delete(this);
  return this;
}
