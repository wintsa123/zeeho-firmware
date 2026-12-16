// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00048cda、FUN_000204c8、FUN_00054846，使用字符串 "P2P: Ignore own channel preference %d MHz due…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004b210
// 地址：0x4b210
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0004b210(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int *piVar3;
  undefined4 unaff_lr;

  if ((*(int *)(param_1 + 0x90) != 0) || (*(int *)(param_1 + 0x60) == 0)) {
    return;
  }
  piVar3 = *(int **)(param_1 + 100);
  if ((((*(int *)(piVar3[0x33] + 0x104) != 0) && (0 < param_2)) && (1 < (uint)piVar3[0x366])) &&
     (iVar1 = FUN_00048cda(piVar3), 0 < iVar1)) {
    FUN_000204c8(2,
                 "P2P: Ignore own channel preference %d MHz due to p2p_ignore_shared_freq=1 configuration"
                 ,param_2);
    param_2 = 0;
  }
  iVar2 = *piVar3;
  iVar1 = *(int *)(iVar2 + 0x60);
  FUN_00054846(iVar1,"Own frequency preference: %d MHz",param_2,iVar2,iVar2,unaff_r4,unaff_r5,
               unaff_lr);
  *(int *)(iVar1 + 0x5ac) = param_2;
  return;
}
