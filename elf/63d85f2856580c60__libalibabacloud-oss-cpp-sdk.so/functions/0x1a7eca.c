// 功能：ContentCryptoMaterial：设置 EncryptedContentKey。
// 名称：setEncryptedContentKey
// 地址：0x1a7eca
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ContentCryptoMaterial::setEncryptedContentKey(std::vector<unsigned char,
   std::allocator<unsigned char> > const&) */

void __thiscall
AlibabaCloud::OSS::ContentCryptoMaterial::setEncryptedContentKey
          (ContentCryptoMaterial *this,vector *param_1)

{
  std::vector<unsigned_char,std::allocator<unsigned_char>>::operator=
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x60),param_1);
  return;
}
