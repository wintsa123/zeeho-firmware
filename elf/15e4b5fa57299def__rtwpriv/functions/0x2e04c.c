// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002e04c
// 地址：0x2e04c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

uint FUN_0002e04c(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;

  uVar2 = *(uint *)(param_2 + 0x18);
  uVar1 = *(uint *)(param_1 + 0x18);
  bVar4 = uVar1 < uVar2;
  bVar3 = uVar1 != uVar2;
  if (uVar1 <= uVar2) {
    uVar1 = 0;
  }
  if (!bVar4 && bVar3) {
    uVar1 = 1;
  }
  if (bVar4) {
    uVar1 = uVar1 - 1;
  }
  if (uVar1 == 0) {
    uVar1 = *(uint *)(param_1 + 0x14);
    uVar2 = *(uint *)(param_2 + 0x14);
    bVar4 = uVar1 < uVar2;
    bVar3 = uVar1 != uVar2;
    if (uVar1 <= uVar2) {
      uVar1 = 0;
    }
    if (!bVar4 && bVar3) {
      uVar1 = 1;
    }
    if (bVar4) {
      uVar1 = uVar1 - 1;
    }
  }
  return uVar1;
}
