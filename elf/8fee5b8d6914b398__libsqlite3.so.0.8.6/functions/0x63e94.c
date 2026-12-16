// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00061650、FUN_00020d84、FUN_00020b0c、FUN_00057de0、FUN_00038478，使用字符串 "rows deleted"，并访问全局量 LAB_00063ebe，根据条件分支处理。
// 名称：FUN_00063e94
// 地址：0x63e94
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00063e94(int *param_1,int param_2,int param_3)

{
  short *psVar1;
  code *pcVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  int extraout_r1;
  int extraout_r1_00;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  undefined1 *puVar16;
  int iVar17;
  int iVar18;
  int *piVar19;
  bool bVar20;
  undefined8 uVar21;
  int *local_98;
  uint local_94;
  int local_8c;
  undefined4 local_88;
  void *local_80;
  int local_7c;
  uint local_78;
  int local_74;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  undefined8 local_58;
  int local_50;
  int local_4c;
  int *local_48;
  int iStack_44;
  undefined4 local_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  int iStack_2c;

  local_80 = (void *)0x0;
  iVar17 = *param_1;
  local_58 = 0;
  local_60 = 0;
  local_5c = 0;
  if ((param_1[9] != 0) || (local_80 = (void *)0x0, *(char *)(iVar17 + 0x45) != '\0'))
  goto LAB_00063ebe;
  piVar4 = (int *)FUN_00061650();
  local_80 = (void *)0x0;
  if (piVar4 == (int *)0x0) {
LAB_000642fa:
  }
  else {
    iVar5 = FUN_00020d84(param_1,piVar4,0x6d,0,0);
    iVar14 = piVar4[3];
    if (iVar5 == 0) {
      iVar6 = FUN_00020b0c(*param_1,piVar4,0,0);
      bVar20 = iVar6 != 0;
    }
    else {
      bVar20 = true;
    }
    iVar6 = FUN_00057de0(param_1,piVar4);
    if (iVar6 == 0) {
      iVar6 = FUN_00038478(param_1,piVar4,iVar5 != 0);
      if (iVar6 == 0) {
        if (piVar4[0x10] == 0) {
          iVar6 = -1000000;
        }
        else {
          iVar6 = FUN_00020c88(iVar17);
        }
        iVar7 = FUN_000356fc(param_1,9,*piVar4,0,
                             *(undefined4 *)(*(int *)(iVar17 + 0x10) + iVar6 * 0x10));
        if (iVar7 == 1) goto LAB_0006429a;
        iVar11 = param_1[10];
        iVar15 = piVar4[2];
        param_1[10] = iVar11 + 1;
        *(int *)(param_2 + 0x34) = iVar11;
        iVar18 = 0;
        if (iVar15 != 0) {
          iVar18 = 0;
          do {
            iVar15 = *(int *)(iVar15 + 0x14);
            iVar12 = iVar11 + 2 + iVar18;
            iVar18 = iVar18 + 1;
          } while (iVar15 != 0);
          param_1[10] = iVar12;
        }
        if (iVar14 != 0) {
          iVar15 = param_1[0x70];
          param_1[0x70] = *piVar4;
          local_58 = CONCAT44(param_1,iVar15);
        }
        local_98 = (int *)param_1[2];
        if ((local_98 == (int *)0x0) &&
           (local_98 = (int *)FUN_0002cfcc(param_1), local_98 == (int *)0x0)) {
LAB_00064324:
          local_80 = (void *)0x0;
          goto LAB_0006428a;
        }
        if (*(char *)((int)param_1 + 0x12) == '\0') {
          *(byte *)(local_98 + 0x24) = *(byte *)(local_98 + 0x24) | 0x10;
        }
        FUN_00049f24(param_1,1,iVar6);
        if (iVar14 != 0) {
          FUN_00055410(param_1,piVar4,piVar4[0x10],param_3,iVar11);
          local_60 = iVar11;
          local_5c = iVar11;
        }
        iStack_3c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_40 = 0;
        local_30 = 0;
        local_48 = param_1;
        iStack_44 = param_2;
        iStack_2c = iStack_3c;
        iVar15 = FUN_000369d4(&local_48,param_3);
        if (iVar15 != 0) goto LAB_0006429a;
        if (*(int *)(iVar17 + 0x18) << 0x18 < 0) {
          local_74 = param_1[0xb] + 1;
          param_1[0xb] = local_74;
          FUN_0002cf84(local_98,0x4c,0,local_74,0);
        }
        else {
          local_74 = -1;
        }
        if (param_3 == 0 && iVar7 == 0) {
          uVar13 = (uint)*(byte *)((int)piVar4 + 0x2a);
          if (bVar20) {
            local_88 = 0x414;
            bVar20 = true;
            goto LAB_00064032;
          }
          if ((int)(uVar13 << 0x1b) < 0) {
            if (iStack_2c << 0x19 < 0) goto LAB_000643d6;
            goto LAB_000644cc;
          }
          FUN_0002ce20(param_1,iVar6,piVar4[7],1,*piVar4);
          if (-1 < (int)((uint)*(byte *)((int)piVar4 + 0x2a) << 0x1a)) {
            iVar5 = *piVar4;
            uVar8 = FUN_0002cf84(local_98,0x83,piVar4[7],iVar6,local_74);
            FUN_000274a4(local_98,uVar8,iVar5,0xfffffffe);
          }
          for (iVar5 = piVar4[2]; iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x14)) {
            FUN_0002cf84(local_98,0x83,*(undefined4 *)(iVar5 + 0x2c),iVar6,0);
          }
          local_80 = (void *)0x0;
        }
        else {
          uVar13 = (uint)*(byte *)((int)piVar4 + 0x2a);
          if (iStack_2c << 0x19 < 0 || bVar20) {
LAB_000643d6:
            local_88 = 0x414;
            bVar20 = true;
          }
          else {
LAB_000644cc:
            bVar20 = false;
            local_88 = 0x41c;
          }
LAB_00064032:
          if ((uVar13 & 0x20) == 0) {
            local_64 = param_1[0xb] + 1;
            param_1[0xb] = local_64;
            FUN_0002cf84(local_98,0x4f,0,local_64,0);
            local_8c = 1;
            iVar6 = 0;
            local_7c = 0;
            local_78 = 0;
            local_68 = 0;
          }
          else {
            iVar6 = piVar4[2];
            while( true ) {
              if (iVar6 == 0) {
                    /* WARNING: Does not return */
                pcVar2 = (code *)software_udf(0xff,0x6472a);
                (*pcVar2)();
              }
              if ((*(byte *)(iVar6 + 0x37) & 3) == 2) break;
              iVar6 = *(int *)(iVar6 + 0x14);
            }
            local_8c = (int)*(short *)(iVar6 + 0x32);
            local_7c = param_1[10];
            iVar7 = param_1[0xb];
            param_1[10] = local_7c + 1;
            param_1[0xb] = local_8c + iVar7;
            local_78 = iVar7 + 1;
            local_68 = FUN_0002cf84(local_98,0x6b,local_7c,local_8c,0);
            FUN_00038aa4(param_1,iVar6);
            local_64 = 0;
          }
          iVar7 = FUN_0005121c(param_1,param_2,param_3,0,0,local_88,iVar11 + 1);
          if (iVar7 == 0) goto LAB_00064324;
          cVar3 = *(char *)(iVar7 + 0x2d);
          local_50 = *(int *)(iVar7 + 0x14);
          iVar15 = *(int *)(iVar7 + 0x18);
          local_4c = iVar15;
          if (*(int *)(iVar17 + 0x18) << 0x18 < 0) {
            FUN_0002cf84(local_98,0x5b,local_74,1,0);
            iVar15 = extraout_r1_00;
          }
          if (iVar6 == 0) {
            uVar21 = FUN_0003d25c(param_1,piVar4,0xffffffff,iVar11,param_1[0xb] + 1,0);
            uVar13 = (uint)uVar21;
            if (param_1[0xb] < (int)uVar13) {
              param_1[0xb] = uVar13;
            }
            if (cVar3 == '\0') {
              local_8c = 1;
              FUN_0002cf84(local_98,0x8e,local_64,uVar13,0);
              goto LAB_00064184;
            }
LAB_000644dc:
            local_78 = (uint)uVar21;
            local_80 = (void *)FUN_0001d5c0(iVar17,(int)((ulonglong)uVar21 >> 0x20),iVar18 + 2,
                                            iVar18 + 2 >> 0x1f);
            if (local_80 == (void *)0x0) {
              FUN_0002d7cc(iVar7);
              goto LAB_0006428a;
            }
            memset(local_80,1,iVar18 + 1);
            *(undefined1 *)((int)local_80 + iVar18 + 1) = 0;
            iVar18 = local_50;
            if (-1 < local_50) {
              iVar18 = local_50 - iVar11;
            }
            if (-1 < local_50) {
              *(undefined1 *)((int)local_80 + iVar18) = 0;
            }
            if (-1 < local_4c) {
              *(undefined1 *)((int)local_80 + (local_4c - iVar11)) = 0;
            }
            if (local_68 != 0) {
              FUN_00027478(*local_98,local_98 + 0x16,local_68);
            }
            uVar10 = FUN_0002ceb4(local_98[3]);
            uVar13 = local_78;
            local_78 = uVar10;
          }
          else {
            if (0 < local_8c) {
              iVar12 = 0;
              uVar13 = local_78;
              do {
                psVar1 = (short *)(*(int *)(iVar6 + 4) + iVar12);
                iVar12 = iVar12 + 2;
                FUN_0003d198(local_98,piVar4,iVar11,(int)*psVar1,uVar13);
                iVar15 = extraout_r1;
                uVar13 = uVar13 + 1;
              } while (iVar12 != local_8c * 2);
            }
            uVar21 = CONCAT44(iVar15,local_78);
            if (cVar3 != '\0') goto LAB_000644dc;
            uVar13 = param_1[0xb] + 1;
            param_1[0xb] = uVar13;
            uVar8 = FUN_0001dcb4(*param_1,iVar6);
            uVar9 = FUN_0002cf84(local_98,99,local_78,local_8c,uVar13);
            FUN_000274a4(local_98,uVar9,uVar8,local_8c);
            FUN_0002cf84(local_98,0x7e,local_7c,uVar13,0);
            local_8c = 0;
LAB_00064184:
            local_78 = 0;
            FUN_0002d7cc(iVar7);
            local_80 = (void *)0x0;
          }
          if (iVar14 == 0) {
            if (cVar3 == '\x02') {
              iVar18 = FUN_0002cf84(local_98,0x14,0,0,0);
              if (-1 < (int)((uint)*(byte *)((int)piVar4 + 0x2a) << 0x1b)) {
                FUN_00038bf8(param_1,piVar4,0x69,8,iVar11,local_80,&local_60,&local_5c);
              }
              if (iVar18 < 0) {
                iVar18 = local_98[0x22] + -1;
              }
              if (*(char *)(*local_98 + 0x45) == '\0') {
                puVar16 = (undefined1 *)(iVar18 * 0x14 + local_98[0x16]);
              }
              else {
                puVar16 = &DAT_0009a104;
              }
              *(int *)(puVar16 + 8) = local_98[0x22];
              goto LAB_0006438a;
            }
            if (-1 < (int)((uint)*(byte *)((int)piVar4 + 0x2a) << 0x1b)) {
              FUN_00038bf8(param_1,piVar4,0x69,8,iVar11,local_80,&local_60,&local_5c);
              goto LAB_0006419a;
            }
            if (cVar3 == '\0') goto LAB_000641a2;
            local_94 = 0;
LAB_0006444e:
            piVar19 = (int *)piVar4[0xe];
            if (piVar19 != (int *)0x0) {
              do {
                if (iVar17 == *piVar19) break;
                piVar19 = (int *)piVar19[6];
              } while (piVar19 != (int *)0x0);
            }
            FUN_0003e4a4(param_1,piVar4);
            uVar8 = FUN_0002cf84(local_98,0xc,0,1,uVar13);
            FUN_000274a4(local_98,uVar8,piVar19,0xfffffff6);
            if (0 < local_98[0x22]) {
              *(undefined1 *)(local_98[0x22] * 0x14 + local_98[0x16] + -0x11) = 2;
            }
            if (param_1[0x1f] == 0) {
              *(undefined1 *)((int)param_1 + 0x15) = 1;
              if (cVar3 != '\x01') goto LAB_00064224;
              *(undefined1 *)(param_1 + 5) = 0;
            }
            else {
              *(undefined1 *)(param_1[0x1f] + 0x15) = 1;
              if (cVar3 != '\x01') goto LAB_00064224;
            }
LAB_00064426:
            if (*(int *)(local_98[3] + 0x4c) != 0) {
              *(int *)(*(int *)(local_98[3] + 0x4c) + ~local_78 * 4) = local_98[0x22];
            }
            FUN_0002d7cc(iVar7);
          }
          else {
LAB_0006419a:
            if (cVar3 == '\0') {
LAB_000641a2:
              if (iVar6 == 0) {
                local_94 = FUN_0002cf84(local_98,0x3e,local_64,0,uVar13);
              }
              else {
                local_94 = FUN_0002cf84(local_98,0x39,local_7c,0,0);
                FUN_0002cf84(local_98,0x79,local_7c,uVar13,0);
              }
LAB_000641d6:
              if ((int)((uint)*(byte *)((int)piVar4 + 0x2a) << 0x1b) < 0) goto LAB_0006444e;
            }
            else {
LAB_0006438a:
              local_94 = *(byte *)((int)piVar4 + 0x2a) & 0x10;
              if ((*(byte *)((int)piVar4 + 0x2a) & 0x10) != 0) {
                local_94 = 0;
                goto LAB_0006444e;
              }
              if (*(char *)((int)local_80 + (local_60 - iVar11)) != '\0') {
                FUN_0002d008(local_98,0x1e,local_60,local_78,uVar13,local_8c);
                goto LAB_000641d6;
              }
              local_94 = 0;
            }
            iVar18 = -1;
            if ((!bVar20) && (iVar18 = local_4c, local_4c == local_60)) {
              iVar18 = -1;
            }
            FUN_00063c5c(param_1,piVar4,iVar5,local_60,local_5c,uVar13,local_8c,
                         *(char *)((int)param_1 + 0x12) == '\0',10,cVar3,iVar18);
LAB_00064224:
            if (cVar3 != '\0') goto LAB_00064426;
            if (iVar6 == 0) {
              FUN_0002cf84(local_98,0xd,0,local_94,0);
              iVar5 = local_98[0x22];
              if ((int)local_94 < 0) {
                local_94 = iVar5 - 1;
              }
              if (*(char *)(*local_98 + 0x45) == '\0') goto LAB_000645b2;
              puVar16 = &DAT_0009a104;
            }
            else {
              FUN_0002cf84(local_98,7,local_7c,local_94 + 1,0);
              iVar5 = local_98[0x22];
              if ((int)local_94 < 0) {
                local_94 = iVar5 - 1;
              }
              if (*(char *)(*local_98 + 0x45) == '\0') {
LAB_000645b2:
                puVar16 = (undefined1 *)(local_94 * 0x14 + local_98[0x16]);
              }
              else {
                puVar16 = &DAT_0009a104;
              }
            }
            *(int *)(puVar16 + 8) = iVar5;
          }
          if ((iVar14 == 0) && (-1 < (int)((uint)*(byte *)((int)piVar4 + 0x2a) << 0x1b))) {
            if (iVar6 == 0) {
              FUN_0002cf84(local_98,0x6f,local_60,0,0);
            }
            iVar5 = piVar4[2];
            if (iVar5 != 0) {
              iVar14 = 0;
              do {
                FUN_0002cf84(local_98,0x6f,local_5c + iVar14,0,0);
                iVar5 = *(int *)(iVar5 + 0x14);
                iVar14 = iVar14 + 1;
              } while (iVar5 != 0);
            }
          }
        }
        if ((*(char *)((int)param_1 + 0x12) == '\0') && (param_1[0x20] == 0)) {
          if (param_1[0x1e] == 0) {
            if (*(int *)(iVar17 + 0x18) << 0x18 < 0) goto LAB_000642c4;
          }
          else {
            FUN_00038b5c(param_1);
            if (((*(int *)(iVar17 + 0x18) << 0x18 < 0) && (*(char *)((int)param_1 + 0x12) == '\0'))
               && (param_1[0x20] == 0)) {
LAB_000642c4:
              FUN_0002cf84(local_98,0x57,local_74,1,0);
              FUN_00026fa0(local_98,1);
              if (*(char *)(*local_98 + 0x45) == '\0') {
                FUN_0002c720(local_98,0,0,"rows deleted",0);
                goto LAB_000642fa;
              }
            }
          }
        }
      }
      else {
        local_80 = (void *)0x0;
      }
    }
    else {
LAB_0006429a:
      local_80 = (void *)0x0;
    }
  }
LAB_0006428a:
  if (local_58._4_4_ != 0) {
    *(undefined4 *)(local_58._4_4_ + 0x1c0) = (undefined4)local_58;
    local_58 = local_58 & 0xffffffff;
  }
LAB_00063ebe:
  FUN_00025b50(iVar17,param_2);
  if (param_3 != 0) {
    FUN_00025c58(iVar17,param_3);
  }
  FUN_0001cfe0(iVar17,local_80);
  return;
}
