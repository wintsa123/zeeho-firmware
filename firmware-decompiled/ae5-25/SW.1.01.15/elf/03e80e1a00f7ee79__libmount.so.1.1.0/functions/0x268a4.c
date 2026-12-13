// 功能：读取并返回 param_1 偏移 0x38 处的字段。
// 名称：mnt_context_get_optsmode
// 地址：0x268a4
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_context_get_optsmode(int param_1)

{
  return *(undefined4 *)(param_1 + 0x38);
}
