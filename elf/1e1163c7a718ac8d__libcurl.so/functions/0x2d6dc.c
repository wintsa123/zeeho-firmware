// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_0002d6dc
// 地址：0x2d6dc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

uint FUN_0002d6dc(uint param_1)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;

  uVar1 = param_1 - 9;
  bVar3 = 0x1f < param_1;
  bVar2 = param_1 == 0x20;
  if (!bVar2) {
    bVar3 = 3 < uVar1;
  }
  if (!bVar3 || (bVar2 || uVar1 == 4)) {
    param_1 = 1;
  }
  if (bVar3 && (!bVar2 && uVar1 != 4)) {
    param_1 = 0;
  }
  return param_1;
}
