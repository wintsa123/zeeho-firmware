// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0032ce8c、FUN_003e7f94，操作全局量 LAB_0032d48a、LAB_0032d49a，根据条件分支处理，包含循环遍历。
// 名称：FUN_0032d2ec
// 地址：0x32d2ec
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_0032d2ec(int param_1,int param_2,int param_3)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  undefined8 uVar21;

  if (*(int *)(param_1 + 0x60) < param_3) {
    return 0xbebbb1b7;
  }
  uVar19 = *(uint *)(param_1 + 0x50);
  iVar16 = *(int *)(param_1 + 0x48);
  uVar9 = uVar19 & 7;
  uVar17 = *(uint *)(param_1 + 0x58);
  bVar2 = *(byte *)(iVar16 + (uVar19 >> 3));
  if ((int)uVar19 < (int)uVar17) {
    uVar19 = uVar19 + 1;
  }
  *(uint *)(param_1 + 0x50) = uVar19;
  if (((int)(uint)bVar2 >> uVar9 & 1U) == 0) {
    uVar6 = *(uint *)(iVar16 + (uVar19 >> 3));
    uVar9 = uVar19 + 6;
    if (uVar17 <= uVar19 + 6) {
      uVar9 = uVar17;
    }
    *(uint *)(param_1 + 0x50) = uVar9;
    uVar9 = FUN_0032ce8c(param_1,uVar6 >> (uVar19 & 7) & 0x3f,param_2,param_3);
    uVar9 = uVar9 & (int)uVar9 >> 0x1f;
  }
  else {
    iVar20 = *(int *)(param_1 + 0x5c);
    uVar21 = FUN_003e7f94(param_3,iVar20);
    iVar15 = (int)((ulonglong)uVar21 >> 0x20);
    iVar11 = (int)uVar21;
    if (iVar20 / 2 <= iVar15) {
      iVar11 = iVar11 + 1;
    }
    if (iVar15 < iVar20 / 2) {
      iVar15 = iVar15 + iVar20;
    }
    if (iVar11 - 2U < 0x7f) {
      iVar20 = param_1 + 0x325;
      uVar9 = uVar19 + 6;
      if (uVar17 <= uVar19 + 6) {
        uVar9 = uVar17;
      }
      uVar6 = *(uint *)(iVar16 + (uVar19 >> 3)) >> (uVar19 & 7) & 0x3f;
      *(uint *)(param_1 + 0x50) = uVar9;
      *(char *)(param_1 + 0x325) = (char)uVar6;
      uVar19 = uVar6;
      do {
        uVar12 = uVar9 >> 3;
        uVar8 = uVar9 & 7;
        uVar7 = (int)(uint)*(byte *)(iVar16 + uVar12) >> uVar8 & 1;
        if ((int)uVar9 < (int)uVar17) {
          uVar10 = uVar9 + 1;
          *(uint *)(param_1 + 0x50) = uVar10;
          if (uVar7 == 0) {
            uVar12 = uVar10 >> 3;
            uVar8 = uVar10 & 7;
            uVar7 = (int)(uint)*(byte *)(iVar16 + uVar12) >> uVar8 & 1;
            if ((int)uVar17 <= (int)uVar10) goto LAB_0032d48a;
            uVar10 = uVar9 + 2;
            *(uint *)(param_1 + 0x50) = uVar10;
            if (uVar7 == 0) {
              uVar12 = uVar10 >> 3;
              uVar8 = uVar10 & 7;
              uVar7 = (int)(uint)*(byte *)(iVar16 + uVar12) >> uVar8 & 1;
              if ((int)uVar17 <= (int)uVar10) goto LAB_0032d49a;
              uVar12 = uVar9 + 3;
              *(uint *)(param_1 + 0x50) = uVar12;
              if (uVar7 == 0) {
                uVar8 = uVar12 & 7;
                puVar13 = (uint *)(iVar16 + (uVar12 >> 3));
                uVar7 = (int)(uint)*(byte *)(iVar16 + (uVar12 >> 3)) >> uVar8 & 1;
                if ((int)uVar12 < (int)uVar17) {
                  uVar12 = uVar9 + 4;
                  *(uint *)(param_1 + 0x50) = uVar12;
                  uVar8 = uVar12 & 7;
                  puVar13 = (uint *)(iVar16 + (uVar12 >> 3));
                  if (uVar7 == 0) {
                    uVar7 = (int)(uint)(byte)*puVar13 >> uVar8;
                    uVar10 = uVar12;
                    goto joined_r0x0032d40c;
                  }
                }
                else {
                  uVar9 = uVar12;
                  if (uVar7 == 0) goto LAB_0032d4b0;
                }
                uVar14 = 2;
                uVar7 = (int)(uint)(byte)*puVar13 >> uVar8 & 1;
                goto LAB_0032d560;
              }
              goto LAB_0032d4b4;
            }
LAB_0032d50e:
            uVar19 = uVar19 - 1;
          }
LAB_0032d45c:
          *(char *)(iVar20 + 1) = (char)uVar19;
        }
        else {
          *(uint *)(param_1 + 0x50) = uVar9;
          if (uVar7 != 0) goto LAB_0032d45c;
          uVar7 = (int)(uint)*(byte *)(iVar16 + uVar12) >> uVar8 & 1;
          uVar10 = uVar9;
LAB_0032d48a:
          *(uint *)(param_1 + 0x50) = uVar10;
          if (uVar7 != 0) goto LAB_0032d50e;
          uVar7 = (int)(uint)*(byte *)(iVar16 + uVar12) >> uVar8 & 1;
LAB_0032d49a:
          puVar13 = (uint *)(uVar12 + iVar16);
          if (uVar7 == 0) {
            *(uint *)(param_1 + 0x50) = uVar10;
            uVar7 = (int)(uint)(byte)*puVar13 >> uVar8;
joined_r0x0032d40c:
            uVar7 = uVar7 & 1;
            if ((int)uVar10 < (int)uVar17) {
              uVar12 = uVar10 + 1;
              *(uint *)(param_1 + 0x50) = uVar12;
              if (uVar7 == 0) {
                uVar7 = uVar12 >> 3;
                uVar8 = uVar12 & 7;
                pbVar1 = (byte *)(iVar16 + uVar7);
                uVar9 = uVar12;
                if ((int)uVar12 < (int)uVar17) {
                  uVar7 = uVar10 + 2 >> 3;
                  uVar9 = uVar10 + 2;
                }
                puVar13 = (uint *)(iVar16 + uVar7);
                uVar7 = (int)(uint)*pbVar1 >> uVar8;
                *(uint *)(param_1 + 0x50) = uVar9;
                if ((int)uVar12 < (int)uVar17) {
                  uVar8 = uVar9 & 7;
                }
                if ((uVar7 & 1) == 0) goto LAB_0032d446;
                uVar14 = 4;
                uVar7 = (int)(uint)(byte)*puVar13 >> uVar8 & 1;
                uVar12 = uVar9;
              }
              else {
                uVar14 = 3;
                uVar7 = (int)(uint)*(byte *)(iVar16 + (uVar12 >> 3)) >> (uVar12 & 7) & 1;
              }
LAB_0032d560:
              if ((int)uVar12 < (int)uVar17) {
                uVar12 = uVar12 + 1;
              }
            }
            else {
              uVar9 = uVar10;
              if (uVar7 == 0) {
LAB_0032d4b0:
                *(uint *)(param_1 + 0x50) = uVar9;
LAB_0032d446:
                uVar12 = uVar9 + 6;
                if (uVar17 <= uVar9 + 6) {
                  uVar12 = uVar17;
                }
                uVar19 = *puVar13 >> uVar8 & 0x3f;
                *(uint *)(param_1 + 0x50) = uVar12;
                goto LAB_0032d45c;
              }
              uVar14 = 3;
              uVar12 = uVar10;
            }
            *(uint *)(param_1 + 0x50) = uVar12;
            uVar19 = uVar19 + uVar7 + (uVar14 ^ -uVar7);
            goto LAB_0032d45c;
          }
LAB_0032d4b4:
          uVar19 = uVar19 + 1;
          *(char *)(iVar20 + 1) = (char)uVar19;
        }
        if (param_1 + 0x324 + iVar11 == iVar20 + 1) {
          iVar16 = 0;
          while( true ) {
            iVar18 = 0;
            pcVar5 = (char *)(iVar16 + 0x326 + param_1);
            iVar20 = iVar16;
            do {
              iVar16 = iVar20 + 1;
              iVar4 = iVar15;
              if (iVar20 < iVar11 + -1) {
                iVar4 = *(int *)(param_1 + 0x5c);
              }
              iVar18 = iVar18 + iVar4;
            } while ((iVar11 != iVar16) &&
                    (cVar3 = *pcVar5, pcVar5 = pcVar5 + 1, iVar20 = iVar16, (int)cVar3 == uVar6));
            uVar9 = FUN_0032ce8c(param_1,uVar6,param_2,iVar18);
            if ((int)uVar9 < 0) break;
            param_2 = param_2 + iVar18 * 4;
            if (iVar11 <= iVar16) {
              return 0;
            }
            uVar6 = (uint)*(char *)(param_1 + iVar16 + 0x325);
          }
          return uVar9;
        }
        iVar20 = iVar20 + 1;
        uVar9 = *(uint *)(param_1 + 0x50);
      } while( true );
    }
    uVar9 = 0xbebbb1b7;
  }
  return uVar9;
}
