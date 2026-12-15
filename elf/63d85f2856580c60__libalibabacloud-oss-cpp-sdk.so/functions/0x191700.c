// 功能：读取并返回 this 偏移 0x108 处的字段。
// 名称：TransferedBytes
// 地址：0x191700
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::HttpRequest::TransferedBytes() const */

undefined8 __thiscall AlibabaCloud::OSS::HttpRequest::TransferedBytes(HttpRequest *this)

{
  return *(undefined8 *)(this + 0x108);
}
