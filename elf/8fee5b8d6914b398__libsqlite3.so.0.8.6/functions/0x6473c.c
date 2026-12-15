// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cfcc、software_udf、FUN_0002cf84、FUN_0004d6e0、FUN_0003c380，使用字符串 "%s.%s"，并访问全局量 DAT_0009a104，按多分支选择处理路径。
// 名称：FUN_0006473c
// 地址：0x6473c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0006473c(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5,int param_6,
                 int param_7,char param_8,byte param_9,undefined4 param_10,undefined4 *param_11,
                 int param_12)

{
  code *pcVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  short *psVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  undefined1 *puVar19;
  bool bVar20;
  int *piVar21;
  uint uVar22;
  int *piVar23;
  bool bVar24;
  int *local_98;
  undefined1 *local_94;
  int local_88;
  int local_80;
  undefined4 local_64;
  int local_60;
  int local_58;
  undefined4 local_44;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  uint uStack_30;
  int local_2c;

  piVar23 = (int *)param_1[2];
  iVar12 = *param_1;
  bVar24 = param_7 != 0;
  uVar13 = (uint)param_9;
  if (piVar23 == (int *)0x0) {
    piVar23 = (int *)FUN_0002cfcc();
  }
  sVar3 = *(short *)((int)param_2 + 0x22);
  uVar14 = *(byte *)((int)param_2 + 0x2a) & 0x20;
  if ((*(byte *)((int)param_2 + 0x2a) & 0x20) == 0) {
    bVar20 = true;
    sVar2 = 1;
  }
  else {
    uVar14 = param_2[2];
    while( true ) {
      if (uVar14 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0x64790);
        (*pcVar1)();
      }
      if ((*(byte *)(uVar14 + 0x37) & 3) == 2) break;
      uVar14 = *(uint *)(uVar14 + 0x14);
    }
    sVar2 = *(short *)(uVar14 + 0x32);
    bVar20 = false;
  }
  if (0 < sVar3) {
    iVar15 = 0;
    local_94 = &DAT_0009a104;
    do {
      if (((short)param_2[8] != iVar15) &&
         ((param_12 == 0 || (-1 < *(int *)(param_12 + iVar15 * 4))))) {
        iVar6 = param_2[1];
        iVar17 = iVar15 * 0x10;
        iVar8 = iVar6 + iVar17;
        uVar22 = (uint)*(byte *)(iVar8 + 0xc);
        if (uVar22 != 0) {
          uVar16 = uVar13;
          if ((uVar13 != 10) || (uVar16 = uVar22, uVar22 != 10)) {
            if (uVar16 != 5) {
              switch(uVar16) {
              case 1:
              case 3:
                goto switchD_00064a18_caseD_1;
              case 2:
                goto switchD_00064a18_caseD_2;
              case 4:
                FUN_0002cf84(piVar23,0x22,param_6 + 1 + iVar15,param_10,0);
                goto LAB_00064a80;
              default:
                goto switchD_00064a18_default;
              }
            }
            if (*(int *)(iVar8 + 4) != 0) {
switchD_00064a18_default:
              iVar8 = param_6 + 1 + iVar15;
              iVar6 = FUN_0002cf84(piVar23,0x23,iVar8,0,0);
              FUN_0004d6e0(param_1,*(undefined4 *)(iVar17 + param_2[1] + 4),iVar8);
              if (iVar6 < 0) {
                iVar6 = piVar23[0x22] + -1;
              }
              if (*(char *)(*piVar23 + 0x45) == '\0') {
                puVar19 = (undefined1 *)(iVar6 * 0x14 + piVar23[0x16]);
              }
              else {
                puVar19 = local_94;
              }
              *(int *)(puVar19 + 8) = piVar23[0x22];
              goto LAB_00064a80;
            }
          }
switchD_00064a18_caseD_2:
          uVar16 = 2;
          piVar21 = (int *)param_1[0x1f];
          if ((int *)param_1[0x1f] == (int *)0x0) {
            piVar21 = param_1;
          }
          *(undefined1 *)((int)piVar21 + 0x15) = 1;
switchD_00064a18_caseD_1:
          uVar7 = FUN_0003c380(iVar12,"%s.%s",*param_2,*(undefined4 *)(iVar6 + iVar17));
          uVar4 = FUN_0002cf84(piVar23,0x4a,0x513,uVar16,param_6 + 1 + iVar15);
          FUN_000274a4(piVar23,uVar4,uVar7,0xffffffff);
          if (0 < piVar23[0x22]) {
            *(undefined1 *)(piVar23[0x22] * 0x14 + piVar23[0x16] + -0x11) = 1;
          }
        }
      }
LAB_00064a80:
      iVar15 = iVar15 + 1;
    } while (sVar3 != iVar15);
  }
  piVar21 = (int *)param_2[6];
  if ((piVar21 != (int *)0x0) && ((*(uint *)(iVar12 + 0x18) & 0x2000) == 0)) {
    iVar15 = *piVar21;
    uVar22 = uVar13;
    if (uVar13 == 10) {
      uVar22 = 2;
    }
    param_1[0xe] = param_6 + 1;
    if (0 < iVar15) {
      iVar15 = 0;
      do {
        iVar6 = *(int *)(piVar21[1] + iVar15 * 0x14);
        if (param_12 == 0) {
LAB_0006483e:
          uVar16 = FUN_0002ceb4(piVar23[3]);
          FUN_0004e300(param_1,iVar6,uVar16,0x10);
          if (uVar22 == 4) {
            FUN_0002cf84(piVar23,0xd,0,param_10,0);
          }
          else {
            iVar6 = *(int *)(piVar21[1] + iVar15 * 0x14 + 4);
            if (iVar6 == 0) {
              iVar6 = *param_2;
            }
            if (uVar22 == 5) {
              uVar22 = 2;
            }
            FUN_0002d088(param_1,0x113,uVar22,iVar6,0,3);
          }
          if (*(int *)(piVar23[3] + 0x4c) != 0) {
            *(int *)(*(int *)(piVar23[3] + 0x4c) + ~uVar16 * 4) = piVar23[0x22];
          }
        }
        else {
          uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_2c = param_12;
          local_44 = 0;
          puStack_40 = &LAB_00020c28_1;
          local_34 = 0;
          uStack_30 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4) & 0xffffff00;
          if (iVar6 != 0) {
            FUN_000200bc(&local_44);
            if (param_8 == '\0') {
              uVar16 = uStack_30 & 0xfd;
            }
            else {
              uVar16 = uStack_30 & 0xff;
            }
            if (uVar16 != 0) goto LAB_0006483e;
          }
        }
        iVar15 = iVar15 + 1;
      } while (iVar15 < *piVar21);
    }
  }
  if (param_8 == '\0') {
    bVar20 = false;
  }
  if (bVar20) {
    uVar16 = FUN_0002ceb4(piVar23[3]);
    uVar22 = uVar13;
    if ((uVar13 == 10) && (uVar22 = (uint)*(byte *)((int)param_2 + 0x2b), uVar22 == 10)) {
      if (param_7 == 0) {
        uVar22 = 2;
        FUN_0002cf84(piVar23,0x21,param_4,uVar16,param_6);
      }
      else {
        FUN_0002cf84(piVar23,0x25,param_6,uVar16,param_7);
        iVar15 = piVar23[0x22];
        if (0 < iVar15) {
          bVar20 = false;
          uVar22 = 2;
          goto LAB_00065018;
        }
        uVar22 = 2;
        FUN_0002cf84(piVar23,0x21,param_4,uVar16,param_6);
LAB_00065044:
        if (2 < uVar22 - 1) {
          uVar22 = 2;
        }
      }
LAB_0006504c:
      FUN_0003cc64(param_1,uVar22,param_2);
LAB_00065056:
      if (*(int *)(piVar23[3] + 0x4c) == 0) {
        local_64 = 0;
      }
      else {
        local_64 = 0;
        *(int *)(*(int *)(piVar23[3] + 0x4c) + ~uVar16 * 4) = piVar23[0x22];
      }
LAB_0006506e:
      uVar22 = param_2[2];
      if (uVar22 == 0) goto LAB_00064c98;
      local_58 = 0;
      local_60 = 0;
      goto LAB_000648ca;
    }
    if (param_7 == 0) {
      bVar20 = uVar22 == 5;
      if (uVar13 == 5) {
        bVar20 = false;
      }
LAB_00064e76:
      if (!bVar20) goto LAB_0006502e;
LAB_00064e7c:
      for (iVar15 = param_2[2]; iVar15 != 0; iVar15 = *(int *)(iVar15 + 0x14)) {
        if (*(byte *)(iVar15 + 0x36) - 3 < 2) {
          local_60 = FUN_0002cf84(piVar23,0xd,0,0,0);
          goto LAB_00064ea6;
        }
      }
      local_60 = 0;
LAB_00064ea6:
      FUN_0002cf84(piVar23,0x21,param_4,uVar16,param_6);
    }
    else {
      bVar20 = uVar13 != 5 && uVar22 == 5;
      FUN_0002cf84(piVar23,0x25,param_6,uVar16,param_7);
      iVar15 = piVar23[0x22];
      if (iVar15 < 1) goto LAB_00064e76;
LAB_00065018:
      *(undefined1 *)(iVar15 * 0x14 + piVar23[0x16] + -0x11) = 0x90;
      if (bVar20) goto LAB_00064e7c;
LAB_0006502e:
      local_60 = 0;
      FUN_0002cf84(piVar23,0x21,param_4,uVar16,param_6);
      if (uVar22 == 4) {
        FUN_0002cf84(piVar23,0xd,0,param_10,0);
        goto LAB_00065056;
      }
      if (uVar22 < 5) goto LAB_00065044;
      if (uVar22 != 5) {
        uVar22 = 2;
        goto LAB_0006504c;
      }
    }
    if ((*(int *)(iVar12 + 0x18) << 0xd < 0) &&
       (iVar15 = FUN_00020d84(param_1,param_2,0x6d,0,0), iVar15 != 0)) {
LAB_00064ed6:
      piVar21 = (int *)param_1[0x1f];
      if ((int *)param_1[0x1f] == (int *)0x0) {
        piVar21 = param_1;
      }
      *(undefined1 *)(piVar21 + 5) = 1;
      FUN_00063c5c(param_1,param_2,iVar15,param_4,param_5,param_6,1,0,5,1,0xffffffff);
    }
    else {
      iVar15 = FUN_00020b0c(*param_1,param_2,0);
      if (iVar15 != 0) {
        iVar15 = 0;
        goto LAB_00064ed6;
      }
      if (param_2[2] != 0) {
        piVar21 = (int *)param_1[0x1f];
        if ((int *)param_1[0x1f] == (int *)0x0) {
          piVar21 = param_1;
        }
        *(undefined1 *)(piVar21 + 5) = 1;
        FUN_0004e880(param_1,param_2,param_4,param_5,0,0xffffffff);
      }
    }
    if (*(int *)(piVar23[3] + 0x4c) != 0) {
      *(int *)(*(int *)(piVar23[3] + 0x4c) + ~uVar16 * 4) = piVar23[0x22];
    }
    if (local_60 == 0) {
      local_64 = 1;
      goto LAB_0006506e;
    }
    local_58 = FUN_0002cf84(piVar23,0xd,0,0,0);
    if (local_60 < 0) {
      iVar15 = piVar23[0x22] + -1;
    }
    else {
      iVar15 = local_60;
    }
    if (*(char *)(*piVar23 + 0x45) == '\0') {
      puVar19 = (undefined1 *)(iVar15 * 0x14 + piVar23[0x16]);
    }
    else {
      puVar19 = &DAT_0009a104;
    }
    uVar22 = param_2[2];
    *(int *)(puVar19 + 8) = piVar23[0x22];
    local_64 = 1;
    if (uVar22 != 0) goto LAB_000648ca;
  }
  else {
    uVar22 = param_2[2];
    if (uVar22 == 0) {
      local_64 = 0;
      goto LAB_00064c98;
    }
    local_64 = 0;
    local_60 = 0;
    local_58 = 0;
LAB_000648ca:
    bVar20 = false;
    local_98 = (int *)(param_3 + -4);
    local_94 = (undefined1 *)0x0;
    local_80 = -1;
    do {
      local_98 = local_98 + 1;
      if (*local_98 != 0) {
        if (!bVar20) {
          FUN_0002d0f4(piVar23,param_2,param_6 + 1);
        }
        uVar16 = FUN_0002ceb4(piVar23[3]);
        if (*(int *)(uVar22 + 0x24) != 0) {
          FUN_0002cf84(piVar23,0x4f,0,*local_98,0);
          uVar7 = *(undefined4 *)(uVar22 + 0x24);
          param_1[0xe] = param_6 + 1;
          FUN_0004e6f8(param_1,uVar7,uVar16);
          param_1[0xe] = 0;
        }
        iVar15 = FUN_000207f8(param_1,*(undefined2 *)(uVar22 + 0x34));
        uVar10 = (uint)*(ushort *)(uVar22 + 0x34);
        if (uVar10 != 0) {
          iVar6 = 0;
          do {
            while (iVar8 = (int)*(short *)(*(int *)(uVar22 + 4) + iVar6 * 2), iVar8 != -2) {
              if ((iVar8 == -1) || ((short)param_2[8] == iVar8)) {
                iVar17 = iVar15 + iVar6;
                if (local_80 != iVar17) {
                  iVar9 = param_6;
                  if (*(int *)(uVar22 + 0x24) != 0) {
                    iVar17 = -1;
                  }
                  goto LAB_0006497a;
                }
              }
              else {
                iVar9 = param_6 + iVar8 + 1;
                iVar17 = local_80;
LAB_0006497a:
                if (iVar8 < 0) {
                  uVar7 = 0x56;
                }
                else {
                  uVar7 = 0x55;
                }
                FUN_0002cf84(piVar23,uVar7,iVar9,iVar15 + iVar6,0);
                uVar10 = (uint)*(ushort *)(uVar22 + 0x34);
                local_80 = iVar17;
              }
              iVar6 = iVar6 + 1;
              if ((int)uVar10 <= iVar6) goto LAB_00064ad0;
            }
            iVar9 = iVar6 * 0x14;
            iVar8 = *(int *)(*(int *)(uVar22 + 0x28) + 4);
            iVar17 = iVar15 + iVar6;
            iVar6 = iVar6 + 1;
            param_1[0xe] = param_6 + 1;
            FUN_0004d874(param_1,*(undefined4 *)(iVar8 + iVar9),iVar17);
            uVar10 = (uint)*(ushort *)(uVar22 + 0x34);
            param_1[0xe] = 0;
          } while (iVar6 < (int)uVar10);
        }
LAB_00064ad0:
        FUN_0002cf84(piVar23,99,iVar15,uVar10,*local_98);
        FUN_000187f8(param_1,iVar15,*(undefined2 *)(uVar22 + 0x34));
        if (uVar14 == uVar22 && (param_8 == '\0' && bVar24)) {
LAB_00064c22:
          if (*(int *)(piVar23[3] + 0x4c) != 0) {
            bVar20 = true;
            *(int *)(*(int *)(piVar23[3] + 0x4c) + ~uVar16 * 4) = piVar23[0x22];
            goto LAB_000648e8;
          }
        }
        else {
          uVar10 = (uint)*(byte *)(uVar22 + 0x36);
          if (uVar10 == 0) {
            FUN_00020834(param_1,iVar15,*(undefined2 *)(uVar22 + 0x34));
            goto LAB_00064c22;
          }
          if (uVar13 == 10) {
            if (uVar10 == 10) {
              uVar10 = 2;
              bVar20 = bVar24;
            }
            else {
              bVar20 = uVar10 == 5 || bVar24;
            }
          }
          else {
            uVar10 = uVar13;
            bVar20 = uVar13 == 5 || bVar24;
          }
          iVar6 = (int)local_94 + param_5;
          FUN_0002d008(piVar23,0x1d,iVar6,uVar16,iVar15,*(undefined2 *)(uVar22 + 0x32));
          if (uVar14 == uVar22) {
            local_88 = iVar15;
          }
          else {
            local_88 = FUN_000207f8(param_1,sVar2);
          }
          if (bVar20) {
            if ((*(byte *)((int)param_2 + 0x2a) & 0x20) == 0) {
              FUN_0002cf84(piVar23,0x81,iVar6,local_88,*(byte *)((int)param_2 + 0x2a) & 0x20);
              if (param_7 != 0) {
                FUN_0002cf84(piVar23,0x25,local_88,uVar16,param_7);
                if (0 < piVar23[0x22]) {
                  *(undefined1 *)(piVar23[0x22] * 0x14 + piVar23[0x16] + -0x11) = 0x90;
                }
              }
            }
            else {
              if ((uVar14 != uVar22) && (*(short *)(uVar14 + 0x32) != 0)) {
                iVar8 = 0;
                do {
                  if (*(ushort *)(uVar22 + 0x34) != 0) {
                    psVar11 = (short *)(*(int *)(uVar22 + 4) + -2);
                    uVar18 = 0;
                    do {
                      psVar11 = psVar11 + 1;
                      if (*psVar11 == *(short *)(*(int *)(uVar14 + 4) + iVar8 * 2)) {
                        iVar17 = (int)(short)uVar18;
                        goto LAB_00064d04;
                      }
                      uVar18 = uVar18 + 1;
                    } while (uVar18 != *(ushort *)(uVar22 + 0x34));
                  }
                  iVar17 = -1;
LAB_00064d04:
                  iVar9 = local_88 + iVar8;
                  iVar8 = iVar8 + 1;
                  FUN_0002cf84(piVar23,0x60,iVar6,iVar17,iVar9);
                } while (iVar8 < (int)(uint)*(ushort *)(uVar14 + 0x32));
              }
              if (param_7 != 0) {
                iVar6 = local_88;
                if ((*(byte *)(uVar22 + 0x37) & 3) == 2) {
                  iVar6 = iVar15;
                }
                uVar18 = (uint)*(ushort *)(uVar14 + 0x32) + piVar23[0x22];
                if (*(ushort *)(uVar14 + 0x32) != 0) {
                  iVar8 = 0;
                  uVar7 = 0x24;
                  do {
                    uVar4 = FUN_000389d0(param_1,*(undefined4 *)
                                                  (*(int *)(uVar14 + 0x20) + iVar8 * 4));
                    if (*(ushort *)(uVar14 + 0x32) - 1 == iVar8) {
                      uVar7 = 0x25;
                      uVar18 = uVar16;
                    }
                    uVar5 = FUN_0002cf84(piVar23,uVar7,
                                         (int)*(short *)(*(int *)(uVar14 + 4) + iVar8 * 2) +
                                         param_7 + 1,uVar18,iVar6 + iVar8);
                    FUN_000274a4(piVar23,uVar5,uVar4,0xfffffffc);
                    if (0 < piVar23[0x22]) {
                      *(undefined1 *)(piVar23[0x22] * 0x14 + piVar23[0x16] + -0x11) = 0x90;
                    }
                    iVar8 = iVar8 + 1;
                  } while (iVar8 < (int)(uint)*(ushort *)(uVar14 + 0x32));
                }
              }
            }
          }
          if (uVar10 < 4) {
            if (uVar10 == 0) goto LAB_00064b7a;
            FUN_0003d6b8(param_1,uVar10,uVar22);
          }
          else if (uVar10 == 4) {
            FUN_0002cf84(piVar23,0xd,0,param_10,0);
          }
          else {
LAB_00064b7a:
            piVar21 = (int *)param_1[0x1f];
            if ((int *)param_1[0x1f] == (int *)0x0) {
              piVar21 = param_1;
            }
            *(undefined1 *)(piVar21 + 5) = 1;
            uVar7 = 0;
            if ((*(uint *)(iVar12 + 0x18) & 0x40000) != 0) {
              uVar7 = FUN_00020d84(param_1,param_2,0x6d,0,0);
            }
            local_64 = 1;
            FUN_00063c5c(param_1,param_2,uVar7,param_4,param_5,local_88,(int)sVar2,0,5,
                         uVar14 == uVar22,0xffffffff);
          }
          if (*(int *)(piVar23[3] + 0x4c) != 0) {
            *(int *)(*(int *)(piVar23[3] + 0x4c) + ~uVar16 * 4) = piVar23[0x22];
          }
          FUN_00020834(param_1,iVar15,*(undefined2 *)(uVar22 + 0x34));
          if (local_88 != iVar15) {
            FUN_00020834(param_1,local_88,sVar2);
            bVar20 = true;
            goto LAB_000648e8;
          }
        }
        bVar20 = true;
      }
LAB_000648e8:
      uVar22 = *(uint *)(uVar22 + 0x14);
      local_94 = (undefined1 *)((int)local_94 + 1);
    } while (uVar22 != 0);
    if (local_60 == 0) goto LAB_00064c98;
  }
  FUN_0002cf84(piVar23,0xd,0,local_60 + 1,0);
  if (local_58 < 0) {
    local_58 = piVar23[0x22] + -1;
  }
  if (*(char *)(*piVar23 + 0x45) == '\0') {
    puVar19 = (undefined1 *)(local_58 * 0x14 + piVar23[0x16]);
  }
  else {
    puVar19 = &DAT_0009a104;
  }
  *(int *)(puVar19 + 8) = piVar23[0x22];
LAB_00064c98:
  *param_11 = local_64;
  return;
}
