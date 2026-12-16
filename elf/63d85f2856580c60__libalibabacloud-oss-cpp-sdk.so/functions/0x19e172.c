// 功能：读取并返回 this 偏移 0xd4 处的字段。
// 名称：RequestPayer
// 地址：0x19e172
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssResumableBaseRequest::RequestPayer() const */

undefined4 __thiscall
AlibabaCloud::OSS::OssResumableBaseRequest::RequestPayer(OssResumableBaseRequest *this)

{
  return *(undefined4 *)(this + 0xd4);
}
