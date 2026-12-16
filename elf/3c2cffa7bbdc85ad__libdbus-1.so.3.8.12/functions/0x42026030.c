// 功能：读取并返回 param_1 偏移 0x18 处的字段。
// 名称：FUN_42026030
// 地址：0x42026030
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_42026030(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}
