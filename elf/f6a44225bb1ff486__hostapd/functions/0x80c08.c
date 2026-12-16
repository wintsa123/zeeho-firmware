// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0，使用字符串 "DFS CAC required: (%d, %d): in range: %s"，并访问全局量 DAT_000bc0ec，根据条件分支处理。
// 名称：FUN_00080c08
// 地址：0x80c08
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00080c08(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  if (((*(int *)(*(int *)(param_1 + 0xc) + 0x7c) != 0) &&
      (piVar3 = *(int **)(param_1 + 0x464), piVar3 != (int *)0x0)) && (*piVar3 == 2)) {
    if (param_2 < 6) {
      iVar1 = (int)(char)(&DAT_000bc0ec)[param_2];
      iVar5 = 0;
      for (iVar2 = 0; iVar2 < piVar3[1]; iVar2 = iVar2 + 1) {
        iVar6 = iVar2 * 0x68 + piVar3[2];
        uVar7 = *(uint *)(iVar6 + 8);
        if ((((uVar7 & 8) != 0) && ((uVar7 & 0x300) != 0x300)) &&
           ((iVar6 = *(int *)(iVar6 + 4), param_3 - iVar6 < iVar1 && (iVar6 - param_3 < iVar1)))) {
          iVar5 = iVar5 + 1;
        }
      }
      puVar4 = &DAT_000bbaf1;
      if (iVar5 == 0) {
        puVar4 = &DAT_000bbaf5;
      }
      FUN_000337a0(2,"DFS CAC required: (%d, %d): in range: %s",param_3 - iVar1,iVar1 + param_3,
                   puVar4,param_2,param_3);
      return iVar5;
    }
    FUN_000337a0(4,"DFS chanwidth %d not supported",param_2,piVar3,param_1,param_2,param_3);
  }
  return 0;
}
