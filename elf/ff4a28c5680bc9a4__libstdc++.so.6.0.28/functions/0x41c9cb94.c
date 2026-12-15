// 功能：调用 operator_new__ 并返回其结果。
// 名称：operator.new[]
// 地址：0x41c9cb94
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* operator new[](unsigned int, std::align_val_t, std::nothrow_t const&) */

void * operator_new__(void)

{
  void *pvVar1;

  pvVar1 = operator_new__();
  return pvVar1;
}
