// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000393dc，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00013b4c
// 地址：0x13b4c
// 组件：libspchardet.so
// 反编译器：Ghidra 12.2

float FUN_00013b4c(void)

{
  uint uVar1;
  float fVar2;

  if (5 < DAT_000393dc) {
    return 0.99;
  }
  fVar2 = 0.99;
  for (uVar1 = 0; uVar1 != DAT_000393dc; uVar1 = uVar1 + 1) {
    fVar2 = fVar2 * 0.5;
  }
  return 1.0 - fVar2;
}
