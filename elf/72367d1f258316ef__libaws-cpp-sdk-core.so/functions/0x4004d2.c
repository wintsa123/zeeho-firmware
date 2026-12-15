// 功能：构造 TlsConnectionOptions 对象。
// 名称：TlsConnectionOptions
// 地址：0x4004d2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::TlsConnectionOptions::TlsConnectionOptions() */

TlsConnectionOptions * __thiscall
Aws::Crt::Io::TlsConnectionOptions::TlsConnectionOptions(TlsConnectionOptions *this)

{
  *(undefined4 *)(this + 0x28) = 0;
  this[0x2c] = (TlsConnectionOptions)0x0;
  return this;
}
