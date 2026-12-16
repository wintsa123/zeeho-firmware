// 功能：返回表达式 *(undefined4 *)this 的值。
// 名称：GetNativeHandle
// 地址：0x400aae
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::Pkcs11Lib::GetNativeHandle() */

undefined4 __thiscall Aws::Crt::Io::Pkcs11Lib::GetNativeHandle(Pkcs11Lib *this)

{
  return *(undefined4 *)this;
}
