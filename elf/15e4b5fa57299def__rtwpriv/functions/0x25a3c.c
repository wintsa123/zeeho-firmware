// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00008f78、FUN_0002498c，操作全局量 DAT_0003ef2c、DAT_0003e3d4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00025a3c
// 地址：0x25a3c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00025a3c(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  uVar3 = *(uint *)((((uint)(param_3 - param_2) >> 0xc) - DAT_0003ef2c) * 0xc + param_2 + 0x20) &
          0xfffff000;
  if (DAT_0003e3d4 != '\0') {
    param_3 = FUN_00008f78(param_3,0x5a,uVar3,param_3,param_1,param_2,param_3);
  }
  uVar2 = *(uint *)(param_1 + 0x40);
  *(uint *)(param_1 + 0x40) = uVar2 + 1;
  *(uint *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + (uint)(0xfffffffe < uVar2);
  iVar4 = (uVar3 >> 7) - 0x20;
  iVar1 = *(int *)(param_1 + 0x70) + iVar4;
  *(uint *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) - uVar3;
  uVar3 = *(uint *)(iVar1 + 8);
  *(uint *)(iVar1 + 8) = uVar3 + 1;
  *(uint *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + (uint)(0xfffffffe < uVar3);
  iVar4 = iVar4 + *(int *)(param_1 + 0x70);
  *(int *)(iVar4 + 0x18) = *(int *)(iVar4 + 0x18) + -1;
  FUN_0002498c(param_1,param_3,1,0);
  return;
}
