// 功能：读取并返回 this 偏移 0xb0 处的字段。
// 名称：CRC64
// 地址：0x1de198
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CompleteMultipartUploadResult::CRC64() const */

undefined8 __thiscall
AlibabaCloud::OSS::CompleteMultipartUploadResult::CRC64(CompleteMultipartUploadResult *this)

{
  return *(undefined8 *)(this + 0xb0);
}
