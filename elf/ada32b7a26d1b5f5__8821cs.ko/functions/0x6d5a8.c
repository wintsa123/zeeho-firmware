// 功能：读取并返回 param_1 偏移 0xcf8 处的字段。
// 名称：sdio_get_num_of_func
// 地址：0x6d5a8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1 sdio_get_num_of_func(int param_1)

{
  return *(undefined1 *)(param_1 + 0xcf8);
}
