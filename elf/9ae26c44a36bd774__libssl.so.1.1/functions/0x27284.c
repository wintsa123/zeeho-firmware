// 功能：将 0 写入 param_1 偏移 0xc 处的字段。
// 名称：FUN_00027284
// 地址：0x27284
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00027284(int param_1)

{
  *(undefined8 *)(param_1 + 0xc) = 0;
  return;
}
