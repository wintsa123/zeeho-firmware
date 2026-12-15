// 功能：读取并返回 this 偏移 0xd8 处的字段。
// 名称：TrafficLimit
// 地址：0x19e1ae
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssResumableBaseRequest::TrafficLimit() const */

undefined8 __thiscall
AlibabaCloud::OSS::OssResumableBaseRequest::TrafficLimit(OssResumableBaseRequest *this)

{
  return *(undefined8 *)(this + 0xd8);
}
