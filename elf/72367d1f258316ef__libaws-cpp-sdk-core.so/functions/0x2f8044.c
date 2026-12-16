// 功能：通过过程链接表转发对 std::atomic::operator.cast.to.bool 的调用。
// 名称：operator.cast.to.bool
// 地址：0x2f8044
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool __thiscall std::atomic::operator_cast_to_bool(atomic *this)

{
  bool bVar1;

  bVar1 = operator_cast_to_bool(this);
  return bVar1;
}
