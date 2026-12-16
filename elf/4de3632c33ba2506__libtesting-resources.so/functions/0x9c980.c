// 功能：通过过程链接表转发对 testing::internal::ImplicitCast_ 的调用。
// 名称：ImplicitCast_<void_const*>
// 地址：0x9c980
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void * testing::internal::ImplicitCast_<void_const*>(void *param_1)

{
  void *pvVar1;

  pvVar1 = ImplicitCast_<void_const*>(param_1);
  return pvVar1;
}
