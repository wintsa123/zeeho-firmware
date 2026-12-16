// 功能：读取并返回 this 偏移 0x90 处的字段。
// 名称：DataSize
// 地址：0x1a7fe8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::MultipartUploadCryptoContext::DataSize() const */

undefined8 __thiscall
AlibabaCloud::OSS::MultipartUploadCryptoContext::DataSize(MultipartUploadCryptoContext *this)

{
  return *(undefined8 *)(this + 0x90);
}
