// 功能：InputStream：将对象转换为布尔值。
// 名称：operator.cast.to.bool
// 地址：0x3fa114
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::InputStream::operator bool() const */

bool __thiscall Aws::Crt::Io::InputStream::operator_cast_to_bool(InputStream *this)

{
  undefined1 uVar1;

  uVar1 = (**(code **)(*(int *)this + 8))(this);
  return (bool)uVar1;
}
