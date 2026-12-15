// 功能：读取并返回 this 偏移 4 处的字段。
// 名称：Flags
// 地址：0x19f0ea
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ServiceRequest::Flags() const */

undefined4 __thiscall AlibabaCloud::OSS::ServiceRequest::Flags(ServiceRequest *this)

{
  return *(undefined4 *)(this + 4);
}
