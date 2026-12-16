// 功能：从缓冲区指定偏移读取大端16位无符号整数。
// 名称：big_endian_read_16
// 地址：0x54344
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined2 big_endian_read_16(int param_1,int param_2)

{
  return CONCAT11(*(undefined1 *)(param_1 + param_2),*(undefined1 *)(param_1 + param_2 + 1));
}
