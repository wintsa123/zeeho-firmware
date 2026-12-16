// 功能：MultipartUploadCryptoContext：设置 ContentMaterial。
// 名称：setContentMaterial
// 地址：0x1a80a2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::MultipartUploadCryptoContext::setContentMaterial(AlibabaCloud::OSS::ContentCryptoMaterial
   const&) */

void __thiscall
AlibabaCloud::OSS::MultipartUploadCryptoContext::setContentMaterial
          (MultipartUploadCryptoContext *this,ContentCryptoMaterial *param_1)

{
  ContentCryptoMaterial::operator=((ContentCryptoMaterial *)this,param_1);
  return;
}
