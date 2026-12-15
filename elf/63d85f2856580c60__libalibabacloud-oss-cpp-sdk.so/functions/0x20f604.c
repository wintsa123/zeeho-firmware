// 功能：读取并返回 this 偏移 0x20 处的字段。
// 名称：IntranetDownloadBandwidth
// 地址：0x20f604
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::QosConfiguration::IntranetDownloadBandwidth() const */

undefined8 __thiscall
AlibabaCloud::OSS::QosConfiguration::IntranetDownloadBandwidth(QosConfiguration *this)

{
  return *(undefined8 *)(this + 0x20);
}
