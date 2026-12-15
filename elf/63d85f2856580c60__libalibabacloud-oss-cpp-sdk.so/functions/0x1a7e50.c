// 功能：ContentCryptoMaterial：设置 CipherName。
// 名称：setCipherName
// 地址：0x1a7e50
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ContentCryptoMaterial::setCipherName(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::ContentCryptoMaterial::setCipherName(ContentCryptoMaterial *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x18),param_1);
  return;
}
