// 功能：读取并返回 this 偏移 0x88 处的字段。
// 名称：ThreadNum
// 地址：0x19e084
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssResumableBaseRequest::ThreadNum() const */

undefined4 __thiscall
AlibabaCloud::OSS::OssResumableBaseRequest::ThreadNum(OssResumableBaseRequest *this)

{
  return *(undefined4 *)(this + 0x88);
}
