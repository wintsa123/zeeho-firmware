// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4，操作全局量 LAB_000521ea、LAB_00052286，根据条件分支处理，包含循环遍历。
// 名称：FUN_000520c8
// 地址：0x520c8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_000520c8(uint param_1,int param_2,char *param_3,int param_4,byte *param_5,int param_6,
            char *param_7,int param_8)

{
  char cVar1;
  short sVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  char *pcVar7;
  byte bVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  char *pcVar12;
  char *pcVar13;
  int iVar14;
  bool bVar15;
  short local_38 [10];

  pcVar13 = (char *)(param_6 + -1);
  pcVar7 = pcVar13;
  psVar6 = local_38;
  do {
    pcVar7 = pcVar7 + 1;
    *pcVar7 = -10;
    *psVar6 = -1;
    psVar6 = psVar6 + 1;
  } while (pcVar7 != (char *)(param_6 + 7));
  if ((param_1 & 0x400) == 0) {
    if ((param_1 & 0x800) == 0) {
      if (param_2 < 1) {
        *param_5 = 0;
        return 0;
      }
      pcVar12 = param_7 + 8;
      iVar11 = 0;
      pcVar7 = param_3;
      do {
        cVar1 = *pcVar7;
        if (cVar1 < '\0') {
          *param_7 = -1;
        }
        else {
          if (iVar11 != 0) {
            pcVar10 = pcVar13;
            do {
              cVar3 = (char)pcVar10;
              pcVar10 = pcVar10 + 1;
              if (*pcVar10 == cVar1) {
                *param_7 = ('\x01' - (char)param_6) + cVar3;
                goto LAB_000521ea;
              }
            } while (pcVar10 != pcVar13 + iVar11);
            if (7 < iVar11) {
              return 0xffffff9f;
            }
          }
          *(char *)(param_6 + iVar11) = cVar1;
          *param_7 = (char)iVar11;
          iVar11 = iVar11 + 1;
        }
LAB_000521ea:
        if (pcVar7 + 1 == param_3 + param_2) goto LAB_00052286;
        param_7 = param_7 + 1;
        pcVar7 = pcVar7 + 1;
      } while (param_7 != pcVar12);
    }
    else {
      if (param_2 < 1) {
        *param_5 = 0;
        return 0;
      }
      iVar14 = 0;
      pcVar7 = param_3;
      iVar9 = 0;
      do {
        cVar1 = *pcVar7;
        iVar11 = iVar9;
        if (cVar1 < '\0') {
          param_7[iVar14] = -1;
        }
        else {
          sVar2 = *(short *)(param_4 + 2 + iVar14 * 4);
          if (iVar9 != 0) {
            iVar5 = 0;
            pcVar12 = pcVar13;
            do {
              pcVar12 = pcVar12 + 1;
              if ((*pcVar12 == cVar1) && (local_38[iVar5] == sVar2)) {
                param_7[iVar14] = (char)iVar5;
                goto LAB_00052184;
              }
              iVar5 = iVar5 + 1;
            } while (iVar5 != iVar9);
            if (7 < iVar9) {
              return 0xffffff9f;
            }
          }
          *(char *)(param_6 + iVar9) = cVar1;
          param_7[iVar14] = (char)iVar9;
          iVar11 = iVar9 + 1;
          local_38[iVar9] = sVar2;
        }
LAB_00052184:
        iVar14 = iVar14 + 1;
        if (pcVar7 + 1 == param_3 + param_2) goto LAB_00052286;
        pcVar7 = pcVar7 + 1;
        iVar9 = iVar11;
      } while (iVar14 != 8);
    }
  }
  else {
    if (param_2 < 1) {
      return 0xffffff9c;
    }
    iVar11 = 0;
    iVar5 = 0;
    pcVar7 = param_3;
    iVar9 = -1;
    do {
      iVar14 = (int)*pcVar7;
      if (iVar14 < 0) {
        sVar2 = *(short *)(param_4 + 2 + iVar5 * 4);
        iVar14 = iVar9;
        if (iVar11 != 0) {
          iVar9 = 0;
          psVar6 = local_38;
          do {
            if (*psVar6 == sVar2) {
              param_7[iVar5] = (char)iVar9;
              goto LAB_0005212e;
            }
            iVar9 = iVar9 + 1;
            psVar6 = psVar6 + 1;
          } while (iVar9 != iVar11);
          if (iVar11 == 8) {
            return 0xffffff9f;
          }
        }
        *(char *)(param_6 + iVar11) = *pcVar7;
        param_7[iVar5] = (char)iVar11;
        local_38[iVar11] = sVar2;
        iVar11 = iVar11 + 1;
      }
      else {
        bVar15 = iVar14 == iVar9;
        iVar4 = iVar14 - iVar9;
        if (!bVar15) {
          iVar4 = iVar9;
        }
        if ((!bVar15 && iVar9 != 0) && iVar4 < 0 == (bVar15 && SBORROW4(iVar14,iVar9))) {
          return 0xffffff9c;
        }
        param_7[iVar5] = -1;
      }
LAB_0005212e:
      iVar5 = iVar5 + 1;
      if (pcVar7 + 1 == param_3 + param_2) {
        if (iVar14 == -1) {
          return 0xffffff9c;
        }
        bVar8 = (byte)iVar11;
        goto LAB_0005228c;
      }
      pcVar7 = pcVar7 + 1;
      iVar9 = iVar14;
    } while (iVar5 != 8);
  }
  return 0xffffff9f;
LAB_00052286:
  bVar8 = (byte)iVar11;
  iVar14 = -1;
LAB_0005228c:
  *param_5 = bVar8;
  if ((param_1 & 0xc00) == 0) {
    return 0;
  }
  if (iVar11 == 0) {
    return 0;
  }
  iVar11 = 0;
  psVar6 = local_38;
  do {
    if ((param_1 & 0x400) != 0) {
      *(char *)(param_6 + iVar11) = (char)iVar14;
    }
    sVar2 = *psVar6;
    *(short *)(param_8 + 2 + iVar11 * 4) = sVar2;
    *(bool *)(param_8 + iVar11 * 4) = sVar2 != 0x2000;
    iVar11 = iVar11 + 1;
    psVar6 = psVar6 + 1;
  } while (iVar11 < (int)(uint)*param_5);
  return 0;
}
