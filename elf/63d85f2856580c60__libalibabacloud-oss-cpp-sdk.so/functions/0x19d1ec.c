// 功能：析构 ListBucketsResult 对象。
// 名称：~ListBucketsResult
// 地址：0x19d1ec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListBucketsResult::~ListBucketsResult() */

ListBucketsResult * __thiscall
AlibabaCloud::OSS::ListBucketsResult::~ListBucketsResult(ListBucketsResult *this)

{
  ~ListBucketsResult(this);
  operator_delete(this);
  return this;
}
