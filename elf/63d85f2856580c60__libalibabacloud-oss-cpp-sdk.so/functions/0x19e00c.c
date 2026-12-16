// 功能：读取并返回 this 偏移 0x78 处的字段。
// 名称：PartSize
// 地址：0x19e00c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssResumableBaseRequest::PartSize() const */

undefined8 __thiscall
AlibabaCloud::OSS::OssResumableBaseRequest::PartSize(OssResumableBaseRequest *this)

{
  return *(undefined8 *)(this + 0x78);
}
