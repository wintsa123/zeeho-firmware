// 功能：读取并返回 this 偏移 0x168 处的字段。
// 名称：MaxSkippedRecordsAllowed
// 地址：0x209208
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SelectObjectRequest::MaxSkippedRecordsAllowed() const */

undefined8 __thiscall
AlibabaCloud::OSS::SelectObjectRequest::MaxSkippedRecordsAllowed(SelectObjectRequest *this)

{
  return *(undefined8 *)(this + 0x168);
}
