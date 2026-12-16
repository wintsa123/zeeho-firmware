// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历。
// 名称：FUN_0003b638
// 地址：0x3b638
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003b638(uint param_1)

{
  uint uVar1;

  for (uVar1 = 0; (param_1 >> (uVar1 & 0xff) != 0 && (uVar1 != 0x20)); uVar1 = uVar1 + 1) {
  }
  return;
}
