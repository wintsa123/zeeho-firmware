// 功能：读取并返回 this 偏移 0x98 处的字段。
// 名称：PartSize
// 地址：0x1a7fcc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::MultipartUploadCryptoContext::PartSize() const */

undefined8 __thiscall
AlibabaCloud::OSS::MultipartUploadCryptoContext::PartSize(MultipartUploadCryptoContext *this)

{
  return *(undefined8 *)(this + 0x98);
}
