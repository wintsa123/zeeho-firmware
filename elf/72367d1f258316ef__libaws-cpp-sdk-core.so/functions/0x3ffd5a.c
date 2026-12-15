// 功能：构造 TlsContextOptions 对象。
// 名称：TlsContextOptions
// 地址：0x3ffd5a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::TlsContextOptions::TlsContextOptions() */

TlsContextOptions * __thiscall
Aws::Crt::Io::TlsContextOptions::TlsContextOptions(TlsContextOptions *this)

{
  *(undefined ***)this = &PTR__TlsContextOptions_00660724;
  this[0x58] = (TlsContextOptions)0x0;
  memset(this + 4,0,0x54);
  return this;
}
