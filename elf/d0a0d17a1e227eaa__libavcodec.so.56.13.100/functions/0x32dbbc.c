// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0032d5b8，操作全局量 LAB_0032de68，根据条件分支处理，包含循环遍历。
// 名称：FUN_0032dbbc
// 地址：0x32dbbc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0032dbbc(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;

  uVar15 = param_1[0x14];
  iVar8 = param_1[0x12];
  uVar10 = param_1[0x16];
  uVar12 = uVar15 & 7;
  iVar14 = *param_1;
  bVar1 = *(byte *)(iVar8 + (uVar15 >> 3));
  if ((int)uVar15 < (int)uVar10) {
    uVar15 = uVar15 + 1;
  }
  piVar9 = (int *)param_1[param_2 + 0x1b];
  iVar6 = param_1[0x18] + -1;
  param_1[0x14] = uVar15;
  if (((int)(uint)bVar1 >> uVar12 & 1U) == 0) {
    iVar16 = 0;
  }
  else {
    uVar13 = uVar15 & 7;
    uVar12 = uVar15 + 4;
    uVar7 = *(uint *)(iVar8 + (uVar15 >> 3));
    uVar15 = uVar12;
    if (uVar10 <= uVar12) {
      uVar15 = uVar10;
    }
    param_1[0x14] = uVar15;
    iVar16 = (uVar7 >> uVar13 & 0xf) + 1;
  }
  *(char *)((int)param_1 + param_2 + 0xbc) = (char)iVar16;
  if (iVar16 < *(int *)(iVar14 + 0x31c)) {
    iVar16 = *(int *)(iVar14 + 0x31c) - iVar16;
    uVar12 = uVar15 + iVar16;
    uVar13 = *(uint *)(iVar8 + (uVar15 >> 3));
    uVar7 = 0x20 - iVar16;
    if (uVar12 <= uVar10) {
      uVar10 = uVar12;
    }
    param_1[0x14] = uVar10;
    *piVar9 = (int)((uVar13 >> (uVar15 & 7)) << (uVar7 & 0xff)) >> (uVar7 & 0xff);
    uVar12 = param_1[0x14];
    uVar10 = param_1[0x16];
    uVar7 = *(uint *)(iVar8 + (uVar12 >> 3));
    uVar15 = uVar12 + 2;
    if (uVar10 <= uVar12 + 2) {
      uVar15 = uVar10;
    }
    param_1[0x14] = uVar15;
    *(byte *)((int)param_1 + param_2 + 0xac) = (byte)(uVar7 >> (uVar12 & 7)) & 3;
    uVar7 = *(uint *)(iVar8 + (uVar15 >> 3));
    uVar12 = uVar15 + 3;
    if (uVar10 <= uVar15 + 3) {
      uVar12 = uVar10;
    }
    param_1[0x14] = uVar12;
    uVar15 = uVar7 >> (uVar15 & 7) & 7;
    param_1[0xb3] = uVar15 + 1;
    if (uVar15 + 1 == 1) {
      uVar15 = 0;
LAB_0032de68:
      iVar8 = 0;
      piVar9 = piVar9 + 1;
      iVar14 = 0;
      *(short *)((int)param_1 + (uVar15 + 0x168) * 2) = (short)iVar6;
      piVar11 = param_1 + 0xb4;
      do {
        iVar14 = iVar14 + 1;
        iVar8 = FUN_0032d5b8(param_1,piVar9,(int)(short)*piVar11,iVar8,param_4);
        if (iVar8 < 0) {
          return iVar8;
        }
        iVar8 = (int)(short)*piVar11;
        piVar9 = piVar9 + iVar8;
        piVar11 = (int *)((int)piVar11 + 2);
      } while (iVar14 < param_1[0xb3]);
      return 0;
    }
    if ((int)(uVar15 * 6) <= (int)(param_1[0x15] - uVar12)) {
      sVar3 = (short)param_1[0xb8];
      uVar13 = *(uint *)(iVar8 + (uVar12 >> 3));
      uVar7 = uVar12 + 6;
      if (uVar10 <= uVar12 + 6) {
        uVar7 = uVar10;
      }
      param_1[0x14] = uVar7;
      uVar2 = (ushort)(uVar13 >> (uVar12 & 7)) & 0x3f;
      sVar4 = uVar2 * sVar3;
      *(short *)(param_1 + 0xb4) = sVar4;
      if (0 < sVar4) {
        iVar6 = iVar6 - sVar4;
        if (uVar15 != 1) {
          uVar13 = *(uint *)(iVar8 + (uVar7 >> 3));
          uVar12 = uVar7 + 6;
          if (uVar10 <= uVar7 + 6) {
            uVar12 = uVar10;
          }
          param_1[0x14] = uVar12;
          uVar5 = (ushort)(uVar13 >> (uVar7 & 7)) & 0x3f;
          sVar4 = (uVar5 - uVar2) * sVar3;
          *(short *)((int)param_1 + 0x2d2) = sVar4;
          if (sVar4 < 1) {
            return -0x41444e49;
          }
          iVar6 = iVar6 - sVar4;
          if (uVar15 != 2) {
            uVar13 = *(uint *)(iVar8 + (uVar12 >> 3));
            uVar7 = uVar12 + 6;
            if (uVar10 <= uVar12 + 6) {
              uVar7 = uVar10;
            }
            param_1[0x14] = uVar7;
            uVar2 = (ushort)(uVar13 >> (uVar12 & 7)) & 0x3f;
            sVar4 = (uVar2 - uVar5) * sVar3;
            *(short *)(param_1 + 0xb5) = sVar4;
            if (sVar4 < 1) {
              return -0x41444e49;
            }
            iVar6 = iVar6 - sVar4;
            if (uVar15 != 3) {
              uVar13 = *(uint *)(iVar8 + (uVar7 >> 3));
              uVar12 = uVar7 + 6;
              if (uVar10 <= uVar7 + 6) {
                uVar12 = uVar10;
              }
              param_1[0x14] = uVar12;
              uVar5 = (ushort)(uVar13 >> (uVar7 & 7)) & 0x3f;
              sVar4 = (uVar5 - uVar2) * sVar3;
              *(short *)((int)param_1 + 0x2d6) = sVar4;
              if (sVar4 < 1) {
                return -0x41444e49;
              }
              iVar6 = iVar6 - sVar4;
              if (uVar15 != 4) {
                uVar13 = *(uint *)(iVar8 + (uVar12 >> 3));
                uVar7 = uVar12 + 6;
                if (uVar10 <= uVar12 + 6) {
                  uVar7 = uVar10;
                }
                param_1[0x14] = uVar7;
                uVar2 = (ushort)(uVar13 >> (uVar12 & 7)) & 0x3f;
                sVar4 = (uVar2 - uVar5) * sVar3;
                *(short *)(param_1 + 0xb6) = sVar4;
                if (sVar4 < 1) {
                  return -0x41444e49;
                }
                iVar6 = iVar6 - sVar4;
                if (uVar15 != 5) {
                  uVar13 = *(uint *)(iVar8 + (uVar7 >> 3));
                  uVar12 = uVar7 + 6;
                  if (uVar10 <= uVar7 + 6) {
                    uVar12 = uVar10;
                  }
                  param_1[0x14] = uVar12;
                  uVar5 = (ushort)(uVar13 >> (uVar7 & 7)) & 0x3f;
                  sVar4 = (uVar5 - uVar2) * sVar3;
                  *(short *)((int)param_1 + 0x2da) = sVar4;
                  if (sVar4 < 1) {
                    return -0x41444e49;
                  }
                  iVar6 = iVar6 - sVar4;
                  if (uVar15 == 7) {
                    uVar7 = *(uint *)(iVar8 + (uVar12 >> 3));
                    if (uVar12 + 6 <= uVar10) {
                      uVar10 = uVar12 + 6;
                    }
                    param_1[0x14] = uVar10;
                    sVar3 = (((ushort)(uVar7 >> (uVar12 & 7)) & 0x3f) - uVar5) * sVar3;
                    *(short *)(param_1 + 0xb7) = sVar3;
                    if (sVar3 < 1) {
                      return -0x41444e49;
                    }
                    iVar6 = iVar6 - sVar3;
                  }
                  else {
                    uVar15 = 6;
                  }
                }
              }
            }
          }
        }
        if (0 < iVar6) goto LAB_0032de68;
      }
    }
  }
  return -0x41444e49;
}
