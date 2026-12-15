// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0028f878、FUN_0028e488、FUN_0028e2a4、FUN_0028f514、FUN_0028e9f8，操作全局量 LAB_00290944、LAB_00290946，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00290704
// 地址：0x290704
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint * FUN_00290704(int param_1,uint param_2)

{
  char cVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint extraout_r2;
  uint *puVar8;
  int iVar9;
  char *pcVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  char *pcVar14;
  int iVar15;
  int iVar16;

  pcVar10 = *(char **)(param_1 + 0xc);
  if (*pcVar10 == 'T' || *pcVar10 == 'G') {
    iVar3 = *(int *)(param_1 + 0x30);
    *(int *)(param_1 + 0x30) = iVar3 + 0x14;
    if (*pcVar10 == 'T') {
      *(char **)(param_1 + 0xc) = pcVar10 + 1;
      if (pcVar10[1] != '\0') {
        *(char **)(param_1 + 0xc) = pcVar10 + 2;
        switch(pcVar10[1]) {
        case 'C':
          uVar6 = FUN_0028f878();
          iVar3 = FUN_0028e488(param_1 + 0xc);
          if ((-1 < iVar3) && (**(char **)(param_1 + 0xc) == '_')) {
            *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
            uVar5 = FUN_0028f878(param_1);
            *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 5;
            puVar2 = (uint *)FUN_0028e2a4(param_1,0xb,uVar5,uVar6);
            return puVar2;
          }
          break;
        case 'F':
          uVar6 = FUN_0028f878();
          puVar2 = (uint *)FUN_0028e2a4(param_1,0xe,uVar6,0);
          return puVar2;
        case 'H':
          uVar6 = FUN_0028f514();
          puVar2 = (uint *)FUN_0028e2a4(param_1,0x14,uVar6,0);
          return puVar2;
        case 'I':
          uVar6 = FUN_0028f878();
          puVar2 = (uint *)FUN_0028e2a4(param_1,0xc,uVar6,0);
          return puVar2;
        case 'J':
          uVar6 = FUN_0028f878();
          puVar2 = (uint *)FUN_0028e2a4(param_1,0x12,uVar6,0);
          return puVar2;
        case 'S':
          uVar6 = FUN_0028f878();
          puVar2 = (uint *)FUN_0028e2a4(param_1,0xd,uVar6,0);
          return puVar2;
        case 'T':
          *(int *)(param_1 + 0x30) = iVar3 + 10;
          uVar6 = FUN_0028f878();
          puVar2 = (uint *)FUN_0028e2a4(param_1,10,uVar6,0);
          return puVar2;
        case 'V':
          *(int *)(param_1 + 0x30) = iVar3 + 0xf;
          uVar6 = FUN_0028f878();
          puVar2 = (uint *)FUN_0028e2a4(param_1,9,uVar6,0);
          return puVar2;
        case 'W':
          uVar6 = FUN_0028f514();
          puVar2 = (uint *)FUN_0028e2a4(param_1,0x15,uVar6,0);
          return puVar2;
        case 'c':
          iVar3 = FUN_0028e9f8(param_1,0);
          if ((iVar3 != 0) && (iVar3 = FUN_0028e9f8(param_1,0), iVar3 != 0)) {
            uVar6 = FUN_00290704(param_1,0);
            puVar2 = (uint *)FUN_0028e2a4(param_1,0x11,uVar6,0);
            return puVar2;
          }
          break;
        case 'h':
          iVar3 = FUN_0028e9f8(param_1,0x68);
          if (iVar3 != 0) {
            uVar6 = FUN_00290704(param_1,0);
            puVar2 = (uint *)FUN_0028e2a4(param_1,0xf,uVar6,0);
            return puVar2;
          }
          break;
        case 'v':
          iVar3 = FUN_0028e9f8(param_1,0x76);
          if (iVar3 != 0) {
            uVar6 = FUN_00290704(param_1,0);
            puVar2 = (uint *)FUN_0028e2a4(param_1,0x10,uVar6,0);
            return puVar2;
          }
        }
      }
    }
    else if ((*pcVar10 == 'G') && (*(char **)(param_1 + 0xc) = pcVar10 + 1, pcVar10[1] != '\0')) {
      *(char **)(param_1 + 0xc) = pcVar10 + 2;
      switch(pcVar10[1]) {
      case 'A':
        uVar6 = FUN_00290704(param_1,0);
        puVar2 = (uint *)FUN_0028e2a4(param_1,0x17,uVar6,0);
        return puVar2;
      case 'R':
        uVar6 = FUN_0028f514();
        uVar5 = FUN_0028e4e4(param_1);
        puVar2 = (uint *)FUN_0028e2a4(param_1,0x16,uVar6,uVar5);
        return puVar2;
      case 'T':
        if ((pcVar10[2] == '\0') || (*(char **)(param_1 + 0xc) = pcVar10 + 3, pcVar10[2] != 'n')) {
          uVar6 = FUN_00290704(param_1,0);
          puVar2 = (uint *)FUN_0028e2a4(param_1,0x48,uVar6,0);
          return puVar2;
        }
        uVar6 = FUN_00290704(param_1,0);
        puVar2 = (uint *)FUN_0028e2a4(param_1,0x49,uVar6,0);
        return puVar2;
      case 'V':
        uVar6 = FUN_0028f514();
        puVar2 = (uint *)FUN_0028e2a4(param_1,0x13,uVar6,0);
        return puVar2;
      case 'r':
        iVar3 = FUN_0028e488(param_1 + 0xc);
        if ((1 < iVar3) && (pcVar10 = *(char **)(param_1 + 0xc), *pcVar10 != '\0')) {
          pcVar14 = pcVar10 + 1;
          *(char **)(param_1 + 0xc) = pcVar14;
          if (*pcVar10 == '_') {
            iVar3 = iVar3 + -1;
            iVar9 = 0;
            while (*pcVar14 != '\0') {
              if (*pcVar14 == '$') {
                cVar1 = pcVar14[1];
                if (cVar1 == 'S') {
                  uVar6 = 0x2f;
                }
                else if (cVar1 == '_') {
                  uVar6 = 0x2e;
                }
                else {
                  if (cVar1 != '$') {
                    return (uint *)0x0;
                  }
                  uVar6 = 0x24;
                }
                iVar4 = *(int *)(param_1 + 0x14);
                pcVar14 = (char *)(*(int *)(param_1 + 0xc) + 2);
                if (*(int *)(param_1 + 0x18) <= iVar4) {
                  *(char **)(param_1 + 0xc) = pcVar14;
                  return (uint *)0x0;
                }
                iVar15 = *(int *)(param_1 + 0x10);
                iVar3 = iVar3 + -2;
                iVar12 = iVar15 + iVar4 * 0x10;
                *(undefined4 *)(iVar12 + 4) = 0;
                *(int *)(param_1 + 0x14) = iVar4 + 1;
                *(undefined4 *)(iVar15 + iVar4 * 0x10) = 0x40;
                *(undefined4 *)(iVar12 + 8) = uVar6;
                *(char **)(param_1 + 0xc) = pcVar14;
              }
              else {
                iVar4 = 0;
                pcVar10 = pcVar14;
                do {
                  iVar4 = iVar4 + 1;
                  if (iVar3 <= iVar4) break;
                  pcVar10 = pcVar10 + 1;
                } while (*pcVar10 != '$' && *pcVar10 != '\0');
                iVar15 = *(int *)(param_1 + 0x14);
                if (*(int *)(param_1 + 0x18) <= iVar15) {
                  *(int *)(param_1 + 0xc) = iVar4 + *(int *)(param_1 + 0xc);
                  return (uint *)0x0;
                }
                iVar13 = *(int *)(param_1 + 0x10);
                iVar16 = *(int *)(param_1 + 0xc);
                *(int *)(param_1 + 0x14) = iVar15 + 1;
                iVar3 = iVar3 - iVar4;
                iVar12 = iVar13 + iVar15 * 0x10;
                *(undefined4 *)(iVar12 + 4) = 0;
                *(undefined4 *)(iVar13 + iVar15 * 0x10) = 0;
                *(char **)(iVar12 + 8) = pcVar14;
                pcVar14 = (char *)(iVar16 + iVar4);
                *(int *)(iVar12 + 0xc) = iVar4;
                *(char **)(param_1 + 0xc) = pcVar14;
              }
              if ((iVar9 != 0) && (iVar12 = FUN_0028e2a4(param_1,0x3f), iVar12 == 0)) {
                return (uint *)0x0;
              }
              iVar9 = iVar12;
              if (iVar3 < 1) {
                puVar2 = (uint *)FUN_0028e2a4(param_1,0x3e,iVar12,0);
                return puVar2;
              }
            }
          }
        }
      }
    }
    return (uint *)0x0;
  }
  param_2 = param_2 & 1;
  puVar2 = (uint *)FUN_0028f514();
  if (puVar2 == (uint *)0x0) {
    param_2 = 0;
  }
  if ((param_2 == 0) || (*(int *)(param_1 + 8) << 0x1f < 0)) {
    if (puVar2 != (uint *)0x0 &&
        (**(char **)(param_1 + 0xc) != '\0' && **(char **)(param_1 + 0xc) != 'E')) {
      puVar8 = puVar2;
      do {
        uVar11 = *puVar8;
        if (uVar11 < 0x21) {
          if (uVar11 < 0x1c) {
            if (uVar11 != 4) goto LAB_00290944;
            puVar8 = (uint *)puVar8[2];
            goto joined_r0x00290922;
          }
        }
        else if ((uVar11 != 0x4c) && ((uVar11 < 0x4c || (1 < uVar11 - 0x4e)))) goto LAB_00290944;
        puVar8 = (uint *)puVar8[2];
      } while (puVar8 != (uint *)0x0);
      uVar6 = 0;
      goto LAB_00290946;
    }
  }
  else {
    uVar11 = *puVar2;
    while (uVar11 - 0x1c < 5) {
      puVar2 = (uint *)puVar2[2];
      uVar11 = *puVar2;
    }
    if (uVar11 == 2) {
      puVar7 = (undefined4 *)puVar2[3];
      while (iVar3 = FUN_0028e468(*puVar7), iVar3 != 0) {
        puVar7 = *(undefined4 **)(extraout_r2 + 8);
      }
      puVar2[3] = extraout_r2;
    }
  }
  return puVar2;
joined_r0x00290922:
  if (puVar8 == (uint *)0x0) goto LAB_0029093c;
  uVar11 = *puVar8;
  if (8 < uVar11) {
    if (uVar11 == 0x34) goto LAB_00290944;
    goto LAB_0029093c;
  }
  if (6 < uVar11) goto LAB_00290944;
  if (1 < uVar11 - 1) goto LAB_0029093c;
  puVar8 = (uint *)puVar8[3];
  goto joined_r0x00290922;
LAB_0029093c:
  uVar6 = 1;
  goto LAB_00290946;
LAB_00290944:
  uVar6 = 0;
LAB_00290946:
  uVar6 = FUN_00290368(param_1,uVar6);
  puVar2 = (uint *)FUN_0028e2a4(param_1,3,puVar2,uVar6);
  return puVar2;
}
