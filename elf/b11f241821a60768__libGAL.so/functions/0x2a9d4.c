// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002a968、FUN_0002e84c、FUN_00023fc4、FUN_00029818、FUN_00033b4c，操作全局量 DAT_00055548、LAB_0002ab0a，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002a9d4
// 地址：0x2a9d4
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_0002a9d4(int param_1,uint *param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint *puVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  undefined8 uVar19;
  ulonglong uVar20;
  int local_a8;
  int local_a0;
  uint local_94;
  uint local_90;
  uint local_8c;
  int local_88;
  uint local_84;
  uint local_80;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_54;
  uint local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  undefined4 local_3c;
  int local_38;
  int local_34;
  uint local_30;
  uint local_2c;

  *(uint *)(param_1 + 0x87c) = param_2[0x85b];
  local_a8 = *(int *)(param_1 + 0x220);
  DAT_00055548 = DAT_00055548 + 1;
  iVar5 = FUN_0002a968(param_3,&local_54);
  if (-1 < iVar5) {
    uVar14 = param_2[0x586];
    iVar5 = FUN_0002e84c(uVar14,&local_40,0);
    if (((-1 < iVar5) && (iVar5 = FUN_00023fc4(param_1,param_2), -1 < iVar5)) &&
       (iVar5 = FUN_00029818(param_1,0x12d8,0xfffff6ff), -1 < iVar5)) {
      puVar6 = param_2 + 0x584;
      puVar15 = param_2 + 0x759;
      if (param_2[0x605] == 0) {
        puVar15 = (uint *)0x0;
      }
      uVar20 = CONCAT44(&local_50,param_2[*param_2 * 0xb0 + 0xad]);
      iVar5 = FUN_00033b4c(param_1,puVar6,0,param_2[0x604],param_2 + 0x64d,puVar15,
                           param_2[*param_2 * 0xb0 + 0xad],&local_50);
      if (-1 < iVar5) {
        local_8c = param_2[0x5a3];
        uVar7 = param_2[0x5dc];
        local_50 = (local_54 & 0xf) << 0xc | local_50;
        uVar8 = param_2[0x591];
        if (*(int *)(param_1 + 0x868) == 0) {
          if (*(int *)(param_1 + 0x86c) != 0) {
            local_50 = local_50 | 0x20000000;
LAB_0002ab0a:
            local_50 = local_50 & 0xefffffff | 0x8000000;
          }
        }
        else {
          local_50 = local_50 | 0x20000000;
          if (*(int *)(param_1 + 0x354) == 0) {
            uVar9 = 0x30003;
          }
          else {
            uVar9 = 0x40004;
          }
          iVar5 = FUN_00029818(param_1,0x1324,uVar9);
          if (iVar5 < 0) goto LAB_0002ad1e;
          if (*(int *)(param_1 + 0x86c) != 0) goto LAB_0002ab0a;
        }
        iVar5 = 0x12a60;
        do {
          iVar16 = iVar5 + 4;
          iVar5 = FUN_00029818(param_1,iVar5,0);
          if (iVar5 < 0) goto LAB_0002ad1e;
          iVar5 = iVar16;
        } while (iVar16 != 0x12a80);
        if (param_3 == 6) {
          if ((5 < param_2[0x586] - 0x1f6) ||
             (iVar5 = FUN_00032a70(param_1,puVar6,param_2[*param_2 * 0xb0 + 6]), -1 < iVar5)) {
            iVar5 = FUN_00032cf4(param_1,param_2[0x602],param_2[0x603]);
joined_r0x0002ad80:
            if (-1 < iVar5) {
LAB_0002ab86:
              iVar5 = FUN_00032908(param_1,param_2 + 0x606);
              if (((-1 < iVar5) && (iVar5 = FUN_00033fd0(param_1,param_2[0x616]), -1 < iVar5)) &&
                 (iVar5 = FUN_00034198(param_1,param_2[0x859]), -1 < iVar5)) {
                if (param_3 == 6) {
                  local_90 = param_2[0x582];
                  local_84 = (uint)(param_2[0x587] != 1);
                }
                else {
                  local_84 = 0;
                  local_90 = 1 << (*param_2 & 0xff);
                }
                puVar15 = param_2 + 2;
                uVar17 = 0;
                local_60 = 0;
                bVar4 = true;
                local_8c = local_8c & 0x3f;
                local_94 = (uint)((uVar7 - 8 & 0xfffffff7) == 0);
                local_68 = 0;
                local_64 = 0;
                local_a0 = 0;
                local_80 = (uint)((uVar8 & 0x3ffffffd) == 1);
                local_88 = 0;
                bVar2 = true;
                bVar1 = true;
                do {
                  if ((1 << (uVar17 & 0xff) & local_90) != 0) {
                    uVar8 = (uint)(byte)puVar15[0x93];
                    uVar7 = (uint)*(byte *)((int)puVar15 + 0x24d);
                    if ((*(int *)(param_1 + 0x35c) != 0) &&
                       ((uVar8 != uVar7 || (uVar8 != 0xaa && (uVar8 != 0xcc && uVar8 != 0xf0))))) {
LAB_0002ad1a:
                      iVar5 = -0xd;
                      goto LAB_0002ad1e;
                    }
                    if (param_3 == 1) {
                      uVar19 = CONCAT44(&local_48,&local_44);
                      FUN_0002a674(uVar8,uVar7,0,&local_4c,&local_44,&local_48);
                      if (local_4c == 0) {
                        uVar18 = 0;
                        goto LAB_0002acb0;
                      }
                      iVar5 = local_4c;
                      if (*(int *)(param_1 + 0x844) == 0) {
                        uVar18 = 0;
                        bVar3 = false;
                        goto LAB_0002b290;
                      }
                      uVar18 = 0;
                      bVar3 = false;
                    }
                    else {
                      uVar18 = puVar15[0x8f];
                      uVar19 = CONCAT44(&local_48,&local_44);
                      FUN_0002a674(uVar8,uVar7,uVar18,&local_4c,&local_44,&local_48);
                      if (local_4c == 0) {
                        if (param_3 == 3) {
                          local_50 = local_50 & 0xffff0fff | 0x2000;
                        }
LAB_0002acb0:
                        if (*(int *)(param_1 + 0x844) == 0) {
                          bVar3 = false;
                          iVar5 = 0;
                          goto LAB_0002acbc;
                        }
                        uVar7 = uVar7 | 0xcc;
                        bVar3 = true;
                        iVar5 = 0;
                      }
                      else {
                        bVar3 = false;
                        iVar5 = local_4c;
                      }
LAB_0002b290:
                      if ((param_3 - 2U < 2) && (puVar15[0x21] == param_2[0x5a3])) {
                        if ((*(int *)(param_1 + 0x36c) != 0) && (*(int *)(param_1 + 0x270) == 0))
                        goto LAB_0002ad1a;
                        local_64 = 1;
                      }
                    }
LAB_0002acbc:
                    if (bVar1) {
                      if (((*(int *)(param_1 + 0x7f8) != 0) && (!(iVar5 == 0 && local_48 == 0))) ||
                         (*(int *)(param_1 + 0x3a8) != 0)) {
                        iVar5 = FUN_00029818(param_1,0x380c,8);
                        if (-1 < iVar5) goto LAB_0002ace4;
                        goto LAB_0002ad1e;
                      }
                    }
                    else {
LAB_0002ace4:
                      bVar1 = false;
                    }
                    if ((param_3 == 3) &&
                       (iVar5 = FUN_00032720(param_1,puVar15[0xac],puVar15[0xad]), iVar5 < 0))
                    goto LAB_0002ad1e;
                    if (local_44 != 0) {
                      if (bVar2) {
                        if ((local_4c == 0) &&
                           (iVar5 = FUN_00029818(param_1,0x12d8,0xfffff7ff), iVar5 < 0))
                        goto LAB_0002ad1e;
                        uVar12 = param_2[0x60a];
                        if (uVar12 == 1) {
                          uVar19 = *(undefined8 *)(param_2 + 0x60e);
                          uVar20 = *(ulonglong *)(param_2 + 0x610);
                          iVar5 = FUN_000344a4(param_1,param_2[0x60b],param_2[0x60c],param_2[0x60d],
                                               param_2[0x60e],param_2[0x60f],uVar20,
                                               *(undefined8 *)(param_2 + 0x612),uVar14);
                        }
                        else if (uVar12 == 2) {
                          uVar20 = *(ulonglong *)(param_2 + 0x612);
                          uVar9 = (undefined4)((ulonglong)uVar19 >> 0x20);
                          uVar19 = CONCAT44(uVar9,param_2[0x615]);
                          iVar5 = FUN_000347d8(param_1,param_2[0x60b],param_2[0x60c],param_2[0x614],
                                               param_2[0x615],uVar9,uVar20);
                        }
                        else {
                          if (uVar12 != 0) goto LAB_0002ad1a;
                          uVar20 = (ulonglong)uVar14;
                          uVar19 = *(undefined8 *)(param_2 + 0x612);
                          iVar5 = FUN_00034310(param_1,param_2[0x60d],param_2[0x60e]);
                        }
                        if (iVar5 < 0) goto LAB_0002ad1e;
                      }
                      bVar2 = false;
                    }
                    if (local_a8 == 0) {
LAB_0002b190:
                      local_a8 = 0;
                    }
                    else if (puVar15[0x8e] != 0) {
                      iVar5 = FUN_0002976c(param_1,"i",0x100,param_2 + 0x659,uVar19,uVar20);
                      if (-1 < iVar5) goto LAB_0002b190;
                      goto LAB_0002ad1e;
                    }
                    if (local_88 == 0) {
                      local_88 = FUN_00034180(puVar15[0x8d],puVar15[4]);
                    }
                    if (param_3 == 6) {
                      if (local_4c != 0) {
                        local_8c = local_8c | puVar15[0x21] & 0x3f;
                        if (local_94 == 0) {
                          local_94 = (uint)((puVar15[0x5a] - 8 & 0xfffffff7) == 0);
                        }
                        if (local_80 == 0) {
                          local_80 = (uint)((puVar15[0xf] & 0x3ffffffd) == 1);
                        }
                      }
                      if (bVar4) {
                        if (puVar15[4] == 0x66) {
                          uVar20 = ZEXT48(param_2 + 0x61b);
                          iVar5 = FUN_0002f988(param_1,param_2[0x619],param_2[0x618],param_2[0x61c])
                          ;
                          if (-1 < iVar5) goto LAB_0002b30c;
                          goto LAB_0002ad1e;
                        }
                      }
                      else {
LAB_0002b30c:
                        bVar4 = false;
                      }
                      if (((*(int *)(param_1 + 0x198) == 0) && (*(int *)(param_1 + 0x250) == 0)) &&
                         (*(int *)(param_1 + 0x290) == 0)) {
                        iVar5 = FUN_00030d58(param_1,local_a0,uVar17,param_2);
                        if (iVar5 < 0) goto LAB_0002ad1e;
                      }
                      else {
                        iVar5 = FUN_000316a0(param_1,local_a0,uVar17,param_2);
                        if (iVar5 < 0) goto LAB_0002ad1e;
                        if (*(int *)(param_1 + 0x250) != 0) {
                          if (puVar15[0x8b] - puVar15[0x89] == puVar15[0xa9] - puVar15[0xa7]) {
                            if (puVar15[0x8c] - puVar15[0x8a] != puVar15[0xaa] - puVar15[0xa8]) {
                              local_68 = 1;
                            }
                          }
                          else {
                            local_68 = 1;
                          }
                        }
                      }
                      if (local_84 == 0) {
                        local_84 = (uint)(puVar15[5] != 1);
                      }
                    }
                    else {
                      uVar20 = (ulonglong)puVar15[0x92];
                      iVar5 = FUN_000306ec(param_1,uVar18,puVar15[0x90],puVar15[0x91],uVar8);
                      if (((iVar5 < 0) ||
                          (iVar5 = FUN_00029818(param_1,0x125c,uVar8 | uVar7 << 8 | 0x300000),
                          iVar5 < 0)) || (iVar5 = FUN_000338dc(param_1,puVar15[0xa2]), iVar5 < 0))
                      goto LAB_0002ad1e;
                      uVar7 = local_94;
                      if (*(int *)(param_1 + 0x274) == 0) {
                        uVar7 = 0;
                      }
                      if (uVar7 == 0) {
LAB_0002ae62:
                        if (local_4c != 0) goto LAB_0002b31e;
                        if (bVar3) {
                          local_30 = param_2[0x58c];
                          local_2c = param_2[0x58d];
                          iVar5 = *(int *)(param_1 + 0x860);
                          local_34 = local_4c;
                          if (local_30 < 0x400) {
                            local_30 = 0x400;
                          }
                          if (local_2c < 0x300) {
                            local_2c = 0x300;
                          }
                          local_38 = local_4c;
                          if (iVar5 == 0) {
LAB_0002aec4:
                            iVar5 = FUN_00028238(param_1,local_30,local_2c,0xcc,param_2[0x5fc]);
                            if (iVar5 < 0) goto LAB_0002ad1e;
                            memset(*(void **)(*(int *)(param_1 + 0x860) + 0x88),0,
                                   *(size_t *)(*(int *)(param_1 + 0x860) + 0x98));
                            iVar5 = *(int *)(param_1 + 0x860);
                            iVar5 = gcoOS_CacheFlush(0,*(undefined4 *)(iVar5 + 0xa0),
                                                     *(undefined4 *)(iVar5 + 0x88),
                                                     *(undefined4 *)(iVar5 + 0x98));
                            if (iVar5 < 0) goto LAB_0002ad1e;
                            iVar5 = *(int *)(param_1 + 0x860);
                          }
                          else if (*(uint *)(iVar5 + 0x98) < local_2c * local_30 * 2) {
                            iVar5 = FUN_000284b8(param_1,iVar5);
                            if (-1 < iVar5) {
                              *(undefined4 *)(param_1 + 0x860) = 0;
                              goto LAB_0002aec4;
                            }
                            goto LAB_0002ad1e;
                          }
                          *(uint *)(iVar5 + 0x20) = local_30;
                          *(uint *)(*(int *)(param_1 + 0x860) + 0x24) = local_2c;
                          *(int *)(*(int *)(param_1 + 0x860) + 0x44) =
                               *(int *)(*(int *)(param_1 + 0x860) + 0x20) << 1;
                          local_30 = 0x10;
                          local_2c = 0x10;
                          iVar5 = FUN_0002f8f0(param_1,&local_38);
                          if ((iVar5 < 0) ||
                             (iVar5 = FUN_00030228(param_1,uVar18,puVar15[0x90],puVar15[0x91],
                                                   &local_3c), iVar5 < 0)) goto LAB_0002ad1e;
                          uVar20 = 0;
                          iVar5 = FUN_00030330(param_1,*(undefined4 *)(param_1 + 0x860),0,local_3c,0
                                              );
                          if (iVar5 < 0) goto LAB_0002ad1e;
                        }
                      }
                      else {
                        if (local_4c == 0) {
                          iVar5 = FUN_00029818(param_1,0x1324,0x40004);
                          if (-1 < iVar5) goto LAB_0002ae62;
                          goto LAB_0002ad1e;
                        }
LAB_0002b31e:
                        if (param_3 == 0) {
                          iVar5 = FUN_00029818(param_1,0x120c,0);
                          if ((iVar5 < 0) ||
                             (iVar5 = FUN_0002f8f0(param_1,*(undefined4 *)(param_1 + 0x858)),
                             iVar5 < 0)) goto LAB_0002ad1e;
                          iVar5 = *(int *)(param_1 + 0x854);
                          if (iVar5 == 0) {
                            iVar5 = FUN_00028238(param_1,4,4,0xd4,0);
                            if (iVar5 < 0) goto LAB_0002ad1e;
                            iVar5 = *(int *)(param_1 + 0x854);
                          }
                          uVar20 = 0;
                          iVar5 = FUN_00030330(param_1,iVar5,0,0,0);
                          if (iVar5 < 0) goto LAB_0002ad1e;
                        }
                        else {
                          uVar7 = puVar15[4];
                          if (uVar7 == 0x66) {
                            uVar20 = ZEXT48(param_2 + 0x61b);
                            iVar5 = FUN_0002f988(param_1,param_2[0x619],param_2[0x618],
                                                 param_2[0x61c],param_2[0x61a]);
                            if (iVar5 < 0) goto LAB_0002ad1e;
                            uVar7 = puVar15[4];
                          }
                          if ((((uVar7 == 0x2bd) &&
                               (iVar5 = FUN_0002fa60(param_1,puVar15[0xa1]), iVar5 < 0)) ||
                              (iVar5 = FUN_0002f8f0(param_1,puVar15 + 0x89), iVar5 < 0)) ||
                             (iVar5 = FUN_00030228(param_1,uVar18,puVar15[0x90],puVar15[0x91],
                                                   &local_3c), iVar5 < 0)) goto LAB_0002ad1e;
                          uVar7 = puVar15[0x21];
                          uVar8 = puVar15[0x8a];
                          if (local_94 == 0) {
                            local_94 = (uint)((puVar15[0x5a] - 8 & 0xfffffff7) == 0);
                          }
                          if (local_80 == 0) {
                            local_80 = (uint)((puVar15[0xf] & 0x3ffffffd) == 1);
                          }
                          uVar12 = *puVar15;
                          uVar13 = puVar15[5];
                          if (uVar12 == 1) {
                            uVar20 = CONCAT44(uVar14,puVar15[0x82]);
                            iVar5 = FUN_00030878(param_1,(char)puVar15[0x81],puVar15[0x80],
                                                 puVar15[0x87],puVar15[0x83]);
                            if (iVar5 < 0) goto LAB_0002ad1e;
                          }
                          else if (uVar12 == 2) {
                            uVar20 = 0;
                            iVar5 = FUN_00030330(param_1,puVar15 + 2,puVar15[0x87],local_3c,
                                                 puVar15[0x8d]);
                            if (iVar5 < 0) goto LAB_0002ad1e;
                            if (param_3 - 2U < 2) {
                              if (*(int *)(param_1 + 0x868) != 0) {
                                iVar5 = FUN_0002e84c(puVar15[4],&local_38,0);
                                if (iVar5 < 0) goto LAB_0002ad1e;
                                if (local_38 == 0xc) {
                                  local_38 = 0x10;
                                }
                                if (local_40 == 0xc) {
                                  local_40 = 0x10;
                                }
                                if (*(int *)(param_1 + 0x270) == 0) {
                                  if (local_80 == 0) {
                                    uVar12 = 3;
                                    if (uVar13 == 1) {
                                      uVar11 = 7;
                                      goto LAB_0002b7aa;
                                    }
                                  }
                                  else {
                                    if (local_38 == 0x10) {
                                      if (local_40 == 0x10) {
                                        uVar12 = 5;
                                        uVar11 = 5;
                                      }
                                      else {
                                        if (local_40 != 0x20) goto LAB_0002b7d2;
                                        uVar12 = 4;
                                        uVar11 = 5;
                                      }
                                      goto LAB_0002b7aa;
                                    }
                                    if (local_38 == 0x20) {
                                      if (local_40 == 0x20) goto LAB_0002b7a6;
                                      if (local_40 == 0x10) {
                                        uVar12 = 5;
                                        uVar11 = 4;
                                        goto LAB_0002b7aa;
                                      }
                                    }
                                  }
LAB_0002b7d2:
                                  uVar11 = 3;
                                  uVar12 = uVar11;
LAB_0002b7aa:
                                  if (local_94 == 0) {
LAB_0002b7ae:
                                    if (*(int *)(param_1 + 0x354) != 0) goto LAB_0002b7b6;
                                  }
                                }
                                else {
                                  if (uVar13 != 1) {
                                    if (local_80 == 0) goto LAB_0002b7d2;
LAB_0002b7a6:
                                    uVar11 = 4;
                                    uVar12 = 4;
                                    goto LAB_0002b7aa;
                                  }
                                  if (local_80 == 0) {
                                    uVar12 = 3;
                                    uVar11 = 6;
                                    goto LAB_0002b7aa;
                                  }
                                  if (local_94 == 0) {
                                    if (puVar15[4] - 0x1f6 < 6) {
                                      uVar12 = 5;
                                      uVar11 = 4;
                                    }
                                    else {
                                      uVar12 = 4;
                                      uVar11 = 4;
                                    }
                                    goto LAB_0002b7ae;
                                  }
                                  uVar12 = 4;
                                  if (**(int **)(param_1 + 0x6c) != 800) {
                                    uVar11 = 3;
                                    goto LAB_0002b7b8;
                                  }
LAB_0002b7b6:
                                  uVar11 = 4;
                                  uVar12 = uVar11;
                                }
LAB_0002b7b8:
                                iVar5 = FUN_00029818(param_1,0x1324,uVar11 | uVar12 << 0x10);
                                if (iVar5 < 0) goto LAB_0002ad1e;
                              }
                              if ((*(int *)(param_1 + 0x86c) != 0) && (local_80 != 0)) {
                                if (param_3 == 3) {
                                  local_50 = local_50 | 0x10000000;
                                }
                                else if (uVar14 - 500 < 2) {
                                  local_50 = local_50 | 0x8000000;
                                }
                                else {
                                  local_50 = local_50 | 0x18000000;
                                }
                              }
                            }
                            if ((uVar18 == 1) &&
                               (iVar5 = FUN_0002fbd4(param_1,puVar15[0x85],puVar15[0x86],1,
                                                     puVar15[4]), iVar5 < 0)) goto LAB_0002ad1e;
                          }
                          else {
                            if (uVar12 != 0) goto LAB_0002ad1a;
                            iVar5 = FUN_0003096c(param_1,puVar15 + 2,puVar15[0x87],puVar15[0x80],
                                                 local_3c);
                            if (iVar5 < 0) goto LAB_0002ad1e;
                          }
                          local_8c = local_8c | uVar7 & 0x3f;
                          local_60 = local_60 | uVar8 & 0x3f;
                          local_84 = (uint)(uVar13 != 1);
                        }
                      }
                      if (puVar15[0x94] == 0) {
                        iVar5 = FUN_00030be0(param_1);
                        if (iVar5 < 0) goto LAB_0002ad1e;
                      }
                      else {
                        uVar20 = *(ulonglong *)(puVar15 + 0x9a);
                        iVar5 = FUN_000314bc(param_1,puVar15[0x95],puVar15[0x96],puVar15[0x97],
                                             puVar15[0x98]);
                        if (iVar5 < 0) goto LAB_0002ad1e;
                      }
                      iVar5 = FUN_0002fb08(param_1,puVar15[0x9d],puVar15[0x9e],puVar15[0x9f]);
                      if ((iVar5 < 0) ||
                         (iVar5 = FUN_00034038(param_1,param_2[*param_2 * 0xb0 + 0xb0],
                                               param_2[*param_2 * 0xb0 + 0xb1],local_94 ^ 1),
                         iVar5 < 0)) goto LAB_0002ad1e;
                    }
                    local_a0 = local_a0 + 1;
                  }
                  puVar15 = puVar15 + 0xb0;
                  uVar17 = uVar17 + 1;
                } while (param_2 + 0x582 != puVar15);
                if (param_3 == 6) {
                  if (*(int *)(param_1 + 0x290) != 0) {
                    if (param_2[0x85a] == 0) {
                      uVar9 = 0xffffff7f;
                    }
                    else {
                      uVar9 = 0xffffff3f;
                    }
                    iVar5 = FUN_00029818(param_1,0x1328,uVar9);
                    if (iVar5 < 0) goto LAB_0002ad1e;
                  }
                  if (*(int *)(param_1 + 0x250) != 0) {
                    if (param_2[0x85a] == 0) {
                      uVar9 = 0xfffffffc;
                    }
                    else {
                      uVar9 = 0xfffffffd;
                    }
                    iVar5 = FUN_00029818(param_1,0x1380,uVar9);
                    if (iVar5 < 0) goto LAB_0002ad1e;
                  }
                  uVar14 = local_80;
                  if (local_94 == 0) {
                    if (*(int *)(param_1 + 0x354) == 0) {
                      if (*(int *)(param_1 + 0x270) == 0) goto LAB_0002b564;
                      if (local_84 == 0) {
                        if (local_80 != 0) {
                          uVar14 = 4;
                          local_8c = local_84;
                          goto LAB_0002b094;
                        }
                        piVar10 = *(int **)(param_1 + 0x6c);
                        goto LAB_0002b69c;
                      }
                      uVar14 = 4;
                      local_8c = local_94;
                      piVar10 = *(int **)(param_1 + 0x6c);
                      goto LAB_0002b6cc;
                    }
                    local_8c = local_94;
LAB_0002b086:
                    if (**(int **)(param_1 + 0x6c) == 0x300) {
                      if (local_84 == 0) {
                        uVar14 = 4;
                      }
                      else {
                        local_8c = 0;
                        uVar14 = 3;
                      }
                    }
                    else {
LAB_0002b092:
                      uVar14 = 4;
                    }
                  }
                  else if (*(int *)(param_1 + 0x270) == 0) {
LAB_0002b564:
                    if (local_84 == 0) {
                      if (local_80 == 0) {
                        piVar10 = *(int **)(param_1 + 0x6c);
                        goto LAB_0002b69c;
                      }
                      if (local_8c != 0) {
                        uVar14 = 3;
                        local_8c = local_84;
                        goto LAB_0002b094;
                      }
                      goto LAB_0002b092;
                    }
                    piVar10 = *(int **)(param_1 + 0x6c);
                    uVar14 = 4;
                    local_8c = 0;
LAB_0002b6cc:
                    if (*piVar10 == 0x300) {
                      local_8c = 0;
                      uVar14 = 3;
                    }
                  }
                  else {
                    if (local_80 != 0) {
                      local_8c = 7;
                      goto LAB_0002b086;
                    }
                    piVar10 = *(int **)(param_1 + 0x6c);
                    if (local_84 == 0) {
                      uVar14 = 0;
LAB_0002b69c:
                      if (*piVar10 == 800) {
                        local_8c = 2;
                      }
                      else {
                        local_8c = 3;
                      }
                    }
                    else {
                      if ((*piVar10 != 800) || (local_60 == 0)) {
                        uVar14 = 3;
                        local_8c = 2;
                        goto LAB_0002b6cc;
                      }
                      uVar14 = 2;
                      local_8c = 2;
                    }
                  }
LAB_0002b094:
                  iVar5 = FUN_00029818(param_1,0x1308,
                                       local_a0 - 1U & 7 | uVar14 << 0x10 | local_8c << 8);
                  if (iVar5 < 0) goto LAB_0002ad1e;
                  if (*(int *)(param_1 + 0x86c) != 0) {
                    if (local_84 == 0) {
                      if (-1 < (int)((local_80 ^ 1 | local_68) << 0x1f)) {
                        local_50 = local_50 | 0x18000000;
                      }
                    }
                    else {
                      local_50 = local_50 & 0xefffffff;
                    }
                  }
                }
                iVar5 = FUN_0002f7b8(param_1,param_2,param_2 + *param_2 * 0xb0 + 4,puVar6,param_3,
                                     local_94);
                if (-1 < iVar5) {
                  if (*(int *)(param_1 + 0x36c) != 0) {
                    if (((local_94 ^ 1) & local_64) == 0) {
                      uVar9 = 0xfffffc7f;
                    }
                    else {
                      uVar9 = 0xfffffd7f;
                    }
                    iVar5 = FUN_00029818(param_1,0x1328,uVar9);
                    if (iVar5 < 0) goto LAB_0002ad1e;
                  }
                  if (((*(int *)(param_1 + 0x224) == 0) ||
                      (((local_88 == 0 &&
                        (iVar5 = FUN_00034180(param_2[0x604],param_2[0x586]), iVar5 == 0)) ||
                       (iVar5 = FUN_00032758(param_1,1,param_2 + 0x641), -1 < iVar5)))) &&
                     (iVar5 = FUN_00029818(param_1,0x1234,local_50), -1 < iVar5)) {
                    iVar5 = 0;
                    goto LAB_0002ad30;
                  }
                }
              }
            }
          }
        }
        else {
          iVar5 = FUN_00032cf4(param_1,param_2[0x602],param_2[0x603]);
          if (-1 < iVar5) {
            if (param_3 != 0) goto LAB_0002ab86;
            iVar5 = FUN_000340e8(param_1,param_2[0x617],uVar14);
            if (-1 < iVar5) {
              iVar5 = FUN_00029818(param_1,0x12bc,0xfffffef8);
              goto joined_r0x0002ad80;
            }
          }
        }
      }
    }
  }
LAB_0002ad1e:
  gcoOS_DebugStatus2Name(iVar5);
LAB_0002ad30:
  DAT_00055548 = DAT_00055548 + 1;
  return iVar5;
}
