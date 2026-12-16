// 功能：析构 GetSymlinkResult 对象。
// 名称：~GetSymlinkResult
// 地址：0x19c64c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetSymlinkResult::~GetSymlinkResult() */

GetSymlinkResult * __thiscall
AlibabaCloud::OSS::GetSymlinkResult::~GetSymlinkResult(GetSymlinkResult *this)

{
  ~GetSymlinkResult(this);
  operator_delete(this);
  return this;
}
