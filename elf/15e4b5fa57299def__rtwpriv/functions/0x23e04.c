// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，根据条件分支处理，返回处理结果。
// 名称：FUN_00023e04
// 地址：0x23e04
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_00023e04(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  iVar1 = -LZCOUNT(param_1 * 2 + -1);
  uVar3 = iVar1 + 0x1f;
  if (uVar3 < 5) {
    iVar2 = 0;
  }
  else {
    iVar2 = iVar1 + 0x1a;
  }
  uVar4 = uVar3;
  if (5 < uVar3) {
    uVar4 = iVar1 + 0x1c;
  }
  if (uVar3 < 6) {
    uVar4 = 3;
  }
  return ((-1 << (uVar4 & 0xff) & param_1 - 1U) >> (uVar4 & 0xff) & 3) + iVar2 * 4;
}
