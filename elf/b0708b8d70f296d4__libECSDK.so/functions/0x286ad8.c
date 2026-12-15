// 功能：sentry：将对象转换为布尔值。
// 名称：operator.cast.to.bool
// 地址：0x286ad8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wostream::sentry::operator bool() const */

bool __thiscall std::wostream::sentry::operator_cast_to_bool(sentry *this)

{
  return (bool)*this;
}
