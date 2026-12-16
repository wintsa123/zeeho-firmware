// 功能：析构 ListObjectVersionsResult 对象。
// 名称：~ListObjectVersionsResult
// 地址：0x19c93c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListObjectVersionsResult::~ListObjectVersionsResult() */

ListObjectVersionsResult * __thiscall
AlibabaCloud::OSS::ListObjectVersionsResult::~ListObjectVersionsResult
          (ListObjectVersionsResult *this)

{
  ~ListObjectVersionsResult(this);
  operator_delete(this);
  return this;
}
