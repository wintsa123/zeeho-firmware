// 功能：实现 _dl_addr：处理相关业务逻辑；调用 _dl_find_dso_for_object，操作全局量 DAT_41e654c8、LAB_41e2c00c，根据条件分支处理，包含循环遍历。
// 名称：_dl_addr
// 地址：0x41e2be98
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 _dl_addr(uint param_1,undefined4 *param_2,int *param_3,uint *param_4)

{
  short sVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  char *pcVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  int *piVar10;
  int *piVar9;
  undefined4 uVar11;
  uint *puVar12;
  uint *puVar13;
  uint uVar14;
  bool bVar15;

  (*_DAT_41e657fc)(&DAT_41e654c8);
  piVar2 = (int *)_dl_find_dso_for_object(param_1);
  uVar11 = 0;
  if (piVar2 != (int *)0x0) {
    pcVar5 = (char *)piVar2[1];
    iVar8 = piVar2[0x6c];
    *param_2 = pcVar5;
    param_2[1] = iVar8;
    if ((*pcVar5 == '\0') && ((*(byte *)(piVar2 + 0x66) & 3) == 0)) {
      *param_2 = *_dl_argv;
    }
    puVar6 = *(uint **)(piVar2[0xd] + 4);
    puVar13 = *(uint **)(piVar2[0xe] + 4);
    if (piVar2[0x54] == 0) {
      if (piVar2[0xc] == 0) {
        puVar4 = puVar6;
      }
      else {
        puVar4 = puVar13 + *(int *)(*(int *)(piVar2[0xc] + 4) + 4) * 4;
      }
      puVar12 = (uint *)0x0;
      for (; puVar13 < puVar4; puVar13 = puVar13 + 4) {
        if ((((byte)((byte)puVar13[3] >> 4) - 1 < 2) &&
            (1 < (*(byte *)((int)puVar13 + 0xd) & 3) - 1)) && (((byte)puVar13[3] & 0xf) != 6)) {
          if (*(short *)((int)puVar13 + 0xe) == 0) {
            uVar7 = puVar13[1];
            if (uVar7 != 0) {
              uVar3 = *piVar2 + uVar7;
              if (uVar3 <= param_1) {
                if (param_1 != uVar3) {
                  uVar14 = puVar13[2];
                  goto LAB_41e2c00c;
                }
joined_r0x41e2c072:
                if (((puVar12 == (uint *)0x0) || (puVar12[1] < uVar7)) &&
                   (*puVar13 < *(uint *)(piVar2[0x12] + 4))) {
                  puVar12 = puVar13;
                }
              }
            }
          }
          else if (*(short *)((int)puVar13 + 0xe) != -0xf) {
            uVar7 = puVar13[1];
            uVar3 = *piVar2 + uVar7;
            if (uVar3 <= param_1) {
              uVar14 = puVar13[2];
              if (uVar14 == 0) {
                if (param_1 == uVar3) goto joined_r0x41e2c072;
              }
              else {
LAB_41e2c00c:
                if (param_1 < uVar3 + uVar14) goto joined_r0x41e2c072;
              }
            }
          }
        }
      }
    }
    else if (piVar2[0x5f] == 0) {
      puVar12 = (uint *)0x0;
    }
    else {
      puVar12 = (uint *)0x0;
      piVar9 = (int *)piVar2[99];
      do {
        piVar10 = piVar9 + 1;
        iVar8 = *piVar9;
        if (iVar8 != 0) {
          puVar4 = puVar13 + iVar8 * 4;
          piVar9 = (int *)(piVar2[100] + iVar8 * 4);
          do {
            sVar1 = *(short *)((int)puVar4 + 0xe);
            if (sVar1 == 0) {
              if (puVar4[1] != 0) goto LAB_41e2bf2e;
            }
            else if (sVar1 != -0xf) {
LAB_41e2bf2e:
              if ((puVar4[3] & 0xf) != 6) {
                uVar7 = *piVar2 + puVar4[1];
                if (uVar7 <= param_1) {
                  if (sVar1 == 0) {
                    if (param_1 != uVar7) {
                      uVar3 = puVar4[2];
                      goto LAB_41e2c02c;
                    }
LAB_41e2c032:
                    if (((puVar12 == (uint *)0x0) || (puVar12[1] < puVar4[1])) &&
                       (*puVar4 < *(uint *)(piVar2[0x12] + 4))) {
                      puVar12 = puVar4;
                    }
                  }
                  else {
                    uVar3 = puVar4[2];
                    if (uVar3 == 0) {
                      if (param_1 == uVar7) goto LAB_41e2c032;
                    }
                    else {
LAB_41e2c02c:
                      if (param_1 < uVar7 + uVar3) goto LAB_41e2c032;
                    }
                  }
                }
              }
            }
            iVar8 = *piVar9;
            puVar4 = puVar4 + 4;
            piVar9 = piVar9 + 1;
          } while (-1 < iVar8 << 0x1f);
        }
        piVar9 = piVar10;
      } while ((int *)piVar2[99] + piVar2[0x5f] != piVar10);
    }
    if (param_3 != (int *)0x0) {
      *param_3 = (int)piVar2;
    }
    if (param_4 != (uint *)0x0) {
      *param_4 = (uint)puVar12;
    }
    if (puVar12 == (uint *)0x0) {
      uVar11 = 1;
      param_2[2] = 0;
      param_2[3] = 0;
    }
    else {
      iVar8 = 0xfff1;
      bVar15 = *(short *)((int)puVar12 + 0xe) != -0xf;
      if (bVar15) {
        iVar8 = *piVar2;
      }
      uVar7 = puVar12[1];
      if (!bVar15) {
        iVar8 = 0;
      }
      param_2[2] = (int)puVar6 + *puVar12;
      uVar11 = 1;
      param_2[3] = uVar7 + iVar8;
    }
  }
  (*_DAT_41e65800)(&DAT_41e654c8);
  return uVar11;
}
