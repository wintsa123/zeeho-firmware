// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41586994、FUN_41586b30，包含循环遍历。
// 名称：FUN_41586b92
// 地址：0x41586b92
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41586b92(uint param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  uVar1 = param_1;
  uVar4 = param_1;
  iVar3 = param_2;
  while (iVar2 = param_2 - uVar1, 0x30 < iVar2) {
    FUN_41586994(uVar1,uVar1 + 0x38,0,iVar2,uVar4,iVar3);
    uVar1 = uVar1 + 0x38;
  }
  FUN_41586994(uVar1,param_2,0,iVar2,uVar4,iVar3);
  for (iVar3 = 7; iVar3 < (int)(param_2 - param_1) >> 3; iVar3 = iVar3 << 2) {
    uVar4 = uVar4 & 0xffffff00;
    FUN_41586b30(param_1,param_2,param_3,iVar3,uVar4);
    uVar4 = uVar4 & 0xffffff00;
    FUN_41586b30(param_3,(param_2 - param_1) + param_3,param_1,iVar3 << 1,uVar4);
  }
  return;
}
