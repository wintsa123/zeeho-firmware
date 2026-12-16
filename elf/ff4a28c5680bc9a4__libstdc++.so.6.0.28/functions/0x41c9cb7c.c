// 功能：分配对象存储空间。
// 名称：operator.new
// 地址：0x41c9cb7c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* operator new(unsigned int, std::align_val_t, std::nothrow_t const&) */

void * operator_new(void)

{
  void *pvVar1;

  pvVar1 = operator_new();
  return pvVar1;
}
