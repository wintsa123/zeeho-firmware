// 功能：内部函数：中止执行流程或报告断言失败；调用 memset、FUN_41debdc8、malloc、free、FUN_41dee7cc，使用字符串 "err == REG_ESPACE"，并访问全局量 LAB_41df1466，按多分支选择处理路径。
// 名称：FUN_41df129c
// 地址：0x41df129c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_41df129c(int *param_1,int param_2,uint param_3,int param_4,int param_5,uint param_6,
                 uint param_7,uint *param_8,uint param_9)

{
  bool bVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  void *pvVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  uint uVar14;
  byte *pbVar15;
  uint *puVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  int *piVar20;
  char *pcVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int *piVar25;
  int *piVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  uint uVar30;
  int iVar31;
  int *local_14c;
  uint local_148;
  uint local_13c;
  uint local_12c;
  int *local_128;
  char *local_11c;
  uint local_114;
  int local_e8;
  int local_e0;
  uint local_dc;
  uint local_d8;
  int *local_d4;
  int *piStack_d0;
  void *local_cc;
  uint local_c8;
  undefined4 local_c4;
  undefined4 uStack_c0;
  void *local_bc;
  int local_b8;
  int local_b4;
  int *local_b0;
  int local_ac;
  int local_a0;
  uint local_9c;
  uint local_98;
  uint local_94;
  uint local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  undefined4 local_7c;
  int local_78;
  int *local_74;
  undefined1 local_70;
  undefined1 local_6f;
  undefined1 local_6e;
  char local_6d;
  char local_6c;
  byte local_6b;
  undefined1 local_6a;
  int local_68;
  int *local_64;
  uint local_60;
  uint local_5c;
  void *local_58;
  int *local_54;
  int local_50;
  undefined4 local_4c;
  int local_48;
  void *local_44;
  int local_40;
  int local_38;
  void *local_34;

  piVar26 = (int *)*param_1;
  memset(&local_b8,0,0x88);
  local_11c = (char *)param_1[4];
  if (local_11c != (char *)0x0) {
    if ((param_4 != param_5 & *(byte *)(param_1 + 7) >> 3) == 0) {
      local_11c = (char *)0x0;
    }
    else if ((*(byte *)(param_1 + 7) & 1) != 0) {
      local_11c = (char *)0x0;
    }
  }
  uVar17 = param_1[6];
  if (uVar17 < param_7) {
    local_e8 = (param_7 - 1) - uVar17;
    param_7 = param_7 + (uVar17 - (param_7 - 1));
  }
  else {
    local_e8 = 0;
  }
  if ((((param_1[2] == 0) || (piVar26[9] == 0)) || (piVar26[10] == 0)) ||
     ((piVar26[0xb] == 0 || (piVar26[0xc] == 0)))) {
    return 1;
  }
  if (((*(int *)(piVar26[9] + 8) == 0) && (*(int *)(piVar26[10] + 8) == 0)) &&
     ((*(int *)(piVar26[0xb] + 8) == 0 || (-1 < (char)param_1[7])))) {
    if (param_4 != 0 && param_5 != 0) {
      return 1;
    }
    param_5 = 0;
    param_4 = 0;
  }
  if (param_7 == 0) {
    local_114 = (uint)(piVar26[0x13] != 0);
  }
  else {
    local_114 = 1;
  }
  iVar27 = param_1[5];
  local_68 = piVar26[0x17];
  iVar22 = piVar26[2] + 1;
  if (piVar26[2] + 1 < local_68) {
    iVar22 = local_68;
  }
  local_70 = (undefined1)((param_1[3] & 0x7fffffU) >> 0x16);
  local_6d = iVar27 != 0 || (param_1[3] & 0x400000U) != 0;
  iVar28 = param_3 + 1;
  if (iVar22 <= (int)(param_3 + 1)) {
    iVar28 = iVar22;
  }
  local_6f = (undefined1)((*(byte *)(piVar26 + 0x16) & 7) >> 2);
  local_6e = (undefined1)((*(byte *)(piVar26 + 0x16) & 0xf) >> 3);
  local_b8 = param_2;
  local_8c = param_3;
  local_88 = param_3;
  local_84 = param_3;
  local_80 = param_3;
  local_78 = iVar27;
  local_64 = piVar26;
  local_12c = FUN_41debdc8(&local_b8,iVar28);
  if (local_12c == 0) {
    local_74 = piVar26 + 0x18;
    local_6a = (undefined1)((*(byte *)(piVar26 + 0x16) & 0x1f) >> 4);
    if ((local_6d == '\0') && (local_b4 = param_2, piVar26[0x17] < 2)) {
      local_9c = param_3;
    }
    else {
      local_9c = 0;
    }
    local_6b = *(byte *)(param_1 + 7) >> 7;
    iVar28 = piVar26[0x13];
    iVar22 = iVar28 * 2;
    local_80 = param_6;
    local_84 = param_6;
    local_60 = param_9;
    local_5c = 0xffffffff;
    local_98 = local_9c;
    if (iVar22 < 1) {
LAB_41df1466:
      local_40 = 1;
      local_48 = iVar22;
      local_38 = iVar22;
      if ((param_7 < 2) && ((*(byte *)(piVar26 + 0x16) & 2) == 0)) {
        local_54 = (int *)(*(byte *)(piVar26 + 0x16) & 2);
      }
      else {
        if (0x3ffffffe < local_94) goto LAB_41df1d6c;
        local_54 = malloc((local_94 + 1) * 4);
        piVar10 = local_54;
        if (local_54 == (int *)0x0) {
LAB_41df1cbc:
          local_12c = 0xc;
          free(piVar10);
          iVar22 = piVar26[0x13];
          goto joined_r0x41df1a86;
        }
      }
      if ((param_9 & 1) == 0) {
        local_7c = 6;
      }
      else {
        local_7c = 4;
      }
      if (param_5 < param_4) {
        iVar22 = -1;
      }
      else {
        iVar22 = 1;
      }
      iVar28 = piVar26[0x17];
      if (param_4 < param_5) {
        iVar18 = param_5;
        iVar4 = param_4;
      }
      else {
        iVar18 = param_4;
        iVar4 = param_5;
      }
      if (local_11c == (char *)0x0) {
        uVar17 = 8;
      }
      else {
        if (iVar28 == 1) {
          uVar17 = 4;
        }
        else if ((param_1[3] & 0x400000U) == 0 && iVar27 == 0) {
          uVar17 = 4;
        }
        else {
          uVar17 = 0;
        }
        uVar19 = 0;
        if (param_4 <= param_5) {
          uVar19 = 2;
        }
        if (iVar27 != 0) {
          uVar17 = uVar17 | 1;
        }
        uVar17 = uVar17 | uVar19;
      }
      local_e0 = param_4;
      if (iVar4 <= param_4 && param_4 <= iVar18) {
        piVar20 = &local_e0;
        if (param_5 < param_4) {
          piVar20 = (int *)0x0;
        }
LAB_41df153c:
        iVar29 = local_e0;
        switch(uVar17) {
        case 4:
        case 5:
          if (local_e0 < iVar4) goto LAB_41df1894;
          uVar19 = 0;
          iVar11 = local_e0;
          while( true ) {
            if (iVar11 < (int)param_3) {
              uVar8 = (uint)*(byte *)(param_2 + iVar11);
            }
            else {
              uVar8 = 0;
            }
            if (iVar27 != 0) {
              uVar8 = (uint)*(byte *)(iVar27 + uVar8);
            }
            if (local_11c[uVar8] != '\0') break;
            iVar11 = iVar11 + -1;
            uVar19 = 1;
            if (iVar11 < iVar4) {
              local_e0 = iVar11;
LAB_41df1d94:
              local_12c = uVar19;
              goto LAB_41df1a7a;
            }
          }
          if (uVar19 != 0) {
            iVar29 = iVar11;
            local_e0 = iVar11;
          }
          break;
        case 6:
          if (iVar18 <= local_e0) goto LAB_41df18cc;
          bVar1 = false;
          pbVar15 = (byte *)(local_e0 + -1 + param_2);
          iVar11 = local_e0;
          do {
            pbVar15 = pbVar15 + 1;
            if (local_11c[*pbVar15] != '\0') {
              if (!bVar1) goto switchD_41df1544_caseD_8;
              local_e0 = iVar11;
              goto LAB_41df18cc;
            }
            iVar11 = iVar11 + 1;
            bVar1 = true;
          } while (iVar11 != iVar18);
LAB_41df1870:
          local_e0 = iVar18;
LAB_41df1876:
          if (local_e0 < (int)param_3) {
            uVar19 = (uint)*(byte *)(param_2 + local_e0);
          }
          else {
            uVar19 = 0;
          }
          if (iVar27 != 0) {
            uVar19 = (uint)*(byte *)(iVar27 + uVar19);
          }
          iVar29 = local_e0;
          if (local_11c[uVar19] == '\0') goto LAB_41df1894;
          break;
        case 7:
          if (local_e0 < iVar18) {
            bVar1 = false;
            pbVar15 = (byte *)(local_e0 + -1 + param_2);
            iVar11 = local_e0;
            do {
              pbVar15 = pbVar15 + 1;
              if (local_11c[*(byte *)(iVar27 + (uint)*pbVar15)] != '\0') {
                if (!bVar1) goto switchD_41df1544_caseD_8;
                local_e0 = iVar11;
                goto LAB_41df18cc;
              }
              iVar11 = iVar11 + 1;
              bVar1 = true;
            } while (iVar11 != iVar18);
            goto LAB_41df1870;
          }
LAB_41df18cc:
          iVar29 = local_e0;
          if (iVar18 == local_e0) goto LAB_41df1876;
          break;
        case 8:
          break;
        default:
          iVar11 = local_a0;
          while( true ) {
            iVar29 = local_e0;
            uVar19 = local_e0 - iVar11;
            if (local_98 <= uVar19) {
              local_12c = FUN_41dee7cc(&local_b8,local_e0,param_9);
              if (local_12c != 0) {
                piVar10 = local_54;
                goto LAB_41df1a7c;
              }
              uVar19 = iVar29 - local_a0;
              iVar11 = local_a0;
            }
            pcVar21 = local_11c;
            if (iVar29 < (int)param_3) {
              pcVar21 = local_11c + *(byte *)(local_b4 + uVar19);
            }
            if (*pcVar21 != '\0') break;
            local_e0 = iVar29 + iVar22;
            if (local_e0 < iVar4 || iVar18 < local_e0) goto LAB_41df1894;
          }
        }
switchD_41df1544_caseD_8:
        local_12c = FUN_41dee7cc(&local_b8,iVar29,param_9);
        piVar10 = local_64;
        local_148 = local_90;
        if (local_12c != 0) {
          piVar10 = local_54;
          goto LAB_41df1a7c;
        }
        if (((iVar28 != 1) && (local_9c != 0)) && (*local_b0 == -1)) goto LAB_41df1b8c;
        local_40 = 0;
        local_4c = 0;
        iVar29 = local_64[9];
        local_dc = 0;
        local_50 = 0;
        local_14c = (int *)local_90;
        if (*(char *)(iVar29 + 0x34) < '\0') {
          uVar19 = FUN_41dee688(&local_b8,local_90 - 1,local_60);
          if ((int)(uVar19 << 0x1f) < 0) {
            iVar29 = piVar10[10];
          }
          else {
            if (uVar19 == 0) goto LAB_41df161a;
            if ((uVar19 & 6) == 6) {
              iVar29 = piVar10[0xc];
            }
            else if ((int)(uVar19 << 0x1e) < 0) {
              iVar29 = piVar10[0xb];
            }
            else {
              if (-1 < (int)(uVar19 << 0x1d)) goto LAB_41df161a;
              iVar29 = FUN_41ded63c(&local_dc,piVar10,*(undefined4 *)(iVar29 + 0x28),uVar19);
            }
          }
          if (iVar29 == 0) {
            local_12c = local_dc;
            if (local_dc != 0xc) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("err == REG_ESPACE","regexec.c",0x435,"check_matching");
            }
            goto LAB_41df1a7a;
          }
        }
LAB_41df161a:
        bVar1 = piVar20 != (int *)0x0;
        if (local_54 == (int *)0x0) {
          uVar19 = (uint)*(byte *)(iVar29 + 0x34);
LAB_41df1638:
          local_13c = (uVar19 & 0x1f) >> 4;
          if ((int)(uVar19 << 0x1b) < 0) {
            if ((*(char *)(iVar29 + 0x34) < '\0') &&
               (iVar11 = FUN_41deed24(&local_b8,*(undefined4 *)(iVar29 + 8),iVar29 + 0xc,local_148),
               iVar11 == 0)) {
              local_148 = 0xffffffff;
              local_13c = 0;
            }
            else {
              uVar8 = local_148;
              if (local_114 == 0) goto LAB_41df1938;
              local_13c = local_114;
            }
          }
          else {
            local_148 = 0xffffffff;
          }
          local_128 = piVar20;
          if ((int)local_90 < (int)local_80) {
            uVar30 = local_90 + 1;
            uVar8 = local_90;
            if ((int)local_94 <= (int)uVar30) goto LAB_41df1702;
LAB_41df1670:
            if (((int)local_9c <= (int)uVar30) && ((int)local_9c < (int)local_88))
            goto LAB_41df1708;
            bVar2 = *(byte *)(iVar29 + 0x34);
            iVar11 = iVar29;
            uVar19 = local_dc;
            piVar10 = local_64;
            do {
              local_64 = piVar10;
              if ((int)((uint)bVar2 << 0x1a) < 0) {
                iVar29 = *(int *)(iVar11 + 8);
                if (0 < iVar29) {
                  iVar24 = 0;
                  do {
                    iVar31 = *piVar10;
                    iVar23 = *(int *)(*(int *)(iVar11 + 0xc) + iVar24 * 4);
                    iVar13 = iVar31 + iVar23 * 8;
                    if ((int)((uint)*(byte *)(iVar13 + 6) << 0x1b) < 0) {
                      uVar19 = *(uint *)(iVar13 + 4);
                      if ((uVar19 & 0x3ff00) != 0) {
                        iVar13 = FUN_41dee688(&local_b8,uVar8,local_60);
                        uVar14 = (uVar19 & 0x3ffff) >> 8;
                        if ((uVar19 & 0x400) == 0) {
                          if ((int)(uVar14 << 0x1c) < 0) {
                            iVar9 = iVar13 << 0x1f;
                            goto joined_r0x41df174e;
                          }
                        }
                        else {
                          if (-1 < iVar13 << 0x1f) goto LAB_41df17fe;
                          iVar9 = uVar14 << 0x1c;
joined_r0x41df174e:
                          if (iVar9 < 0) goto LAB_41df17fe;
                        }
                        if ((((int)(uVar14 << 0x1a) < 0) && (-1 < iVar13 << 0x1e)) ||
                           (((int)(uVar14 << 0x18) < 0 && (-1 < iVar13 << 0x1c))))
                        goto LAB_41df17fe;
                      }
                      iVar29 = FUN_41defb04(iVar31,piVar10 + 0x20,iVar23,&local_b8,uVar8);
                      if (iVar29 != 0) {
                        iVar13 = local_90 + iVar29;
                        if (iVar29 < local_40) {
                          iVar29 = local_40;
                        }
                        local_40 = iVar29;
                        local_d8 = FUN_41dec5c4(&local_b8,iVar13);
                        piVar5 = local_54;
                        uVar19 = local_d8;
                        if (local_d8 != 0) goto joined_r0x41df1c6e;
                        puVar12 = (undefined4 *)
                                  (*(int *)(piVar10[3] + iVar23 * 4) * 0xc + piVar10[6]);
                        if (local_54[iVar13] == 0) {
                          local_d4 = (int *)*puVar12;
                          piStack_d0 = (int *)puVar12[1];
                          local_cc = (void *)puVar12[2];
                          uVar7 = FUN_41dee688(&local_b8,iVar13 + -1,local_60);
                          iVar29 = FUN_41ded63c(&local_d8,piVar10,&local_d4,uVar7);
                          piVar5[iVar13] = iVar29;
                          iVar29 = local_54[iVar13];
                        }
                        else {
                          local_d8 = FUN_41ded550(&local_d4,*(undefined4 *)(local_54[iVar13] + 0x28)
                                                 );
                          uVar19 = local_d8;
                          if (local_d8 != 0) goto joined_r0x41df1c6e;
                          uVar7 = FUN_41dee688(&local_b8,iVar13 + -1,local_60);
                          piVar5 = local_54;
                          iVar29 = FUN_41ded63c(&local_d8,piVar10,&local_d4,uVar7);
                          piVar5[iVar13] = iVar29;
                          free(local_cc);
                          iVar29 = local_54[iVar13];
                        }
                        if ((iVar29 == 0) && (uVar19 = local_d8, local_d8 != 0))
                        goto joined_r0x41df1c6e;
                      }
                      iVar29 = *(int *)(iVar11 + 8);
                      uVar8 = local_90;
                    }
LAB_41df17fe:
                    iVar24 = iVar24 + 1;
                  } while (iVar24 < iVar29);
                }
                local_dc = 0;
                uVar19 = local_dc;
              }
              local_dc = uVar19;
              local_90 = uVar8 + 1;
              uVar19 = (uint)*(byte *)(local_b4 + uVar8);
              do {
                if (*(int *)(iVar11 + 0x2c) != 0) {
                  iVar29 = *(int *)(*(int *)(iVar11 + 0x2c) + uVar19 * 4);
LAB_41df1698:
                  if (local_54 != (int *)0x0) goto LAB_41df169c;
                  goto LAB_41df16a8;
                }
                iVar29 = *(int *)(iVar11 + 0x30);
                if (iVar29 != 0) {
                  iVar24 = FUN_41dee688(&local_b8,local_90 - 1,local_60);
                  if (iVar24 << 0x1f < 0) {
                    uVar19 = uVar19 + 0x100;
                  }
                  iVar29 = *(int *)(iVar29 + uVar19 * 4);
                  goto LAB_41df1698;
                }
                iVar29 = FUN_41dedbb0(local_64,iVar11);
              } while (iVar29 != 0);
              local_dc = 0xc;
              uVar19 = local_dc;
joined_r0x41df1c6e:
              local_dc = uVar19;
              if (local_54 == (int *)0x0) {
                piVar10 = (int *)0x0;
                goto LAB_41df1cbc;
              }
              iVar29 = 0;
LAB_41df169c:
              iVar29 = FUN_41df0fd8(&local_dc,&local_b8,iVar29);
LAB_41df16a8:
              if (iVar29 == 0) {
                piVar10 = local_54;
                if (local_dc != 0) goto LAB_41df1cbc;
                if ((local_54 != (int *)0x0) && ((local_13c & (local_114 ^ 1)) == 0)) {
                  do {
                    bVar3 = false;
                    piVar10 = local_54 + local_90;
                    uVar19 = local_90;
                    do {
                      uVar8 = uVar19 + 1;
                      if (local_50 < (int)uVar8) {
                        if (bVar3) {
                          local_90 = uVar19;
                        }
                        goto LAB_41df192c;
                      }
                      piVar10 = piVar10 + 1;
                      bVar3 = true;
                      uVar19 = uVar8;
                    } while (*piVar10 == 0);
                    local_90 = uVar8;
                    iVar29 = FUN_41df0fd8(&local_dc,&local_b8,0);
                    if (local_dc != 0) {
                      if (iVar29 == 0) goto LAB_41df18e2;
                      break;
                    }
                  } while (iVar29 == 0);
                  goto LAB_41df16ae;
                }
LAB_41df18e2:
                break;
              }
LAB_41df16ae:
              uVar8 = local_90;
              if (iVar11 != iVar29) {
                bVar1 = false;
              }
              if (bVar1) {
                local_14c = (int *)uVar30;
              }
              if (((int)((uint)*(byte *)(iVar29 + 0x34) << 0x1b) < 0) &&
                 ((-1 < (int)((uint)*(byte *)(iVar29 + 0x34) << 0x18) ||
                  (iVar11 = FUN_41deed24(&local_b8,*(undefined4 *)(iVar29 + 8),iVar29 + 0xc,local_90
                                        ), iVar11 != 0)))) {
                if (local_114 == 0) {
                  goto LAB_41df1938;
                }
                local_128 = (int *)0x0;
                local_148 = uVar8;
                local_13c = local_114;
              }
              if ((int)local_80 <= (int)uVar8) goto LAB_41df18e2;
              uVar30 = uVar8 + 1;
              if ((int)uVar30 < (int)local_94) goto LAB_41df1670;
LAB_41df1702:
              if ((int)local_88 <= (int)local_94) goto LAB_41df1670;
LAB_41df1708:
              uVar19 = FUN_41dec518(&local_b8,uVar8 + 2);
              if (uVar19 != 0) {
                local_dc = uVar19;
                if (uVar19 != 0xc) {
                    /* WARNING: Subroutine does not return */
                  __assert_fail("err == REG_ESPACE","regexec.c",0x46c,"check_matching");
                }
                goto LAB_41df1d94;
              }
              bVar2 = *(byte *)(iVar29 + 0x34);
              local_dc = 0;
              uVar8 = local_90;
              iVar11 = iVar29;
              piVar10 = local_64;
            } while( true );
          }
LAB_41df192c:
          uVar8 = local_148;
          if (local_128 != (int *)0x0) {
            *local_128 = *local_128 + (int)local_14c;
          }
        }
        else {
          iVar11 = piVar10[0x13];
          local_54[local_148] = iVar29;
          if (iVar11 == 0) {
            uVar19 = (uint)*(byte *)(iVar29 + 0x34);
            goto LAB_41df1638;
          }
          uVar8 = FUN_41ded110(&local_b8,iVar29 + 8,iVar29 + 0xc,0);
          local_dc = uVar8;
          if (uVar8 == 0) {
            uVar19 = (uint)*(byte *)(iVar29 + 0x34);
            if ((int)(uVar19 << 0x19) < 0) {
              uVar8 = FUN_41df0b2c(&local_b8,iVar29 + 8,iVar29 + 0xc);
              local_dc = uVar8;
              if (uVar8 != 0) goto LAB_41df1938;
              uVar19 = (uint)*(byte *)(iVar29 + 0x34);
            }
            bVar1 = false;
            goto LAB_41df1638;
          }
        }
LAB_41df1938:
        piVar10 = local_54;
        if (uVar8 == 0xffffffff) {
LAB_41df1b84:
          FUN_41decb38(&local_b8);
          iVar29 = local_e0;
          goto LAB_41df1b8c;
        }
        if (uVar8 == 0xfffffffe) goto LAB_41df1d6c;
        local_5c = uVar8;
        if (((int)((uint)*(byte *)(param_1 + 7) << 0x1b) < 0) || (param_7 < 2)) {
          if (piVar26[0x13] == 0) goto LAB_41df198c;
          local_58 = (void *)FUN_41deed24(&local_b8,*(undefined4 *)(local_54[uVar8] + 8),
                                          local_54[uVar8] + 0xc,uVar8);
LAB_41df1abe:
          pvVar6 = local_58;
          piVar5 = local_64;
          if (uVar8 < 0x3fffffff) {
            uVar19 = uVar8 + 1;
            piVar10 = malloc(uVar19 * 4);
            if (piVar10 == (int *)0x0) goto LAB_41df1d6c;
            piVar25 = (int *)piVar5[0x13];
            if (piVar25 == (int *)0x0) {
              local_c4 = 0;
              uStack_c0 = 0;
              local_bc = (void *)0x0;
              local_d4 = piVar10;
              piStack_d0 = piVar25;
              local_cc = pvVar6;
              local_c8 = uVar8;
              uVar30 = FUN_41df10cc(&local_b8,&local_d4);
              free(local_bc);
              if (uVar30 == 0) {
                if (*piVar10 == 0) {
                  free(piVar10);
                  goto LAB_41df1b84;
                }
LAB_41df1d10:
                free(local_54);
                local_5c = uVar8;
                local_58 = pvVar6;
                local_54 = piVar10;
                goto LAB_41df198e;
              }
              local_14c = (int *)0x0;
            }
            else {
              local_14c = malloc(uVar19 * 4);
              if (local_14c == (int *)0x0) {
                local_12c = 0xc;
                free(piVar10);
                piVar10 = local_54;
                goto LAB_41df1a7c;
              }
              while( true ) {
                memset(local_14c,0,uVar19 * 4);
                local_c4 = 0;
                uStack_c0 = 0;
                local_bc = (void *)0x0;
                local_d4 = piVar10;
                piStack_d0 = local_14c;
                local_cc = pvVar6;
                local_c8 = uVar8;
                uVar30 = FUN_41df10cc(&local_b8,&local_d4);
                free(local_bc);
                if (uVar30 != 0) break;
                if ((*piVar10 != 0) || (*local_14c != 0)) {
                  uVar30 = FUN_41ded97c(piVar5,piVar10,local_14c,uVar19);
                  free(local_14c);
                  if (uVar30 == 0) goto LAB_41df1d10;
                  local_14c = (int *)0x0;
                  break;
                }
                if (uVar8 == 0) {
LAB_41df1b78:
                  free(piVar10);
                  free(local_14c);
                  goto LAB_41df1b84;
                }
                piVar25 = local_54 + (uVar19 - 1);
                uVar19 = uVar8;
                while( true ) {
                  uVar8 = uVar19 - 1;
                  piVar25 = piVar25 + -1;
                  iVar29 = *piVar25;
                  if ((iVar29 != 0) && ((int)((uint)*(byte *)(iVar29 + 0x34) << 0x1b) < 0)) break;
                  uVar19 = uVar8;
                  if (uVar8 == 0) goto LAB_41df1b78;
                }
                pvVar6 = (void *)FUN_41deed24(&local_b8,*(undefined4 *)(iVar29 + 8),iVar29 + 0xc,
                                              uVar8);
              }
            }
            free(piVar10);
            free(local_14c);
            if (uVar30 == 1) goto LAB_41df1b84;
            local_12c = uVar30;
            goto LAB_41df1a7a;
          }
          local_12c = 0xc;
          goto LAB_41df1a7c;
        }
        local_58 = (void *)FUN_41deed24(&local_b8,*(undefined4 *)(local_54[uVar8] + 8),
                                        local_54[uVar8] + 0xc,uVar8);
        if (((int)((uint)*(byte *)(piVar26 + 0x16) << 0x1f) < 0) || (piVar26[0x13] != 0))
        goto LAB_41df1abe;
LAB_41df198c:
LAB_41df198e:
        if (param_7 != 0) {
          if (param_7 < 2) {
            uVar17 = 0;
            *param_8 = 0;
            param_8[1] = local_5c;
          }
          else {
            puVar16 = param_8;
            do {
              puVar16[3] = 0xffffffff;
              puVar16 = puVar16 + 2;
              *puVar16 = 0xffffffff;
            } while (param_8 + param_7 * 2 + -2 != puVar16);
            bVar2 = *(byte *)(param_1 + 7);
            *param_8 = 0;
            param_8[1] = local_5c;
            uVar17 = 0;
            if (((uint)(param_7 != 1) & (bVar2 ^ 0x10) >> 4) != 0) {
              bVar1 = false;
              if ((int)((uint)*(byte *)(piVar26 + 0x16) << 0x1f) < 0) {
                bVar1 = 0 < piVar26[0x13];
              }
              uVar17 = FUN_41df056c(param_1,&local_b8,param_7,param_8,bVar1);
              if (uVar17 == 0) {
                uVar17 = *param_8;
                goto LAB_41df19d8;
              }
              piVar10 = local_54;
              local_12c = uVar17;
              goto LAB_41df1a7c;
            }
          }
LAB_41df19d8:
          uVar19 = 0;
          puVar16 = param_8;
          while( true ) {
            if (uVar17 != 0xffffffff) {
              if (local_6c == '\0') {
                uVar8 = puVar16[1];
              }
              else {
                if (local_9c == uVar17) {
                  uVar17 = local_98;
                }
                else {
                  uVar17 = *(uint *)(local_ac + uVar17 * 4);
                }
                *puVar16 = uVar17;
                uVar8 = local_98;
                if (local_9c != puVar16[1]) {
                  uVar8 = *(uint *)(local_ac + puVar16[1] * 4);
                }
                puVar16[1] = uVar8;
              }
              *puVar16 = uVar17 + local_e0;
              puVar16[1] = uVar8 + local_e0;
            }
            uVar19 = uVar19 + 1;
            if (uVar19 == param_7) break;
            puVar16 = puVar16 + 2;
            uVar17 = *puVar16;
          }
          if (0 < local_e8) {
            puVar16 = param_8 + param_7 * 2;
            do {
              *puVar16 = 0xffffffff;
              puVar16[1] = 0xffffffff;
              puVar16 = puVar16 + 2;
            } while (param_8 + (local_e8 + param_7) * 2 != puVar16);
          }
          if ((piVar26[0x21] != 0) && (1 < param_7)) {
            piVar10 = (int *)(piVar26[0x21] + -4);
            iVar22 = 0;
            do {
              piVar10 = piVar10 + 1;
              if (*piVar10 != iVar22) {
                param_8[iVar22 * 2 + 2] = param_8[(*piVar10 + 1) * 2];
                param_8[iVar22 * 2 + 3] = param_8[*piVar10 * 2 + 3];
              }
              iVar22 = iVar22 + 1;
            } while (param_7 - 1 != iVar22);
          }
        }
        goto LAB_41df1a7a;
      }
LAB_41df1894:
      local_12c = 1;
      piVar10 = local_54;
    }
    else {
      if (iVar22 < 0xccccccd) {
        pvVar6 = malloc(iVar28 * 0x28);
        local_44 = pvVar6;
        local_34 = malloc(iVar28 << 3);
        if (pvVar6 != (void *)0x0 && local_34 != (void *)0x0) goto LAB_41df1466;
      }
LAB_41df1d6c:
      local_12c = 0xc;
      piVar10 = local_54;
    }
  }
  else {
LAB_41df1a7a:
    piVar10 = local_54;
  }
LAB_41df1a7c:
  free(piVar10);
  iVar22 = piVar26[0x13];
joined_r0x41df1a86:
  if (iVar22 != 0) {
    FUN_41decb38(&local_b8);
    free(local_34);
    free(local_44);
  }
  FUN_41deca34(&local_b8);
  return local_12c;
LAB_41df1b8c:
  local_e0 = iVar29 + iVar22;
  if (local_e0 < iVar4 || iVar18 < local_e0) goto LAB_41df1894;
  goto LAB_41df153c;
}
