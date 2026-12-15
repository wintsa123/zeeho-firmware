// 功能：AsymmetricCipher：设置 PrivateKey。
// 名称：setPrivateKey
// 地址：0x1ab6ce
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::AsymmetricCipher::setPrivateKey(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::AsymmetricCipher::setPrivateKey(AsymmetricCipher *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x58),param_1);
  return;
}
