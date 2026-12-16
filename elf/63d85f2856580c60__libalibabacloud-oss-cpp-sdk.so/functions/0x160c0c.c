// 功能：通过过程链接表转发对 std::__shared_ptr::operator.cast.to.bool 的调用。
// 名称：operator.cast.to.bool
// 地址：0x160c0c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool __thiscall std::__shared_ptr::operator_cast_to_bool(__shared_ptr *this)

{
  bool bVar1;

  bVar1 = operator_cast_to_bool(this);
  return bVar1;
}
