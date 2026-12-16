// 功能：通过过程链接表转发对 std::function::operator.cast.to.bool 的调用。
// 名称：operator.cast.to.bool
// 地址：0x311c10
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool __thiscall std::function::operator_cast_to_bool(function *this)

{
  bool bVar1;

  bVar1 = operator_cast_to_bool(this);
  return bVar1;
}
