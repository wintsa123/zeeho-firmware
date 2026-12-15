// 功能：TlsConnectionOptions：判断是否为 Valid。
// 名称：isValid
// 地址：0x3f7516
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::TlsConnectionOptions::isValid() const */

TlsConnectionOptions __thiscall
Aws::Crt::Io::TlsConnectionOptions::isValid(TlsConnectionOptions *this)

{
  return this[0x2c];
}
