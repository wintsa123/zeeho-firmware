// 功能：ios：将对象转换为布尔值。
// 名称：operator.cast.to.bool
// 地址：0x41cea8b8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ios::operator bool() const */

bool __thiscall std::ios::operator_cast_to_bool(ios *this)

{
  return (*(uint *)(this + 0x14) & 5) == 0;
}
