// 功能：返回表达式 *(undefined1 *)(*param_1 + (uint)*(ushort *)(param_1 + 1) + 1) 的值。
// 名称：obex_iterator_get_data_8
// 地址：0x6f4e0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined1 obex_iterator_get_data_8(int *param_1)

{
  return *(undefined1 *)(*param_1 + (uint)*(ushort *)(param_1 + 1) + 1);
}
