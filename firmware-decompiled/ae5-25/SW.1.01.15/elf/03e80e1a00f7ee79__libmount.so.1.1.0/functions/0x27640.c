// 功能：读取并返回 param_1 偏移 0x7c 处的字段。
// 名称：mnt_context_get_helper_status
// 地址：0x27640
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_context_get_helper_status(int param_1)

{
  return *(undefined4 *)(param_1 + 0x7c);
}
