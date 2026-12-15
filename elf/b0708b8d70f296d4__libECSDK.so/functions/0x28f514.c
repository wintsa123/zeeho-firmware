// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00290200、FUN_0028e33c、FUN_0028f878、FUN_002903e4、FUN_0028e688，使用字符串 "string literal"，并访问全局量 LAB_0028f620，按多分支选择处理路径。
// 名称：FUN_0028f514
// 地址：0x28f514
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_0028f514(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined1 *puVar7;
  char *pcVar8;
  byte bVar9;
  int iVar10;
  char *pcVar11;
  char cVar12;
  char cVar13;
  bool bVar14;
  bool bVar15;
  int local_1c;

  puVar7 = *(undefined1 **)(param_1 + 0xc);
  switch(*puVar7) {
  case 0x4e:
    *(undefined1 **)(param_1 + 0xc) = puVar7 + 1;
    piVar4 = (int *)FUN_00290200(param_1,&local_1c,1);
    if (piVar4 != (int *)0x0) {
      iVar10 = FUN_0028e33c(param_1,0);
      pcVar11 = *(char **)(param_1 + 0xc);
      cVar12 = *pcVar11;
      iVar2 = 0;
LAB_0028f620:
      if (cVar12 != '\0') {
        pcVar8 = pcVar11;
        if (cVar12 == 'D') {
          if ((pcVar11[1] & 0xdfU) == 0x54) {
            iVar5 = FUN_0028f878();
            goto LAB_0028f76e;
          }
          iVar5 = FUN_002903e4(param_1);
          goto LAB_0028f76e;
        }
        do {
          bVar9 = cVar12 + 0x9f;
          bVar15 = 0x18 < bVar9;
          bVar14 = bVar9 == 0x19;
          if (0x19 < bVar9) {
            bVar15 = 8 < (byte)(cVar12 - 0x30U);
            bVar14 = (byte)(cVar12 - 0x30U) == 9;
          }
          if ((!bVar15 || bVar14) || (cVar12 == 'L' || (cVar12 == 'U' || cVar12 == 'C'))) {
            iVar5 = FUN_002903e4(param_1);
            if (iVar2 != 0) goto LAB_0028f744;
            pcVar11 = *(char **)(param_1 + 0xc);
            cVar1 = *pcVar11;
            cVar13 = cVar12;
joined_r0x0028f66c:
            cVar12 = cVar1;
            iVar2 = iVar5;
            if (cVar13 == 'S') goto LAB_0028f620;
          }
          else {
            if (cVar12 == 'S') {
              iVar5 = FUN_0028e688(param_1,1);
              if (iVar2 != 0) {
LAB_0028f744:
                uVar3 = 1;
LAB_0028f746:
                iVar5 = FUN_0028e2a4(param_1,uVar3,iVar2,iVar5);
                pcVar11 = *(char **)(param_1 + 0xc);
                cVar1 = *pcVar11;
                cVar13 = cVar12;
                goto joined_r0x0028f66c;
              }
              pcVar11 = *(char **)(param_1 + 0xc);
              cVar12 = *pcVar11;
              iVar2 = iVar5;
              goto LAB_0028f620;
            }
            if (cVar12 == 'I') {
              if (iVar2 != 0) {
                *(char **)(param_1 + 0xc) = pcVar8 + 1;
                iVar5 = FUN_0028f43c(param_1);
                uVar3 = 4;
                goto LAB_0028f746;
              }
              break;
            }
            if (cVar12 != 'T') {
              if (cVar12 == 'E') {
                *piVar4 = iVar2;
                if (iVar2 == 0) {
                  return 0;
                }
                if (iVar10 != 0) {
                  *(int *)(iVar10 + 8) = local_1c;
                  local_1c = iVar10;
                }
                if (*pcVar8 == 'E') {
                  *(char **)(param_1 + 0xc) = pcVar8 + 1;
                  return local_1c;
                }
                return 0;
              }
              if (cVar12 != 'M' || iVar2 == 0) break;
              pcVar11 = pcVar8 + 1;
              *(char **)(param_1 + 0xc) = pcVar11;
              cVar12 = pcVar8[1];
              goto LAB_0028f620;
            }
            iVar5 = FUN_0028e548(param_1);
LAB_0028f76e:
            if (iVar2 != 0) goto LAB_0028f744;
            pcVar11 = *(char **)(param_1 + 0xc);
            cVar12 = *pcVar11;
            iVar2 = iVar5;
          }
          if (cVar12 != 'E') goto LAB_0028f674;
          cVar12 = 'E';
          pcVar8 = pcVar11;
        } while( true );
      }
      goto LAB_0028f7b4;
    }
    break;
  default:
    iVar2 = FUN_002903e4();
    if (**(char **)(param_1 + 0xc) != 'I') {
      return iVar2;
    }
    if ((iVar2 != 0) && (iVar10 = *(int *)(param_1 + 0x20), iVar10 < *(int *)(param_1 + 0x24))) {
      *(int *)(*(int *)(param_1 + 0x1c) + iVar10 * 4) = iVar2;
      *(int *)(param_1 + 0x20) = iVar10 + 1;
      goto LAB_0028f5e2;
    }
    break;
  case 0x53:
    if (puVar7[1] == 't') {
      iVar2 = *(int *)(param_1 + 0x14);
      *(undefined1 **)(param_1 + 0xc) = puVar7 + 2;
      if (iVar2 < *(int *)(param_1 + 0x18)) {
        iVar5 = *(int *)(param_1 + 0x10);
        iVar10 = iVar5 + iVar2 * 0x10;
        *(int *)(param_1 + 0x14) = iVar2 + 1;
        *(undefined4 *)(iVar10 + 4) = 0;
        *(undefined4 *)(iVar5 + iVar2 * 0x10) = 0;
        *(undefined **)(iVar10 + 8) = &DAT_002ede2c;
        *(undefined4 *)(iVar10 + 0xc) = 3;
      }
      else {
        iVar10 = 0;
      }
      uVar3 = FUN_002903e4(param_1);
      iVar2 = FUN_0028e2a4(param_1,1,iVar10,uVar3);
      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 3;
      if (**(char **)(param_1 + 0xc) != 'I') {
        return iVar2;
      }
      if (iVar2 == 0) {
        return 0;
      }
      iVar10 = *(int *)(param_1 + 0x20);
      if (*(int *)(param_1 + 0x24) <= iVar10) {
        return 0;
      }
      *(int *)(*(int *)(param_1 + 0x1c) + iVar10 * 4) = iVar2;
      *(int *)(param_1 + 0x20) = iVar10 + 1;
    }
    else {
      iVar2 = FUN_0028e688(param_1,0);
      if (**(char **)(param_1 + 0xc) != 'I') {
        return iVar2;
      }
    }
LAB_0028f5e2:
    uVar3 = FUN_0028f500(param_1);
    iVar2 = FUN_0028e2a4(param_1,4,iVar2,uVar3);
    return iVar2;
  case 0x55:
    iVar2 = FUN_002903e4();
    return iVar2;
  case 0x5a:
    *(undefined1 **)(param_1 + 0xc) = puVar7 + 1;
    uVar3 = FUN_00290704(param_1,0);
    pcVar11 = *(char **)(param_1 + 0xc);
    if (*pcVar11 != 'E') {
      return 0;
    }
    *(char **)(param_1 + 0xc) = pcVar11 + 1;
    if (pcVar11[1] == 's') {
      *(char **)(param_1 + 0xc) = pcVar11 + 2;
      iVar2 = FUN_0028e80c(param_1);
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = *(int *)(param_1 + 0x14);
      if (iVar2 < *(int *)(param_1 + 0x18)) {
        iVar10 = *(int *)(param_1 + 0x10);
        *(int *)(param_1 + 0x14) = iVar2 + 1;
        piVar4 = (int *)(iVar10 + iVar2 * 0x10);
        piVar4[1] = 0;
        *(undefined4 *)(iVar10 + iVar2 * 0x10) = 0;
        piVar4[2] = (int)"string literal";
        piVar4[3] = 0xe;
      }
      else {
        piVar4 = (int *)0x0;
      }
      goto LAB_0028f70c;
    }
    if (pcVar11[1] == 'd') {
      *(char **)(param_1 + 0xc) = pcVar11 + 2;
      iVar2 = FUN_0028e514(param_1);
      if (iVar2 < 0) {
        return 0;
      }
      piVar6 = (int *)FUN_0028f514(param_1);
      if (piVar6 != (int *)0x0) {
        piVar4 = piVar6;
        if ((*piVar6 != 0x45) && (*piVar6 != 0x47)) goto LAB_0028f6d2;
        goto LAB_0028f6da;
      }
    }
    else {
      piVar4 = (int *)FUN_0028f514(param_1);
      if ((piVar4 == (int *)0x0) || ((*piVar4 == 0x45 || (*piVar4 == 0x47)))) goto LAB_0028f70c;
      iVar2 = -1;
      piVar6 = piVar4;
LAB_0028f6d2:
      iVar10 = FUN_0028e80c(param_1);
      piVar4 = piVar6;
      if (iVar10 == 0) {
        return 0;
      }
LAB_0028f6da:
      piVar6 = piVar4;
      if (iVar2 == -1) goto LAB_0028f70c;
    }
    iVar10 = *(int *)(param_1 + 0x14);
    if (iVar10 < *(int *)(param_1 + 0x18)) {
      iVar5 = *(int *)(param_1 + 0x10);
      piVar4 = (int *)(iVar5 + iVar10 * 0x10);
      piVar4[1] = 0;
      *(int *)(param_1 + 0x14) = iVar10 + 1;
      *(undefined4 *)(iVar5 + iVar10 * 0x10) = 0x46;
      piVar4[2] = (int)piVar6;
      piVar4[3] = iVar2;
    }
    else {
      piVar4 = (int *)0x0;
    }
LAB_0028f70c:
    iVar2 = FUN_0028e2a4(param_1,2,uVar3,piVar4);
    return iVar2;
  }
  return 0;
LAB_0028f674:
  if ((iVar2 == 0) || (iVar5 = *(int *)(param_1 + 0x20), *(int *)(param_1 + 0x24) <= iVar5)) {
LAB_0028f7b4:
    *piVar4 = 0;
    return 0;
  }
  *(int *)(*(int *)(param_1 + 0x1c) + iVar5 * 4) = iVar2;
  *(int *)(param_1 + 0x20) = iVar5 + 1;
  cVar12 = *pcVar11;
  goto LAB_0028f620;
}
