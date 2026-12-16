// 功能：读取并返回 this 偏移 0x100 处的字段。
// 名称：RangeStart
// 地址：0x191e90
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DownloadObjectRequest::RangeStart() const */

undefined8 __thiscall
AlibabaCloud::OSS::DownloadObjectRequest::RangeStart(DownloadObjectRequest *this)

{
  return *(undefined8 *)(this + 0x100);
}
