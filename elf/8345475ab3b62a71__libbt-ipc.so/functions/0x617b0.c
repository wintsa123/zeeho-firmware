// 功能：将调用转交给 de_get_element_type。
// 名称：des_iterator_get_type
// 地址：0x617b0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void des_iterator_get_type(int *param_1)

{
  de_get_element_type(*param_1 + (uint)*(ushort *)(param_1 + 1));
  return;
}
