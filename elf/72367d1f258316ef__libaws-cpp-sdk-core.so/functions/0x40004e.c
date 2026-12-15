// 功能：调用 LastErrorOrUnknown 并返回其结果。
// 名称：LastError
// 地址：0x40004e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::TlsContextOptions::LastError() const */

undefined4 Aws::Crt::Io::TlsContextOptions::LastError(void)

{
  undefined4 uVar1;

  uVar1 = LastErrorOrUnknown();
  return uVar1;
}
