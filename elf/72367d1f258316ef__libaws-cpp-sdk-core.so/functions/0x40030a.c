// 功能：设置 PKCS#11 私钥对象标签：保存 private key object label 字符串。
// 名称：SetPrivateKeyObjectLabel
// 地址：0x40030a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::TlsContextPkcs11Options::SetPrivateKeyObjectLabel(std::__cxx11::basic_string<char,
   std::char_traits<char>, Aws::Crt::StlAllocator<char> > const&) */

void __thiscall
Aws::Crt::Io::TlsContextPkcs11Options::SetPrivateKeyObjectLabel
          (TlsContextPkcs11Options *this,basic_string *param_1)

{
  Optional<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>::
  operator=((Optional<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>
             *)(this + 0x58),param_1);
  return;
}
