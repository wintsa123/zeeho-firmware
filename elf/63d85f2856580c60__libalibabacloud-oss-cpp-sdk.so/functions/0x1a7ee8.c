// 功能：ContentCryptoMaterial：设置 EncryptedContentIV。
// 名称：setEncryptedContentIV
// 地址：0x1a7ee8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ContentCryptoMaterial::setEncryptedContentIV(std::vector<unsigned char,
   std::allocator<unsigned char> > const&) */

void __thiscall
AlibabaCloud::OSS::ContentCryptoMaterial::setEncryptedContentIV
          (ContentCryptoMaterial *this,vector *param_1)

{
  std::vector<unsigned_char,std::allocator<unsigned_char>>::operator=
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x6c),param_1);
  return;
}
