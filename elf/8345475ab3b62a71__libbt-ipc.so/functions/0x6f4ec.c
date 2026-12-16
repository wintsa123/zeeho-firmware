// 功能：将调用转交给 big_endian_read_32。
// 名称：obex_iterator_get_data_32
// 地址：0x6f4ec
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void obex_iterator_get_data_32(undefined4 *param_1)

{
  big_endian_read_32(*param_1,*(ushort *)(param_1 + 1) + 1);
  return;
}
