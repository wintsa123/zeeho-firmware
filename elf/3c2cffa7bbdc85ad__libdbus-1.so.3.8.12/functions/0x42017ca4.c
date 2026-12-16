// 功能：读取并返回 param_1 偏移 0x44 处的字段。
// 名称：FUN_42017ca4
// 地址：0x42017ca4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_42017ca4(int param_1)

{
  return *(undefined4 *)(param_1 + 0x44);
}
