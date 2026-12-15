// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cf84、FUN_000194b0、software_udf、FUN_00025ebc，操作全局量 LAB_0002d98a、LAB_0002d8ec，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002d7cc
// 地址：0x2d7cc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0002d7cc(int *param_1)

{
  code *pcVar1;
  byte bVar2;
  byte bVar3;
  short *psVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  char *pcVar13;
  int *piVar14;
  uint uVar15;
  short sVar16;
  undefined1 *puVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  char *local_2c;

  piVar9 = (int *)*param_1;
  iVar8 = param_1[1];
  piVar14 = (int *)piVar9[2];
  bVar2 = *(byte *)((int)piVar9 + 0x19);
  iVar10 = *piVar9;
  if (bVar2 != 0) {
    piVar11 = piVar9;
    do {
      if (*(char *)((int)piVar11 + 0x9e) != '\0') {
        bVar3 = *(byte *)((int)piVar9 + 0x13);
        if (bVar3 < 8) {
          *(byte *)((int)piVar9 + 0x13) = bVar3 + 1;
          piVar9[bVar3 + 0x58] = piVar11[0x29];
        }
      }
      piVar11 = piVar11 + 5;
    } while (piVar9 + (short)(ushort)bVar2 * 5 != piVar11);
  }
  *(undefined1 *)((int)piVar9 + 0x19) = 0;
  uVar15 = (uint)*(byte *)((int)param_1 + 0x2a);
  iVar19 = uVar15 - 1;
  if (uVar15 == 0) {
    iVar19 = *(int *)(piVar14[3] + 0x4c);
    if (iVar19 == 0) goto LAB_0002d98a;
LAB_0002d8ec:
    *(int *)(iVar19 + ~param_1[8] * 4) = piVar14[0x22];
  }
  else {
    piVar11 = param_1 + uVar15 * 0x14;
    do {
      iVar20 = piVar11[0xb8];
      iVar12 = *(int *)(piVar14[3] + 0x4c);
      if (iVar12 != 0) {
        *(int *)(iVar12 + ~piVar11[0xae] * 4) = piVar14[0x22];
      }
      if (*(char *)((int)piVar11 + 0x2cd) != -0x5f) {
        FUN_0002cf84(piVar14,*(char *)((int)piVar11 + 0x2cd),piVar11[0xb4],piVar11[0xb5],
                     *(undefined1 *)((int)piVar11 + 0x2ce));
        if (0 < piVar14[0x22]) {
          *(undefined1 *)(piVar14[0x22] * 0x14 + piVar14[0x16] + -0x11) =
               *(undefined1 *)((int)piVar11 + 0x2cf);
        }
        iVar12 = *(int *)(piVar14[3] + 0x4c);
      }
      if ((*(int *)(iVar20 + 0x24) << 0x14 < 0) && (iVar18 = piVar11[0xb6], 0 < iVar18)) {
        if (iVar12 == 0) {
          iVar21 = piVar11[0xb7] + iVar18 * 0xc + -0xc;
LAB_0002d9cc:
          iVar21 = iVar21 + -0xc;
          iVar12 = piVar14[0x22];
          cVar5 = *(char *)(*piVar14 + 0x45);
          do {
            while( true ) {
              iVar7 = *(int *)(iVar21 + 0x10);
              iVar22 = iVar7 + 1;
              if (iVar22 < 0) {
                iVar22 = iVar12 + -1;
              }
              if (cVar5 == '\0') {
                puVar17 = (undefined1 *)(iVar22 * 0x14 + piVar14[0x16]);
              }
              else {
                puVar17 = &DAT_0009a104;
              }
              *(int *)(puVar17 + 8) = iVar12;
              if (*(char *)(iVar21 + 0x14) != -0x5f) {
                FUN_0002cf84(piVar14,*(char *)(iVar21 + 0x14),*(undefined4 *)(iVar21 + 0xc),iVar7,0)
                ;
                iVar7 = *(int *)(iVar21 + 0x10);
                iVar12 = piVar14[0x22];
                cVar5 = *(char *)(*piVar14 + 0x45);
              }
              iVar7 = iVar7 + -1;
              if (iVar7 < 0) {
                iVar7 = iVar12 + -1;
              }
              if (cVar5 != '\0') break;
              iVar18 = iVar18 + -1;
              iVar21 = iVar21 + -0xc;
              *(int *)(iVar7 * 0x14 + piVar14[0x16] + 8) = iVar12;
              if (iVar18 == 0) goto LAB_0002da4a;
            }
            iVar18 = iVar18 + -1;
            iVar21 = iVar21 + -0xc;
            DAT_0009a10c = iVar12;
          } while (iVar18 != 0);
LAB_0002da4a:
          iVar12 = *(int *)(piVar14[3] + 0x4c);
          goto LAB_0002d8a8;
        }
        *(int *)(iVar12 + ~piVar11[0xac] * 4) = piVar14[0x22];
        iVar18 = piVar11[0xb6];
        iVar21 = piVar11[0xb7] + iVar18 * 0xc + -0xc;
        if (0 < iVar18) goto LAB_0002d9cc;
LAB_0002d8aa:
        *(int *)(iVar12 + ~piVar11[0xab] * 4) = piVar14[0x22];
      }
      else {
LAB_0002d8a8:
        if (iVar12 != 0) goto LAB_0002d8aa;
      }
      if (piVar11[0xad] != 0) {
        FUN_0002cf84(piVar14,0xd,0,piVar11[0xad],0);
        iVar18 = piVar11[0xad];
        iVar12 = piVar14[0x22];
        if (iVar18 < 0) {
          iVar21 = iVar12 + -1;
        }
        else {
          iVar21 = iVar18;
        }
        if (*(char *)(*piVar14 + 0x45) == '\0') {
          iVar22 = piVar14[0x16];
          iVar18 = iVar18 + -2;
          if (iVar18 < 0) {
            iVar18 = iVar12 + -1;
          }
          *(int *)(iVar21 * 0x14 + iVar22 + 8) = iVar12;
          puVar17 = (undefined1 *)(iVar18 * 0x14 + iVar22);
        }
        else {
          puVar17 = &DAT_0009a104;
          DAT_0009a10c = iVar12;
        }
        *(int *)(puVar17 + 8) = iVar12;
      }
      if (piVar11[0xb2] == 0) {
        iVar12 = piVar11[0xa8];
      }
      else {
        FUN_0002cf84(piVar14,0x44,(uint)piVar11[0xb1] >> 1,piVar11[0xb2],0);
        iVar12 = piVar11[0xa8];
      }
      if (iVar12 != 0) {
        uVar15 = *(uint *)(iVar20 + 0x24);
        iVar12 = FUN_0002cf84(piVar14,0x42,iVar12,0,0);
        if ((uVar15 & 0x40) == 0) {
          FUN_0002cf84(piVar14,0x7c,*(undefined4 *)(iVar8 + 0x34 + iVar19 * 0x48),0,0);
        }
        if (((int)(uVar15 << 0x16) < 0) || (((int)(uVar15 << 0x12) < 0 && (piVar11[0xb6] != 0)))) {
          FUN_0002cf84(piVar14,0x7c,piVar11[0xaa],0,0);
        }
        if (*(char *)((int)piVar11 + 0x2cd) == 'H') {
          iVar20 = piVar11[0xb4];
          uVar6 = 0xe;
        }
        else {
          iVar20 = 0;
          uVar6 = 0xd;
        }
        FUN_0002cf84(piVar14,uVar6,iVar20,piVar11[0xaf],0);
        if (iVar12 < 0) {
          iVar12 = piVar14[0x22] + -1;
        }
        if (*(char *)(*piVar14 + 0x45) == '\0') {
          puVar17 = (undefined1 *)(iVar12 * 0x14 + piVar14[0x16]);
        }
        else {
          puVar17 = &DAT_0009a104;
        }
        *(int *)(puVar17 + 8) = piVar14[0x22];
      }
      iVar19 = iVar19 + -1;
      piVar11 = piVar11 + -0x14;
    } while (iVar19 != -1);
    iVar19 = *(int *)(piVar14[3] + 0x4c);
    if (iVar19 != 0) goto LAB_0002d8ec;
  }
  piVar11 = param_1 + 0xbc;
  if (*(char *)((int)param_1 + 0x2a) != '\0') {
    iVar19 = 0;
    local_2c = &DAT_0009a104;
    do {
      iVar18 = piVar11[0x10];
      iVar12 = (uint)*(byte *)(piVar11 + 0xb) * 0x48 + iVar8;
      iVar20 = *(int *)(iVar12 + 0x18);
      if (((int)((uint)*(byte *)(iVar12 + 0x2d) << 0x1b) < 0) && (*(char *)(iVar10 + 0x45) == '\0'))
      {
        FUN_000194b0(piVar14,piVar11[8],piVar11[1],*(undefined4 *)(iVar12 + 0x28),0);
      }
      else {
        if ((-1 < (int)((uint)*(byte *)(iVar20 + 0x2a) << 0x1e)) &&
           ((*(int *)(iVar20 + 0xc) == 0 && (-1 < (int)((uint)*(ushort *)(param_1 + 10) << 0x1a)))))
        {
          uVar15 = *(uint *)(iVar18 + 0x24);
          if ((*(char *)((int)param_1 + 0x2d) == '\0') && ((uVar15 & 0x40) == 0)) {
            FUN_0002cf84(piVar14,0x6f,
                         *(undefined4 *)((uint)*(byte *)(piVar11 + 0xb) * 0x48 + iVar8 + 0x34),0,0);
          }
          if (((uVar15 & 0x4300) == 0x200) && (piVar11[2] != param_1[6])) {
            FUN_0002cf84(piVar14,0x6f,piVar11[2],0,0);
          }
        }
        if ((*(uint *)(iVar18 + 0x24) & 0x240) == 0) {
          if (-1 < (int)(*(uint *)(iVar18 + 0x24) << 0x12)) goto LAB_0002d97c;
          iVar12 = piVar11[0xe];
        }
        else {
          iVar12 = *(int *)(iVar18 + 0x20);
        }
        if ((iVar12 != 0) &&
           (((*(char *)((int)param_1 + 0x2d) == '\0' ||
             ((int)((uint)*(byte *)(*(int *)(iVar12 + 0xc) + 0x2a) << 0x1a) < 0)) &&
            (*(char *)(iVar10 + 0x45) == '\0')))) {
          iVar18 = piVar11[8];
          iVar21 = piVar14[0x22];
          if (iVar18 < 0) {
            iVar22 = iVar21 + -1;
          }
          else {
            iVar22 = iVar18;
          }
          if (*(char *)(*piVar14 + 0x45) == '\0') {
            pcVar13 = (char *)(iVar22 * 0x14 + piVar14[0x16]);
          }
          else {
            pcVar13 = local_2c;
          }
          if (iVar18 < iVar21) {
            iVar22 = piVar11[1];
            do {
              if (*(int *)(pcVar13 + 4) == iVar22) {
                if (*pcVar13 == '`') {
                  if ((int)((uint)*(byte *)(iVar20 + 0x2a) << 0x1a) < 0) {
                    iVar7 = *(int *)(iVar20 + 8);
                    while( true ) {
                      if (iVar7 == 0) {
                    /* WARNING: Does not return */
                        pcVar1 = (code *)software_udf(0xff,0x2dca8);
                        (*pcVar1)();
                      }
                      if ((*(byte *)(iVar7 + 0x37) & 3) == 2) break;
                      iVar7 = *(int *)(iVar7 + 0x14);
                    }
                    sVar16 = *(short *)(*(int *)(iVar7 + 4) + *(int *)(pcVar13 + 8) * 2);
                  }
                  else {
                    sVar16 = (short)*(int *)(pcVar13 + 8);
                  }
                  if (*(ushort *)(iVar12 + 0x34) != 0) {
                    psVar4 = (short *)(*(int *)(iVar12 + 4) + -2);
                    uVar15 = 0;
                    do {
                      psVar4 = psVar4 + 1;
                      if (*psVar4 == sVar16) {
                        if (-1 < (short)uVar15) {
                          *(int *)(pcVar13 + 8) = (int)(short)uVar15;
                          *(int *)(pcVar13 + 4) = piVar11[2];
                        }
                        break;
                      }
                      uVar15 = uVar15 + 1;
                    } while (uVar15 != *(ushort *)(iVar12 + 0x34));
                  }
                }
                else if (*pcVar13 == '{') {
                  iVar7 = piVar11[2];
                  *pcVar13 = -0x7f;
                  *(int *)(pcVar13 + 4) = iVar7;
                }
              }
              iVar18 = iVar18 + 1;
              pcVar13 = pcVar13 + 0x14;
            } while (iVar18 != iVar21);
          }
        }
      }
LAB_0002d97c:
      iVar19 = iVar19 + 1;
      piVar11 = piVar11 + 0x14;
    } while (iVar19 < (int)(uint)*(byte *)((int)param_1 + 0x2a));
  }
LAB_0002d98a:
  piVar9[0x22] = param_1[9];
  FUN_00025ebc(iVar10,param_1);
  return;
}
