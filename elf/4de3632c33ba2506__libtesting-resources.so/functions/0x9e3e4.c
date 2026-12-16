// 功能：AssertionResult：将对象转换为布尔值。
// 名称：operator.cast.to.bool
// 地址：0x9e3e4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::AssertionResult::operator bool() const */

bool __thiscall testing::AssertionResult::operator_cast_to_bool(AssertionResult *this)

{
  return (bool)*this;
}
