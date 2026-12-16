// 功能：TlsConnectionOptions：将对象转换为布尔值。
// 名称：operator.cast.to.bool
// 地址：0x3f74fe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::TlsConnectionOptions::operator bool() const */

bool __thiscall
Aws::Crt::Io::TlsConnectionOptions::operator_cast_to_bool(TlsConnectionOptions *this)

{
  undefined1 uVar1;

  uVar1 = isValid(this);
  return (bool)uVar1;
}
