// 功能：integral_constant：将对象转换为布尔值。
// 名称：operator.cast.to.bool
// 地址：0x23027e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::integral_constant<bool, true>::operator bool() const */

bool __thiscall std::integral_constant::operator_cast_to_bool(integral_constant *this)

{
  return true;
}
