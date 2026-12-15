// 功能：析构 RestoreObjectResult 对象。
// 名称：~RestoreObjectResult
// 地址：0x19c5e4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::RestoreObjectResult::~RestoreObjectResult() */

RestoreObjectResult * __thiscall
AlibabaCloud::OSS::RestoreObjectResult::~RestoreObjectResult(RestoreObjectResult *this)

{
  ~RestoreObjectResult(this);
  operator_delete(this);
  return this;
}
