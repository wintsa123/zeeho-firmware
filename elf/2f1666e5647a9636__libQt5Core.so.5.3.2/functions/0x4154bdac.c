// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4154a53c、FUN_4154bd68、malloc、FUN_4154a4a8、FUN_4154a8f8，操作全局量 LAB_4154bdc6、DAT_4178d5e0，根据条件分支处理，包含循环遍历。
// 名称：FUN_4154bdac
// 地址：0x4154bdac
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4154bdac(int *param_1)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined1 *__ptr;
  undefined1 *__ptr_00;
  undefined4 *puVar5;
  short sVar6;
  undefined2 *puVar7;
  uint uVar8;
  ushort uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  code *pcVar16;
  int iVar17;
  uint uVar18;
  short *psVar19;
  int local_4dc;
  undefined4 local_4b0;
  byte abStack_4ac [4];
  undefined1 auStack_4a8 [128];
  undefined1 auStack_428 [1028];

  iVar12 = *param_1;
  iVar14 = param_1[2];
  uVar18 = param_1[3];
  iVar17 = param_1[0x10];
  iVar4 = FUN_4154a53c();
  if (iVar4 == 0) {
LAB_4154bdc6:
    FUN_4154bd68(param_1);
  }
  else {
    if (uVar18 < 0x80) {
      __ptr = auStack_4a8;
    }
    else {
      __ptr = malloc(uVar18 + 1);
      if (__ptr == (undefined1 *)0x0) goto LAB_4154bdc6;
    }
    iVar12 = iVar12 + iVar14 * 2;
    FUN_4154a4a8(iVar12,uVar18,__ptr);
    if (param_1[6] != DAT_4178d5e0) {
      iVar4 = FUN_4154a8f8(param_1 + 6,&DAT_4178cce8);
      if (iVar4 == 0) {
        iVar4 = FUN_4154a8f8(param_1 + 6,&DAT_4178cee8);
        DAT_4178d5e4 = 0;
        if (iVar4 != 0) {
          DAT_4178d5e4 = 1;
        }
      }
      else {
        DAT_4178d5e4 = 2;
      }
      DAT_4178d5e0 = param_1[6];
    }
    if ((uint)(param_1[3] << 1) < 0x200) {
      __ptr_00 = auStack_428;
    }
    else {
      __ptr_00 = malloc(param_1[3] << 2);
    }
    uVar13 = 0;
    uVar15 = 0;
    while (uVar15 < (uint)param_1[3]) {
      iVar4 = (*DAT_4178d5d0)(__ptr + uVar15,uVar18 - uVar15,&local_4b0,1);
      puVar7 = (undefined2 *)(iVar17 + uVar15 * 2);
      uVar10 = uVar15 + iVar4;
      cVar1 = __ptr[uVar10 - 1];
      *(short *)(iVar17 + uVar15 * 2) = (short)uVar13;
      for (iVar14 = 1; iVar14 < iVar4; iVar14 = iVar14 + 1) {
        puVar7[iVar14] = *puVar7;
      }
      if (DAT_4178d5e4 == 1) {
        pcVar16 = DAT_4178d5dc;
LAB_4154beca:
        iVar14 = (*pcVar16)(local_4b0,abStack_4ac,4,1);
      }
      else {
        if (DAT_4178d5e4 == 2) {
          pcVar16 = DAT_4178d5d8;
          goto LAB_4154beca;
        }
        if (DAT_4178d5e4 == 0) {
          pcVar16 = DAT_4178d5d4;
          goto LAB_4154beca;
        }
        iVar14 = 0;
      }
      iVar3 = DAT_4178d5e4;
      psVar19 = (short *)(uVar15 * 2 + iVar12);
      uVar8 = uVar13;
      for (local_4dc = 0; local_4dc < iVar14; local_4dc = local_4dc + 1) {
        uVar11 = (uint)abStack_4ac[local_4dc];
        uVar9 = (ushort)abStack_4ac[local_4dc];
        if (uVar11 == 0xdd) {
          uVar9 = 0x25cc;
LAB_4154bf0c:
          *(ushort *)(__ptr_00 + uVar8 * 2) = uVar9;
        }
        else {
          if (__ptr[uVar15] != -1) {
            if (iVar3 == 1) {
              if ((int)(uVar11 << 0x18) < 0) {
                uVar9 = (ushort)*(undefined4 *)(&DAT_4178cee8 + (uVar11 & 0x7f) * 4);
              }
            }
            else if (iVar3 == 2) {
              if ((int)(uVar11 << 0x18) < 0) {
                uVar9 = (ushort)*(undefined4 *)(&DAT_4178cce8 + (uVar11 & 0x7f) * 4);
              }
            }
            else if (iVar3 == 0) {
              if ((int)(uVar11 << 0x18) < 0) {
                uVar9 = (ushort)*(undefined4 *)(&DAT_41662c70 + (uVar11 & 0x7f) * 4);
              }
            }
            else {
              uVar9 = 0;
            }
            goto LAB_4154bf0c;
          }
          *(short *)(__ptr_00 + uVar8 * 2) = *psVar19;
          if (((ushort)(*psVar19 + 0xdff4U) < 2) && (uVar8 + 1 <= (uint)param_1[0xb])) {
            *(byte *)(param_1[0xd] + uVar8 * 2) = *(byte *)(param_1[0xd] + uVar8 * 2) | 0x80;
          }
        }
        uVar8 = uVar8 + 1;
      }
      if (-1 < iVar14) {
        uVar13 = uVar13 + iVar14;
      }
      if (cVar1 == -0x2d) {
        sVar2 = (short)uVar13;
        if (iVar4 == 1) {
          sVar6 = sVar2 + -3;
        }
        else {
          sVar6 = sVar2 + -1;
        }
        iVar14 = uVar10 + 0x7fffffff;
        *(short *)(iVar17 + iVar14 * 2) = sVar6;
        if ((local_4b0._2_1_ != '\0') && (1 < iVar4)) {
          *(short *)(iVar17 + iVar14 * 2 + -2) = sVar2 + -2;
        }
        if (uVar13 < *(ushort *)(iVar17 + iVar14 * 2)) {
          *(undefined2 *)(iVar17 + iVar14 * 2) = 0;
        }
      }
      uVar15 = uVar10;
    }
    puVar5 = (undefined4 *)param_1[6];
    iVar4 = param_1[8];
    *(undefined2 *)(__ptr_00 + uVar13 * 2) = 0;
    (**(code **)*puVar5)(puVar5,__ptr_00,uVar13,param_1[0xc],param_1 + 0xb,(char)iVar4);
    if (__ptr_00 != auStack_428) {
      free(__ptr_00);
    }
    if (0x7f < uVar18) {
      free(__ptr);
    }
  }
  return;
}
