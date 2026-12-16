// 功能：读取并返回 this 偏移 0x18 处的字段。
// 名称：TotalDownloadBandwidth
// 地址：0x20f5e8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::QosConfiguration::TotalDownloadBandwidth() const */

undefined8 __thiscall
AlibabaCloud::OSS::QosConfiguration::TotalDownloadBandwidth(QosConfiguration *this)

{
  return *(undefined8 *)(this + 0x18);
}
