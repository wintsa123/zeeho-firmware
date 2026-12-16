// 功能：析构 ListObjectsResult 对象。
// 名称：~ListObjectsResult
// 地址：0x185658
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListObjectsResult::~ListObjectsResult() */

ListObjectsResult * __thiscall
AlibabaCloud::OSS::ListObjectsResult::~ListObjectsResult(ListObjectsResult *this)

{
  ~ListObjectsResult(this);
  operator_delete(this);
  return this;
}
