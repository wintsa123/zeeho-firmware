// 功能：设置 PKCS#11 令牌标签：保存 token label 字符串。
// 名称：SetTokenLabel
// 地址：0x4002ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::TlsContextPkcs11Options::SetTokenLabel(std::__cxx11::basic_string<char,
   std::char_traits<char>, Aws::Crt::StlAllocator<char> > const&) */

void __thiscall
Aws::Crt::Io::TlsContextPkcs11Options::SetTokenLabel
          (TlsContextPkcs11Options *this,basic_string *param_1)

{
  Optional<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>::
  operator=((Optional<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>
             *)(this + 0x38),param_1);
  return;
}
