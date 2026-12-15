// 功能：设置 PKCS#11 用户 PIN：把字符串存入 TlsContextPkcs11Options 的 user pin 字段。
// 名称：SetUserPin
// 地址：0x4002ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::TlsContextPkcs11Options::SetUserPin(std::__cxx11::basic_string<char,
   std::char_traits<char>, Aws::Crt::StlAllocator<char> > const&) */

void __thiscall
Aws::Crt::Io::TlsContextPkcs11Options::SetUserPin
          (TlsContextPkcs11Options *this,basic_string *param_1)

{
  Optional<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>::
  operator=((Optional<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>
             *)(this + 0x18),param_1);
  return;
}
