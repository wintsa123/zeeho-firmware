// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4158880e、FUN_4158d184，包含循环遍历。
// 名称：FUN_4158d1d6
// 地址：0x4158d1d6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4158d1d6(uint param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar1 = param_1;
  uVar3 = param_1;
  while (0x18 < (int)(param_2 - uVar1)) {
    FUN_4158880e(uVar1,uVar1 + 0x1c);
    uVar1 = uVar1 + 0x1c;
  }
  FUN_4158880e(uVar1,param_2);
  for (iVar2 = 7; iVar2 < (int)(param_2 - param_1) >> 2; iVar2 = iVar2 << 2) {
    uVar3 = uVar3 & 0xffffff00;
    FUN_4158d184(param_1,param_2,param_3,iVar2,uVar3);
    uVar3 = uVar3 & 0xffffff00;
    FUN_4158d184(param_3,(param_2 - param_1) + param_3,param_1,iVar2 << 1,uVar3);
  }
  return;
}
