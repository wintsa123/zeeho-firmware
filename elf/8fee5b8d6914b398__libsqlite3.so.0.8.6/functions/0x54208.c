// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cfcc、FUN_0002cf84、FUN_00049fe0、FUN_000356fc、FUN_0002ceb4，使用字符串 "recursive aggregate queries not supported"，并访问全局量 LAB_00054260，根据条件分支处理。
// 名称：FUN_00054208
// 地址：0x54208
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_00054208(int *param_1,int *param_2,uint *param_3)

{
  ushort *puVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piVar10;
  uint uVar11;
  char *pcVar12;
  char *pcVar13;
  int *piVar14;
  undefined4 *puVar15;
  int iVar16;
  undefined1 *puVar17;
  byte bVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  undefined4 *puVar24;
  undefined1 uVar25;
  int iVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  int *piVar30;
  short sVar31;
  int iVar32;
  int iVar33;
  int *piVar34;
  undefined8 uVar35;
  ulonglong uVar36;
  int local_bc;
  int local_b8;
  int *local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  uint local_a4;
  int **local_9c;
  int *local_98;
  uint local_90;
  int local_8c;
  int local_88;
  undefined4 local_84;
  int *local_7c;
  uint local_70;
  uint uStack_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint uStack_5c;
  undefined1 local_58 [4];
  undefined4 local_54;
  int local_50;
  undefined4 local_4c;
  undefined4 auStack_48 [2];
  int *local_40;
  int *local_3c;
  uint local_38;
  int *local_34;
  int *local_30;
  int *local_2c;

  local_70 = *param_3;
  uStack_6c = param_3[1];
  local_68 = param_3[2];
  local_64 = param_3[3];
  iVar26 = param_2[0xc];
  iVar32 = *param_1;
  local_60 = param_3[4];
  uStack_5c = param_3[5];
  if (*(int *)(iVar26 + 0x2c) == 0) {
    if (*(int *)(iVar26 + 0x38) == 0) {
      piVar34 = (int *)param_1[2];
      if (piVar34 == (int *)0x0) {
        piVar34 = (int *)FUN_0002cfcc(param_1);
      }
      if ((char)local_70 == '\f') {
        FUN_0002cf84(piVar34,0x6b,local_68,*(undefined4 *)*param_2,0);
        local_70 = CONCAT31(local_70._1_3_,0xe);
      }
      if ((param_2[2] & 0x400U) != 0) {
        sVar31 = 1;
        piVar34 = (int *)param_2[0xc];
        while (piVar10 = piVar34, piVar10 != (int *)0x0) {
          sVar31 = sVar31 + 1;
          param_2 = piVar10;
          piVar34 = (int *)piVar10[0xc];
        }
        iVar26 = 0;
        while( true ) {
          param_2[0xc] = 0;
          uVar27 = FUN_00049fe0(param_1,param_2,&local_70);
          param_2[0xc] = iVar26;
          if (uVar27 != 0) break;
          *(short *)((int)param_2 + 6) = sVar31;
          param_2 = (int *)param_2[0xd];
          if (param_2 == (int *)0x0) break;
          iVar26 = param_2[0xc];
        }
        goto LAB_00054260;
      }
      if ((param_2[2] & 0x2000U) != 0) {
        iVar5 = param_2[0xc];
        piVar10 = (int *)param_2[7];
        uVar8 = *(undefined4 *)*param_2;
        iVar19 = param_1[2];
        iVar26 = FUN_000356fc(param_1,0x21,0,0,0);
        if (iVar26 == 0) {
          uVar27 = FUN_0002ceb4(*(undefined4 *)(iVar19 + 0xc));
          local_98 = (int *)param_2[3];
          if (local_98 == (int *)0x0) {
            FUN_0004d75c(param_1,param_2,uVar27);
            local_98 = (int *)param_2[3];
          }
          iVar16 = param_2[0xe];
          iVar26 = 0;
          iVar28 = *piVar10;
          iVar21 = param_2[0xf];
          param_2[0xe] = 0;
          param_2[0xf] = 0;
          iVar22 = param_2[4];
          param_2[3] = 0;
          param_2[4] = 0;
          piVar14 = (int *)param_2[0xb];
          if (iVar28 < 1) {
            local_a4 = 0;
          }
          else {
            do {
              iVar23 = iVar26 + 1;
              uVar20 = (uint)*(byte *)((int)piVar10 + iVar26 * 0x48 + 0x2d);
              local_a4 = (uVar20 & 0x3f) >> 5;
              if ((int)(uVar20 << 0x1a) < 0) {
                local_a4 = piVar10[iVar26 * 0x12 + 0xd];
                break;
              }
              iVar26 = iVar23;
            } while (iVar23 != iVar28);
          }
          uVar20 = param_1[10];
          local_a8 = uVar20 + 1;
          param_1[10] = local_a8;
          local_3c = piVar14;
          local_38 = uVar20;
          local_34 = piVar14;
          local_30 = piVar14;
          if ((char)param_2[1] == 's') {
            if (piVar14 != (int *)0x0) {
              local_88 = param_1[0xb] + 1;
              uVar25 = 8;
              param_1[10] = uVar20 + 2;
              param_1[0xb] = local_88;
              goto LAB_00054630;
            }
            local_88 = param_1[0xb] + 1;
            param_1[10] = uVar20 + 2;
            param_1[0xb] = local_88;
            local_40 = (int *)CONCAT31(local_40._1_3_,6);
            FUN_0002cf84(iVar19,0x6e,local_a4,local_88,uVar8);
            FUN_0002cf84(iVar19,0x6b,uVar20,uVar8,0);
LAB_00054670:
            if (local_a8 != 0) {
              iVar26 = FUN_0002cf84(iVar19,0x6b,local_a8,0,0);
              param_2[2] = param_2[2] | 0x20;
              param_2[5] = iVar26;
            }
            param_2[0xb] = 0;
            *(undefined4 *)(iVar5 + 0x34) = 0;
            iVar26 = FUN_00049fe0(param_1,iVar5,&local_40);
            *(int **)(iVar5 + 0x34) = param_2;
            if (iVar26 == 0) {
              local_b0 = FUN_0002cf84(iVar19,0x39,uVar20,uVar27,0);
              FUN_0002cf84(iVar19,0x7c,local_a4,0,0);
              if (piVar14 == (int *)0x0) goto LAB_0005529c;
              FUN_0002cf84(iVar19,0x60,uVar20,*piVar14 + 1,local_88);
LAB_000546e4:
              local_9c = &local_40;
              FUN_0002cf84(iVar19,0x75,uVar20,0,0);
              uVar20 = FUN_0002ceb4(*(undefined4 *)(iVar19 + 0xc));
              if (0 < iVar22) {
                FUN_0002d43c(iVar19,iVar22,uVar20);
              }
              FUN_0004f4fc(param_1,param_2,*param_2,local_a4,0,0,&local_70,uVar20,uVar27);
              if (local_98 != (int *)0x0) {
                FUN_0002cf84(iVar19,0x44,local_98,uVar27,0);
              }
              iVar26 = *(int *)(*(int *)(iVar19 + 0xc) + 0x4c);
              if (iVar26 != 0) {
                *(undefined4 *)(iVar26 + ~uVar20 * 4) = *(undefined4 *)(iVar19 + 0x88);
              }
              if ((param_2[2] & 8U) == 0) {
                param_2[0xc] = 0;
                FUN_00049fe0(param_1,param_2,local_9c);
                param_2[0xc] = iVar5;
              }
              else {
                FUN_000355e4(param_1,"recursive aggregate queries not supported");
              }
              FUN_0002cf84(iVar19,0xd,0,local_b0,0);
              iVar26 = *(int *)(*(int *)(iVar19 + 0xc) + 0x4c);
              if (iVar26 != 0) {
                *(undefined4 *)(iVar26 + ~uVar27 * 4) = *(undefined4 *)(iVar19 + 0x88);
              }
            }
          }
          else {
            if (piVar14 != (int *)0x0) {
              uVar25 = 7;
              local_88 = param_1[0xb] + 1;
              param_1[0xb] = local_88;
              local_a8 = 0;
LAB_00054630:
              local_40 = (int *)CONCAT31(local_40._1_3_,uVar25);
              local_3c = (int *)0x0;
              local_34 = (int *)0x0;
              local_30 = (int *)0x0;
              FUN_0002cf84(iVar19,0x6e,local_a4,local_88,uVar8);
              uVar8 = FUN_0003b724(param_1,param_2);
              uVar9 = FUN_0002cf84(iVar19,0x6b,uVar20,*piVar14 + 2,0);
              FUN_000274a4(iVar19,uVar9,uVar8,0xfffffffa);
              local_2c = piVar14;
              goto LAB_00054670;
            }
            local_88 = param_1[0xb] + 1;
            param_1[0xb] = local_88;
            local_40 = (int *)CONCAT31(local_40._1_3_,5);
            FUN_0002cf84(iVar19,0x6e,local_a4,local_88,uVar8);
            FUN_0002cf84(iVar19,0x6b,uVar20,uVar8,0);
            param_2[0xb] = 0;
            *(undefined4 *)(iVar5 + 0x34) = 0;
            iVar26 = FUN_00049fe0(param_1,iVar5,&local_40);
            *(int **)(iVar5 + 0x34) = param_2;
            if (iVar26 == 0) {
              local_b0 = FUN_0002cf84(iVar19,0x39,uVar20,uVar27,0);
              FUN_0002cf84(iVar19,0x7c,local_a4,0,0);
LAB_0005529c:
              FUN_0002cf84(iVar19,0x7a,uVar20,local_88,0);
              goto LAB_000546e4;
            }
          }
          if (param_2[0xb] != 0) {
            FUN_00025ccc(*param_1);
          }
          param_2[0xb] = (int)piVar14;
          param_2[0xe] = iVar16;
          param_2[0xf] = iVar21;
        }
        uVar27 = 0;
        local_b0 = 0;
        local_ac = 0;
        local_b4 = (int *)0x0;
LAB_000544fa:
        if (*(char *)((int)param_1 + 0x199) == '\x02') {
          FUN_0003ccc0(param_1,(char)param_2[1],local_b0,local_ac,(char)param_2[1] != 't');
        }
        if (param_2[2] << 0x1a < 0) {
          iVar26 = *(int *)*param_2;
          piVar10 = (int *)FUN_00023c84(iVar32,iVar26,1);
          if (piVar10 == (int *)0x0) {
            uVar27 = 7;
          }
          else {
            if (0 < iVar26) {
              piVar14 = piVar10 + 4;
              iVar5 = 0;
              do {
                iVar19 = FUN_0003acd4(param_1,param_2,param_2[0xc],iVar5);
                iVar5 = iVar5 + 1;
                piVar14 = piVar14 + 1;
                *piVar14 = iVar19;
                if (iVar19 == 0) {
                  *piVar14 = *(int *)(iVar32 + 8);
                }
              } while (iVar26 != iVar5);
            }
            do {
              piVar14 = param_2 + 5;
              do {
                piVar30 = piVar14 + 1;
                iVar5 = *piVar14;
                puVar17 = &DAT_0009a104;
                if (iVar5 < 0) break;
                if (*(char *)(*piVar34 + 0x45) == '\0') {
                  puVar17 = (undefined1 *)(iVar5 * 0x14 + piVar34[0x16]);
                }
                iVar19 = *piVar10;
                *(int *)(puVar17 + 8) = iVar26;
                *piVar10 = iVar19 + 1;
                FUN_000274a4(piVar34,iVar5,piVar10,0xfffffffa);
                *piVar14 = -1;
                piVar14 = piVar30;
              } while (param_2 + 7 != piVar30);
              param_2 = (int *)param_2[0xc];
            } while (param_2 != (int *)0x0);
            iVar26 = *piVar10;
            *piVar10 = iVar26 + -1;
            if (iVar26 + -1 == 0) {
              FUN_00020cb0(piVar10);
            }
          }
        }
        param_3[3] = local_64;
        param_3[4] = local_60;
        if (local_b4 == (int *)0x0) {
          return uVar27;
        }
        FUN_00025be8(iVar32,local_b4,1);
        return uVar27;
      }
      if (param_2[0xb] == 0) {
        if ((char)param_2[1] != 't') {
          if (((char)param_2[1] + 0x8dU & 0xfd) == 0) {
            if ((char)local_70 == '\x01') {
              uVar20 = local_68;
            }
            else {
              uVar20 = param_1[10];
              param_1[10] = uVar20 + 1;
              iVar5 = FUN_0002cf84(piVar34,0x6b,uVar20,0,0);
              param_2[5] = iVar5;
              piVar10 = param_2;
              do {
                piVar14 = piVar10;
                piVar10 = (int *)piVar14[0xd];
              } while ((int *)piVar14[0xd] != (int *)0x0);
              piVar14[2] = piVar14[2] | 0x20;
            }
            local_40._0_1_ = 1;
            local_3c = (int *)0x0;
            local_34 = (int *)0x0;
            local_30 = (int *)0x0;
            local_b0 = param_1[0x6a];
            local_38 = uVar20;
            uVar27 = FUN_00049fe0(param_1,iVar26,&local_40);
            if (uVar27 == 0) {
              param_2[0xc] = 0;
              iVar5 = param_2[0xe];
              param_2[0xe] = 0;
              iVar19 = param_2[0xf];
              param_2[0xf] = 0;
              if ((char)param_2[1] == 'u') {
                uVar25 = 2;
              }
              else {
                uVar25 = 1;
              }
              local_40 = (int *)CONCAT31(local_40._1_3_,uVar25);
              local_ac = param_1[0x6a];
              uVar27 = FUN_00049fe0(param_1,param_2,&local_40);
              if (param_2[0xb] != 0) {
                FUN_00025ccc(iVar32);
              }
              local_b4 = (int *)param_2[0xc];
              param_2[0xb] = 0;
              param_2[0xc] = iVar26;
              if ((char)param_2[1] == 's') {
                uVar4 = FUN_0001e378((int)*(short *)((int)param_2 + 6),(int)*(short *)(iVar26 + 6));
                *(undefined2 *)((int)param_2 + 6) = uVar4;
              }
              if (param_2[0xe] != 0) {
                FUN_00025c58(iVar32);
              }
              param_2[0xe] = iVar5;
              param_2[3] = 0;
              param_2[4] = 0;
              param_2[0xf] = iVar19;
              if ((local_70 & 0xff) != 1) {
                if ((local_70 & 0xff) == 9) {
                  piVar10 = param_2;
                  do {
                    piVar14 = piVar10;
                    piVar10 = (int *)piVar14[0xc];
                  } while ((int *)piVar14[0xc] != (int *)0x0);
                  FUN_0003c6cc(param_1,piVar14[7],*piVar14);
                }
                uVar6 = FUN_0002ceb4(piVar34[3]);
                uVar7 = FUN_0002ceb4(piVar34[3]);
                if (param_2[3] == 0) {
                  FUN_0004d75c(param_1,param_2,uVar6);
                }
                FUN_0002cf84(piVar34,0x39,uVar20,uVar6,0);
                iVar26 = piVar34[0x22];
                FUN_0004f4fc(param_1,param_2,*param_2,uVar20,0,0,&local_70,uVar7,uVar6);
                if (*(int *)(piVar34[3] + 0x4c) != 0) {
                  *(int *)(*(int *)(piVar34[3] + 0x4c) + ~uVar7 * 4) = piVar34[0x22];
                }
                FUN_0002cf84(piVar34,7,uVar20,iVar26,0);
                if (*(int *)(piVar34[3] + 0x4c) != 0) {
                  *(int *)(*(int *)(piVar34[3] + 0x4c) + ~uVar6 * 4) = piVar34[0x22];
                }
                FUN_0002cf84(piVar34,0x6f,uVar20,0,0);
              }
              goto LAB_000544fa;
            }
          }
          else {
            iVar19 = param_1[10];
            param_1[10] = iVar19 + 2;
            iVar5 = FUN_0002cf84(piVar34,0x6b,iVar19,0,0);
            param_2[5] = iVar5;
            local_3c = param_2;
            do {
              piVar10 = local_3c;
              local_3c = (int *)piVar10[0xd];
            } while (local_3c != (int *)0x0);
            piVar10[2] = piVar10[2] | 0x20;
            local_40 = (int *)CONCAT31(local_40._1_3_,1);
            local_b0 = param_1[0x6a];
            local_38 = iVar19;
            local_34 = local_3c;
            local_30 = local_3c;
            uVar27 = FUN_00049fe0(param_1,iVar26,&local_40);
            if (uVar27 == 0) {
              uVar20 = iVar19 + 1;
              iVar5 = FUN_0002cf84(piVar34,0x6b,uVar20,0,0);
              iVar28 = param_2[0xf];
              local_ac = param_1[0x6a];
              param_2[0xc] = 0;
              param_2[0xf] = 0;
              param_2[6] = iVar5;
              iVar5 = param_2[0xe];
              param_2[0xe] = 0;
              local_38 = uVar20;
              uVar27 = FUN_00049fe0(param_1,param_2,&local_40);
              local_b4 = (int *)param_2[0xc];
              sVar31 = *(short *)(iVar26 + 6);
              param_2[0xc] = iVar26;
              if (sVar31 < *(short *)((int)param_2 + 6)) {
                *(short *)((int)param_2 + 6) = sVar31;
              }
              if (param_2[0xe] != 0) {
                FUN_00025c58(iVar32);
              }
              param_2[0xe] = iVar5;
              param_2[0xf] = iVar28;
              if ((local_70 & 0xff) == 9) {
                piVar10 = param_2;
                do {
                  piVar14 = piVar10;
                  piVar10 = (int *)piVar14[0xc];
                } while ((int *)piVar14[0xc] != (int *)0x0);
                FUN_0003c6cc(param_1,piVar14[7],*piVar14);
              }
              uVar6 = FUN_0002ceb4(piVar34[3]);
              uVar7 = FUN_0002ceb4(piVar34[3]);
              if (param_2[3] == 0) {
                FUN_0004d75c(param_1,param_2,uVar6);
              }
              FUN_0002cf84(piVar34,0x39,iVar19,uVar6,0);
              if (*(char *)((int)param_1 + 0x13) == '\0') {
                local_bc = param_1[0xb] + 1;
                param_1[0xb] = local_bc;
              }
              else {
                bVar18 = *(char *)((int)param_1 + 0x13) - 1;
                *(byte *)((int)param_1 + 0x13) = bVar18;
                local_bc = param_1[bVar18 + 0x58];
              }
              uVar8 = FUN_0002cf84(piVar34,0x79,iVar19,local_bc,0);
              FUN_0002d008(piVar34,0x1e,uVar20,uVar7,local_bc,0);
              if (local_bc != 0) {
                FUN_000207bc(param_1,local_bc);
              }
              FUN_0004f4fc(param_1,param_2,*param_2,iVar19,0,0,&local_70,uVar7,uVar6);
              if (*(int *)(piVar34[3] + 0x4c) != 0) {
                *(int *)(*(int *)(piVar34[3] + 0x4c) + ~uVar7 * 4) = piVar34[0x22];
              }
              FUN_0002cf84(piVar34,7,iVar19,uVar8,0);
              if (*(int *)(piVar34[3] + 0x4c) != 0) {
                *(int *)(*(int *)(piVar34[3] + 0x4c) + ~uVar6 * 4) = piVar34[0x22];
              }
              FUN_0002cf84(piVar34,0x6f,uVar20,0,0);
              FUN_0002cf84(piVar34,0x6f,iVar19,0,0);
              goto LAB_000544fa;
            }
          }
          goto LAB_00054260;
        }
        iVar19 = param_2[0xe];
        iVar28 = param_2[0xf];
        iVar5 = param_2[3];
        local_b0 = param_1[0x6a];
        *(int *)(iVar26 + 0x10) = param_2[4];
        *(int *)(iVar26 + 0xc) = iVar5;
        *(int *)(iVar26 + 0x38) = iVar19;
        *(int *)(iVar26 + 0x3c) = iVar28;
        uVar27 = FUN_00049fe0(param_1,iVar26,&local_70);
        param_2[0xe] = 0;
        param_2[0xf] = 0;
        if (uVar27 != 0) goto LAB_00054260;
        iVar19 = *(int *)(iVar26 + 0xc);
        iVar5 = *(int *)(iVar26 + 0x10);
        param_2[0xc] = 0;
        param_2[3] = iVar19;
        param_2[4] = iVar5;
        if (iVar19 == 0) {
          local_ac = param_1[0x6a];
          uVar27 = FUN_00049fe0(param_1,param_2,&local_70);
          local_b4 = (int *)param_2[0xc];
          sVar31 = *(short *)(iVar26 + 6);
          param_2[0xc] = iVar26;
          uVar4 = FUN_0001e378((int)*(short *)((int)param_2 + 6),(int)sVar31);
          iVar26 = *(int *)(iVar26 + 0x38);
          *(undefined2 *)((int)param_2 + 6) = uVar4;
          if (((iVar26 == 0) || (iVar26 = FUN_000204d8(iVar26,&local_40), iVar26 == 0)) ||
             ((int)local_40 < 1)) goto LAB_000544fa;
          iVar26 = FUN_000178f8(local_40,(int)local_40 >> 0x1f);
          iVar5 = 0;
          if (*(short *)((int)param_2 + 6) <= iVar26) goto LAB_000544fa;
LAB_0005482c:
          *(short *)((int)param_2 + 6) = (short)iVar26;
        }
        else {
          iVar5 = FUN_0002cf84(piVar34,0x16,iVar19,0,0);
          iVar19 = param_2[4];
          if (iVar19 != 0) {
            FUN_0002cf84(piVar34,0x92,param_2[3],iVar19 + 1,iVar19);
          }
          local_ac = param_1[0x6a];
          uVar27 = FUN_00049fe0(param_1,param_2,&local_70);
          local_b4 = (int *)param_2[0xc];
          sVar31 = *(short *)(iVar26 + 6);
          param_2[0xc] = iVar26;
          uVar4 = FUN_0001e378((int)*(short *)((int)param_2 + 6),(int)sVar31);
          iVar26 = *(int *)(iVar26 + 0x38);
          *(undefined2 *)((int)param_2 + 6) = uVar4;
          if (((iVar26 != 0) && (iVar26 = FUN_000204d8(iVar26,&local_40), iVar26 != 0)) &&
             ((0 < (int)local_40 &&
              (iVar26 = FUN_000178f8(local_40,(int)local_40 >> 0x1f),
              iVar26 < *(short *)((int)param_2 + 6))))) goto LAB_0005482c;
        }
        if (iVar5 != 0) {
          if (iVar5 < 0) {
            iVar5 = piVar34[0x22] + -1;
          }
          if (*(char *)(*piVar34 + 0x45) == '\0') {
            puVar17 = (undefined1 *)(iVar5 * 0x14 + piVar34[0x16]);
          }
          else {
            puVar17 = &DAT_0009a104;
          }
          *(int *)(puVar17 + 8) = piVar34[0x22];
        }
        goto LAB_000544fa;
      }
      piVar34 = (int *)param_1[2];
      iVar26 = *param_1;
      uVar27 = FUN_0002ceb4(piVar34[3]);
      uVar35 = FUN_0002ceb4(piVar34[3]);
      uVar8 = (undefined4)((ulonglong)uVar35 >> 0x20);
      uVar20 = (uint)uVar35;
      uVar6 = (uint)*(byte *)(param_2 + 1);
      piVar10 = (int *)param_2[0xb];
      uVar36 = CONCAT44(uVar8,piVar10);
      puVar15 = (undefined4 *)param_2[0xc];
      iVar32 = *piVar10;
      if (uVar6 == 0x74) {
        local_98 = (int *)FUN_0001d5c0(iVar26,uVar8,(iVar32 + 1) * 4,0);
        if (local_98 != (int *)0x0) goto LAB_000548fa;
        iVar5 = *param_1;
        param_2[0xb] = (int)piVar10;
        uVar8 = FUN_00027d90(iVar5,piVar10,0);
        puVar15[0xb] = uVar8;
        local_b4 = (int *)0x0;
        local_90 = 0;
        local_84 = 0;
      }
      else {
        piVar10 = (int *)(uint)*(byte *)(iVar26 + 0x45);
        if (piVar10 == (int *)0x0) {
          uVar7 = 1;
          cVar3 = '\0';
          do {
            iVar5 = (int)uVar36;
            if (*(int *)*param_2 < (int)uVar7) break;
            iVar19 = *(int *)(iVar5 + 4);
            if (iVar32 < 1) {
              if (iVar32 == 0) goto LAB_00054ca2;
            }
            else {
              iVar28 = 0;
              do {
                puVar1 = (ushort *)(iVar19 + 0x10);
                uVar36 = (ulonglong)CONCAT24(*puVar1,iVar5);
                iVar28 = iVar28 + 1;
                iVar19 = iVar19 + 0x14;
                if (*puVar1 == uVar7) goto LAB_000548d2;
              } while (iVar32 != iVar28);
LAB_00054ca2:
              local_40 = piVar10;
              local_3c = piVar10;
              iVar19 = FUN_0001dae8(iVar26,0x86,&local_40,0);
              if (iVar19 == 0) {
                return 7;
              }
              *(uint *)(iVar19 + 8) = uVar7;
              *(uint *)(iVar19 + 4) = *(uint *)(iVar19 + 4) | 0x400;
              uVar36 = FUN_0002e494(*param_1,iVar5,iVar19);
              if ((int)uVar36 != 0) {
                iVar5 = iVar32 * 0x14;
                iVar32 = iVar32 + 1;
                *(short *)(iVar5 + *(int *)((int)uVar36 + 4) + 0x10) = (short)uVar7;
              }
              cVar3 = *(char *)(iVar26 + 0x45);
            }
LAB_000548d2:
            uVar7 = uVar7 + 1;
          } while (cVar3 == '\0');
        }
        piVar10 = (int *)uVar36;
        local_98 = (int *)FUN_0001d5c0(iVar26,(int)(uVar36 >> 0x20),(iVar32 + 1) * 4,0);
        if (local_98 == (int *)0x0) {
          iVar5 = *param_1;
          param_2[0xb] = (int)piVar10;
          uVar8 = FUN_00027d90(iVar5,piVar10,0);
          puVar15[0xb] = uVar8;
          local_84 = 0;
        }
        else {
LAB_000548fa:
          iVar5 = piVar10[1];
          *local_98 = iVar32;
          if (0 < iVar32) {
            piVar14 = local_98;
            do {
              puVar1 = (ushort *)(iVar5 + 0x10);
              iVar5 = iVar5 + 0x14;
              piVar14 = piVar14 + 1;
              *piVar14 = *puVar1 - 1;
            } while (local_98 + iVar32 != piVar14);
          }
          local_84 = FUN_0003b724(param_1,param_2);
          param_2[0xb] = (int)piVar10;
          uVar8 = FUN_00027d90(*param_1,piVar10,0);
          puVar15[0xb] = uVar8;
          if (uVar6 == 0x74) {
            local_90 = 0;
            local_b4 = (int *)0x0;
            goto LAB_0005494a;
          }
        }
        iVar5 = *(int *)*param_2;
        local_90 = param_1[0xb] + 1;
        param_1[0xb] = iVar5 + 1 + param_1[0xb];
        FUN_0002cf84(piVar34,0x4c,0,local_90,0);
        local_b4 = (int *)FUN_00023c84(iVar26,iVar5,1);
        if ((local_b4 != (int *)0x0) && (0 < iVar5)) {
          iVar19 = 0;
          piVar10 = local_b4 + 4;
          do {
            iVar28 = FUN_0003acd4(param_1,param_2,param_2[0xc],iVar19);
            iVar16 = local_b4[4];
            piVar10 = piVar10 + 1;
            *piVar10 = iVar28;
            *(undefined1 *)(iVar16 + iVar19) = 0;
            iVar19 = iVar19 + 1;
          } while (iVar5 != iVar19);
        }
      }
LAB_0005494a:
      local_9c = &local_40;
      iVar5 = param_2[0xb];
      param_2[0xc] = 0;
      puVar15[0xd] = 0;
      FUN_000359c8(param_1,param_2,iVar5,"ORDER");
      if (puVar15[0xc] == 0) {
        FUN_000359c8(param_1,puVar15,puVar15[0xb],"ORDER");
      }
      iVar5 = param_2[3];
      if (iVar5 == 0) {
        FUN_0004d75c(param_1,param_2,uVar27);
        iVar5 = param_2[3];
      }
      if (iVar5 == 0 || uVar6 != 0x74) {
        iVar19 = 0;
        local_8c = 0;
      }
      else {
        iVar28 = param_2[4];
        local_8c = param_1[0xb] + 2;
        iVar19 = param_1[0xb] + 1;
        param_1[0xb] = local_8c;
        if (iVar28 != 0) {
          iVar5 = iVar28 + 1;
        }
        FUN_0002cf84(piVar34,0x54,iVar5,iVar19,0);
        FUN_0002cf84(piVar34,0x54,iVar19,local_8c,0);
      }
      if (param_2[0xe] != 0) {
        FUN_00025c58(iVar26);
      }
      param_2[0xe] = 0;
      if (param_2[0xf] != 0) {
        FUN_00025c58(iVar26);
      }
      iVar29 = param_1[0xb];
      param_2[0xf] = 0;
      iVar21 = iVar29 + 2;
      iVar16 = iVar29 + 4;
      local_40 = (int *)CONCAT31(local_40._1_3_,0xd);
      iVar28 = iVar29 + 1;
      param_1[0xb] = iVar16;
      iVar29 = iVar29 + 3;
      local_34 = (int *)0x0;
      local_30 = (int *)0x0;
      local_58[0] = 0xd;
      local_54 = 0;
      local_4c = 0;
      auStack_48[0] = 0;
      local_3c = (int *)0x0;
      local_50 = iVar28;
      local_38 = iVar21;
      iVar5 = FUN_0002cf84(piVar34,0xf,iVar28,0,piVar34[0x22] + 1);
      iVar22 = param_1[0x6a];
      puVar15[3] = iVar19;
      FUN_00049fe0(param_1,puVar15,local_58);
      FUN_0002cf84(piVar34,0x49,iVar28,0,0);
      iVar23 = piVar34[3];
      *(undefined1 *)(iVar23 + 0x13) = 0;
      iVar19 = *piVar34;
      *(undefined4 *)(iVar23 + 0x1c) = 0;
      if (iVar5 < 0) {
        iVar5 = piVar34[0x22] + -1;
      }
      if (*(char *)(iVar19 + 0x45) == '\0') {
        puVar17 = (undefined1 *)(iVar5 * 0x14 + piVar34[0x16]);
      }
      else {
        puVar17 = &DAT_0009a104;
      }
      *(int *)(puVar17 + 8) = piVar34[0x22];
      iVar5 = FUN_0002cf84(piVar34,0xf,iVar21,0,piVar34[0x22] + 1);
      iVar33 = param_2[3];
      iVar19 = param_2[4];
      param_2[3] = local_8c;
      iVar23 = param_1[0x6a];
      param_2[4] = 0;
      FUN_00049fe0(param_1,param_2,local_9c);
      param_2[3] = iVar33;
      param_2[4] = iVar19;
      FUN_0002cf84(piVar34,0x49,iVar21,0,0);
      iVar19 = piVar34[3];
      *(undefined1 *)(iVar19 + 0x13) = 0;
      *(undefined4 *)(iVar19 + 0x1c) = 0;
      uVar8 = FUN_0002d47c(param_1,param_2 + 3,param_2 + 4,&local_4c,auStack_48,param_3,iVar29,
                           local_90,local_b4,uVar27);
      if (uVar6 - 0x73 < 2) {
        local_7c = (int *)FUN_0002d47c(param_1,param_2 + 3,param_2 + 4,&local_34,&local_30,param_3,
                                       iVar16,local_90,local_b4,uVar27);
        if ((local_b4 != (int *)0x0) &&
           (iVar19 = *local_b4, *local_b4 = iVar19 + -1, iVar19 + -1 == 0)) {
LAB_00055162:
          FUN_00020cb0(local_b4);
          goto LAB_00054b08;
        }
      }
      else {
        if (local_b4 == (int *)0x0) {
          local_7c = local_b4;
        }
        else {
          iVar19 = *local_b4;
          *local_b4 = iVar19 + -1;
          if (iVar19 + -1 == 0) {
            local_7c = (int *)0x0;
            goto LAB_00055162;
          }
          local_7c = (int *)0x0;
        }
LAB_00054b08:
        if (uVar6 - 0x75 < 2) {
          uVar7 = uVar27;
          local_90 = uVar27;
          goto LAB_00054b18;
        }
      }
      uVar7 = FUN_0002cf84(piVar34,0xe,iVar16,local_7c,0);
      local_90 = FUN_0002cf84(piVar34,0x10,iVar21,uVar27,0);
      FUN_0002cf84(piVar34,0xd,0,uVar7,0);
      uVar4 = FUN_0001e378((int)*(short *)((int)param_2 + 6),(int)*(short *)((int)puVar15 + 6));
      *(undefined2 *)((int)param_2 + 6) = uVar4;
LAB_00054b18:
      if (uVar6 == 0x76) {
        if (*(short *)((int)puVar15 + 6) < *(short *)((int)param_2 + 6)) {
          *(short *)((int)param_2 + 6) = *(short *)((int)puVar15 + 6);
        }
        local_b8 = FUN_0002cf84(piVar34,0xe,iVar29,uVar8,0);
        FUN_0002cf84(piVar34,0x10,iVar28,uVar7,0);
        FUN_0002cf84(piVar34,0xd,0,uVar20,0);
        local_b4 = (int *)(local_b8 + 1);
        uVar11 = uVar7;
      }
      else {
        uVar11 = FUN_0002cf84(piVar34,0xe,iVar29,uVar8,0);
        FUN_0002cf84(piVar34,0x10,iVar28,uVar27,0);
        FUN_0002cf84(piVar34,0xd,0,uVar11,0);
        local_b4 = (int *)FUN_0002cf84(piVar34,0xe,iVar29,uVar8,0);
        FUN_0002cf84(piVar34,0x10,iVar28,uVar7,0);
        FUN_0002cf84(piVar34,0xd,0,uVar20,0);
        if (uVar6 == 0x74) {
          local_b8 = (int)local_b4;
        }
        else {
          local_b8 = FUN_0002cf84(piVar34,0x10,iVar28,uVar7,0);
          FUN_0002cf84(piVar34,0xd,0,uVar20,0);
        }
      }
      iVar19 = piVar34[0x22];
      if (uVar6 - 0x73 < 2) {
        FUN_0002cf84(piVar34,0xe,iVar16,local_7c,0);
      }
      FUN_0002cf84(piVar34,0x10,iVar21,uVar11,0);
      FUN_0002cf84(piVar34,0xd,0,uVar20,0);
      local_9c = (int **)iVar5;
      if (iVar5 < 0) {
        local_9c = (int **)(piVar34[0x22] + -1);
      }
      if (*(char *)(*piVar34 + 0x45) == '\0') {
        puVar17 = (undefined1 *)((int)local_9c * 0x14 + piVar34[0x16]);
      }
      else {
        puVar17 = &DAT_0009a104;
      }
      *(int *)(puVar17 + 8) = piVar34[0x22];
      FUN_0002cf84(piVar34,0x10,iVar28,local_90,0);
      FUN_0002cf84(piVar34,0x10,iVar21,uVar11,0);
      if (*(int *)(piVar34[3] + 0x4c) != 0) {
        *(int *)(*(int *)(piVar34[3] + 0x4c) + ~uVar20 * 4) = piVar34[0x22];
      }
      uVar8 = FUN_0002cf84(piVar34,0x5e,0,0,0);
      FUN_000274a4(piVar34,uVar8,local_98,0xfffffff1);
      uVar8 = FUN_0002cf84(piVar34,0x5f,local_4c,local_34,iVar32);
      FUN_000274a4(piVar34,uVar8,local_84,0xfffffffa);
      if (0 < piVar34[0x22]) {
        *(undefined1 *)(piVar34[0x22] * 0x14 + piVar34[0x16] + -0x11) = 1;
      }
      FUN_0002cf84(piVar34,0x12,local_b4,local_b8,iVar19);
      if (*(int *)(piVar34[3] + 0x4c) != 0) {
        *(int *)(*(int *)(piVar34[3] + 0x4c) + ~uVar27 * 4) = piVar34[0x22];
      }
      if ((char)*param_3 == '\t') {
        puVar2 = puVar15;
        do {
          puVar24 = puVar2;
          puVar2 = (undefined4 *)puVar24[0xc];
        } while ((undefined4 *)puVar24[0xc] != (undefined4 *)0x0);
        FUN_0003c6cc(param_1,puVar24[7],*puVar24);
      }
      if (param_2[0xc] != 0) {
        FUN_00025be8(iVar26,param_2[0xc],1);
      }
      param_2[0xc] = (int)puVar15;
      puVar15[0xd] = param_2;
      if (*(char *)((int)param_1 + 0x199) == '\x02') {
        FUN_0003ccc0(param_1,(char)param_2[1],iVar22,iVar23,0);
      }
      return (uint)(param_1[9] != 0);
    }
    cVar3 = (char)param_2[1];
    if (cVar3 == 'u') {
      pcVar13 = "EXCEPT";
    }
    else if (cVar3 == 'v') {
      pcVar13 = "INTERSECT";
    }
    else if (cVar3 == 't') {
      pcVar13 = "UNION ALL";
    }
    else {
      pcVar13 = "UNION";
    }
    pcVar12 = "LIMIT clause should come after %s not before";
  }
  else {
    cVar3 = (char)param_2[1];
    if (cVar3 == 'u') {
      pcVar13 = "EXCEPT";
    }
    else if (cVar3 == 'v') {
      pcVar13 = "INTERSECT";
    }
    else if (cVar3 == 't') {
      pcVar13 = "UNION ALL";
    }
    else {
      pcVar13 = "UNION";
    }
    pcVar12 = "ORDER BY clause should come after %s not before";
  }
  uVar27 = 1;
  FUN_000355e4(param_1,pcVar12,pcVar13);
LAB_00054260:
  param_3[3] = local_64;
  param_3[4] = local_60;
  return uVar27;
}
