// 功能：读取并返回 param_1 偏移 0x5c 处的字段。
// 名称：FUN_00021de4
// 地址：0x21de4
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_00021de4(int param_1)

{
  return *(undefined4 *)(param_1 + 0x5c);
}
