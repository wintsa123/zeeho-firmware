// 功能：实现 CsrBitCountSparse：检查条件或比较数据并返回判断结果；调用 block，包含循环遍历。
// 名称：CsrBitCountSparse
// 地址：0x29113c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0029116c) */

void CsrBitCountSparse(uint param_1)

{
  for (; param_1 != 0; param_1 = param_1 & param_1 - 1) {
  }
  return;
}
