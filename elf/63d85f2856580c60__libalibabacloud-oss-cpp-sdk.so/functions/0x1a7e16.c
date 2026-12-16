// 功能：ContentCryptoMaterial：设置 ContentKey。
// 名称：setContentKey
// 地址：0x1a7e16
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ContentCryptoMaterial::setContentKey(std::vector<unsigned char,
   std::allocator<unsigned char> > const&) */

void __thiscall
AlibabaCloud::OSS::ContentCryptoMaterial::setContentKey(ContentCryptoMaterial *this,vector *param_1)

{
  std::vector<unsigned_char,std::allocator<unsigned_char>>::operator=
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)this,param_1);
  return;
}
