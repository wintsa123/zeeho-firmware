// 功能：读取并返回 param_1 偏移 8 处的字段。
// 名称：mnt_iter_get_direction
// 地址：0x1b8b8
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_iter_get_direction(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}
