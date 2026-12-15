// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023b80，使用字符串 "Funny sized logical array in count_0"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002262c
// 地址：0x2262c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_0002262c(undefined4 *param_1)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  undefined4 uStack_e0;
  int local_dc [14];
  int iStack_a4;
  int local_a0 [14];
  int iStack_68;
  int local_64 [16];

  puVar8 = &uStack_e0;
  iVar11 = param_1[2];
  iVar12 = (int)*(char *)(param_1 + 4);
  uVar3 = iVar11 - 4U & 0xfffffffb;
  pcVar2 = (char *)*param_1;
  bVar14 = uVar3 == 0;
  bVar15 = iVar11 != 2;
  bVar16 = iVar11 != 1;
  if (bVar14 || (!bVar16 || !bVar15)) {
    uVar3 = 1;
  }
  if (!bVar14 && (bVar16 && bVar15)) {
    uVar3 = 0;
  }
  if (bVar14 || (!bVar16 || !bVar15)) {
    if (0 < iVar12) {
      iVar6 = 0;
      piVar13 = &iStack_68;
      piVar10 = &iStack_a4;
      do {
        iVar1 = param_1[6];
        iVar4 = (param_1[8] + 1) - param_1[7];
        puVar8 = puVar8 + 1;
        *puVar8 = 0;
        piVar10 = piVar10 + 1;
        *piVar10 = iVar4;
        piVar13 = piVar13 + 1;
        *piVar13 = iVar11 * iVar1;
        if (iVar4 < 1) {
          return 0;
        }
        iVar6 = iVar6 + 1;
        param_1 = param_1 + 3;
      } while (iVar12 != iVar6);
    }
    iVar11 = 0;
    while( true ) {
      do {
        if (*pcVar2 != '\0') {
          iVar11 = iVar11 + 1;
        }
        local_dc[0] = local_dc[0] + 1;
        pcVar2 = pcVar2 + local_64[0];
      } while (local_dc[0] != local_a0[0]);
      iVar6 = (int)pcVar2 - local_64[0] * local_a0[0];
      if (iVar12 == 1) break;
      piVar10 = local_dc;
      piVar13 = local_64;
      piVar9 = local_a0;
      iVar1 = 1;
      while( true ) {
        piVar13 = piVar13 + 1;
        piVar9 = piVar9 + 1;
        piVar10 = piVar10 + 1;
        iVar4 = *piVar9;
        iVar5 = *piVar10 + 1;
        iVar7 = *piVar13;
        *piVar10 = iVar5;
        pcVar2 = (char *)(iVar6 + iVar7);
        if (iVar5 != iVar4) break;
        iVar1 = iVar1 + 1;
        *piVar10 = 0;
        iVar6 = (int)pcVar2 - iVar5 * iVar7;
        if (iVar12 == iVar1) {
          return iVar11;
        }
      }
      local_dc[0] = 0;
    }
    return iVar11;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00023b80(uVar3,"Funny sized logical array in count_0");
}
