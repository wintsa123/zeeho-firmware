// 功能：读取并返回 param_1 偏移 0xc 处的字段。
// 名称：FUN_000351b8
// 地址：0x351b8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000351b8(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}
