// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415545fc、FUN_4155451c，根据条件分支处理，返回处理结果。
// 名称：FUN_4155462e
// 地址：0x4155462e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4155462e(int *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;

  FUN_415545fc();
  iVar4 = *param_1;
  uVar1 = *(int *)(iVar4 + 4) - 1;
  uVar5 = *(undefined4 *)(iVar4 + (*(int *)(iVar4 + 4) + 0x3fffffff) * 4 + *(int *)(iVar4 + 0xc));
  uVar3 = 0;
  uVar2 = *(uint *)(iVar4 + 8) & 0x7fffffff;
  if ((int)uVar2 < (int)uVar1) {
    uVar3 = 8;
    uVar2 = uVar1;
  }
  else if ((-1 < *(char *)(iVar4 + 0xb)) && ((int)uVar1 < (int)uVar2 >> 1)) {
    uVar3 = 8;
    uVar2 = uVar1;
  }
  FUN_4155451c(param_1,uVar1,uVar2,uVar3);
  return uVar5;
}
