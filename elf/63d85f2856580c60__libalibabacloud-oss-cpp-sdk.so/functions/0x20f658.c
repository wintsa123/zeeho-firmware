// 功能：读取并返回 this 偏移 0x38 处的字段。
// 名称：IntranetQps
// 地址：0x20f658
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::QosConfiguration::IntranetQps() const */

undefined8 __thiscall AlibabaCloud::OSS::QosConfiguration::IntranetQps(QosConfiguration *this)

{
  return *(undefined8 *)(this + 0x38);
}
