// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_00019d80、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_00025a80，使用字符串 "use_device_ptr pointer wasn\'t mapped"，并访问全局量 LAB_000288dc，按多分支选择处理路径。
// 名称：FUN_00028854
// 地址：0x28854
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

uint * FUN_00028854(uint param_1,uint *param_2,uint *param_3,void **param_4,int *param_5,
                   uint param_6,byte param_7,int param_8)

{
  void **ppvVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  int *piVar5;
  uint *puVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  uint *puVar12;
  int iVar13;
  undefined4 *puVar14;
  uint *puVar15;
  int iVar16;
  uint *puVar17;
  int iVar18;
  uint *puVar19;
  uint *puVar20;
  uint uVar21;
  undefined4 *puVar22;
  undefined1 *puVar23;
  uint *puVar24;
  uint uVar25;
  bool bVar26;
  undefined1 local_c8 [16];
  int iStack_b8;
  int *local_b4 [2];
  uint local_ac;
  int local_a8;
  int *local_a4;
  int *local_a0;
  uint *local_9c;
  uint local_98;
  uint *local_94;
  uint *local_90;
  uint local_8c;
  uint *local_88;
  int local_84;
  uint *local_80;
  uint local_7c;
  void **local_78;
  int local_74;
  uint *local_70;
  uint local_6c;
  uint *local_68;
  uint *local_64;
  uint local_5c;
  void *local_58;
  uint *local_54;
  int *local_50;
  int local_4c;
  uint *local_48;
  uint local_44;
  uint local_40;
  undefined1 *local_38 [5];

  puVar23 = local_c8;
  local_64 = (uint *)(uint)param_7;
  if (local_64 == (uint *)0x0) {
    local_8c = 3;
    local_6c = 7;
  }
  else {
    local_8c = 8;
    local_6c = 0xff;
  }
  local_7c = param_1;
  local_78 = param_4;
  puVar2 = (uint *)FUN_00019d80((int)((int)param_2 + 2) * 0x10);
  puVar2[6] = (uint)param_2;
  puVar2[7] = param_1;
  *puVar2 = (uint)(param_8 != 3);
  if (param_2 == (uint *)0x0) {
    puVar2[2] = 0;
    puVar2[3] = 0;
    return puVar2;
  }
  local_4c = -1;
  local_ac = (uint)(param_8 == 1);
  uVar8 = local_ac;
  if ((uint *)0x1 < param_2) {
    uVar8 = 1;
  }
  local_50 = (int *)0x0;
  local_48 = (uint *)0x0;
  local_58 = (void *)0x0;
  if (uVar8 != 0) {
    iVar9 = -((int)param_2 * 8 + 8);
    puVar23 = local_c8 + iVar9;
    puVar24 = (uint *)(local_c8 + iVar9);
    local_50 = (int *)(local_c8 + iVar9 + 0x10);
    if (param_8 == 1) {
      local_80 = (uint *)0x10;
      *local_50 = 0;
      local_48 = (uint *)(uint)(param_2 < (uint *)0x2);
      if (param_2 >= (uint *)0x2) {
        local_48 = (uint *)0x2;
      }
      local_4c = param_8;
      local_90 = (uint *)((int)param_2 << 2);
      *(uint **)((int)local_b4 + iVar9) = local_90;
      goto LAB_000288dc;
    }
    local_4c = 0;
  }
  local_90 = (uint *)0x0;
  local_80 = (uint *)&DAT_00000004;
  puVar24 = (uint *)puVar23;
LAB_000288dc:
  local_a0 = (int *)(local_7c + 0x58);
  do {
    ExclusiveAccess(local_a0);
    bVar26 = *local_a0 == 0;
    if (!bVar26) goto LAB_000288fa;
    bVar26 = (bool)hasExclusiveAccess(local_a0);
  } while (!bVar26);
  *local_a0 = 1;
  DataMemoryBarrier(0x1b);
  bVar26 = true;
LAB_000288fa:
  if (!bVar26) goto LAB_00029a0a;
LAB_000288fe:
  if (*(int *)(local_7c + 0x5c) == 2) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_a0);
      iVar9 = *local_a0;
      bVar26 = (bool)hasExclusiveAccess(local_a0);
    } while (!bVar26);
    *local_a0 = 0;
    if (iVar9 < 0) {
      FUN_00025a80(local_a0);
    }
    free(puVar2);
    return (uint *)0x0;
  }
  local_98 = 0;
  local_84 = 0;
  puVar17 = (uint *)0x40005;
  local_74 = local_7c + 0x54;
  local_88 = local_90;
  puVar12 = (uint *)0x0;
  local_70 = param_2;
  local_68 = param_3;
  do {
    if (local_64 == (uint *)0x0) {
      uVar8 = (uint)*(byte *)(param_6 + (int)puVar12);
    }
    else {
      uVar8 = (uint)*(ushort *)(param_6 + (int)puVar12 * 2);
    }
    uVar11 = local_68[(int)puVar12];
    if ((uVar11 == 0) || (uVar21 = local_6c & uVar8, uVar21 == 0xd)) {
      uVar8 = 0xffffffff;
LAB_00028b0c:
      puVar2[(int)((int)puVar12 + 2) * 4] = 0;
      puVar2[(int)puVar12 * 4 + 10] = uVar8;
LAB_00028b14:
      puVar3 = (uint *)((int)puVar12 + 1);
    }
    else if (uVar21 == 0xe) {
      local_40 = uVar11 + 1;
      local_44 = uVar11;
      piVar5 = (int *)FUN_0002b7e8(local_74,&local_44);
      local_40 = local_40 - 1;
      if (piVar5 == (int *)0x0) {
        local_44 = local_44 - 1;
        piVar5 = (int *)FUN_0002b7e8(local_74,&local_44);
        local_44 = local_44 + 1;
        if ((piVar5 == (int *)0x0) &&
           (piVar5 = (int *)FUN_0002b7e8(local_74,&local_44), piVar5 == (int *)0x0)) {
          FUN_00027a64(local_a0);
                    /* WARNING: Subroutine does not return */
          FUN_00019fd8("use_device_ptr pointer wasn\'t mapped");
        }
      }
      iVar9 = piVar5[3];
      iVar13 = *(int *)(piVar5[2] + 8);
      local_44 = local_44 - *piVar5;
      puVar2[(int)((int)puVar12 + 2) * 4] = 0;
      puVar3 = (uint *)((int)puVar12 + 1);
      local_68[(int)puVar12] = iVar9 + iVar13 + local_44;
      puVar2[(int)puVar12 * 4 + 10] = 0xffffffff;
    }
    else if (uVar21 == 0x1c) {
      local_94 = puVar2 + (int)puVar12 * 4;
      local_a4 = (int *)param_5[(int)puVar12];
      puVar3 = (uint *)((int)puVar12 + 1);
      puVar6 = (uint *)((int)local_a4 + (int)puVar12);
      iVar9 = param_5[(int)puVar6];
      local_40 = local_68[(int)puVar6];
      puVar2[(int)((int)puVar12 + 2) * 4] = 0;
      local_40 = local_40 + iVar9;
      local_94[10] = 0xfffffffd;
      local_9c = local_68 + (int)puVar12;
      local_44 = uVar11;
      iVar9 = FUN_0002b7e8(local_74,&local_44);
      puVar12 = local_68;
      if (iVar9 == 0) {
        local_84 = local_84 + (int)local_a4;
        puVar15 = (uint *)(1 << ((int)uVar8 >> (local_8c & 0xff) & 0xffU));
        if (local_80 < puVar15) {
          local_80 = puVar15;
        }
        local_88 = (uint *)((local_40 - local_44) +
                           (-(int)puVar15 &
                           (uint)((undefined1 *)((int)local_88 + ((local_44 - 1) - local_9c[1])) +
                                 (int)puVar15)));
        if (puVar3 <= puVar6) {
          iVar13 = (int)local_88 - local_40;
          local_a4 = local_50;
          local_9c = local_48;
          puVar15 = local_94;
          iVar9 = local_4c;
          local_94 = (uint *)0x0;
LAB_00028e3c:
          puVar15[0xc] = 0;
          puVar19 = local_94;
          iVar16 = iVar9;
          if (local_64 == (uint *)0x0) goto LAB_00028f04;
LAB_00028e46:
          uVar8 = (uint)*(ushort *)(param_6 + (int)puVar3 * 2);
          puVar10 = puVar15;
          puVar20 = puVar3;
          do {
            uVar8 = local_6c & uVar8;
            if (0x12 < uVar8) {
              if (uVar8 == 0x80) goto LAB_00028ef0;
LAB_00028e5c:
              iVar18 = param_5[(int)puVar20];
              if (0x7fff < iVar18 - 1U) goto LAB_00028ef0;
              uVar8 = local_68[(int)puVar20] + iVar13;
              if (iVar16 != 0) {
                if (-1 < iVar16) {
                  local_b4[0] = local_50 + (iVar16 + 0x1fffffff) * 2;
                  if (uVar8 < (uint)local_b4[0][1]) {
                    iVar16 = -1;
                    local_94 = (uint *)0x1;
                  }
                  else {
                    if (local_b4[0][1] + 0x1000U <= uVar8) {
                      if (local_9c == (uint *)0x1) {
                        iVar16 = iVar16 + -1;
                      }
                      goto LAB_00028eaa;
                    }
                    local_b4[0][1] = uVar8 + iVar18;
                    local_9c = (uint *)((int)local_9c + 1);
                    puVar19 = (uint *)0x1;
                  }
                }
                goto LAB_00028ef0;
              }
LAB_00028eaa:
              puVar3 = (uint *)((int)puVar20 + 1);
              puVar19 = (uint *)0x1;
              puVar15 = puVar10 + 4;
              local_50[iVar16 * 2] = uVar8;
              iVar9 = iVar16 + 1;
              local_50[iVar16 * 2 + 1] = uVar8 + iVar18;
              local_9c = (uint *)0x1;
              local_94 = (uint *)0x1;
              iVar16 = iVar9;
              if (puVar3 <= puVar6) goto LAB_00028e3c;
LAB_00028ed0:
              puVar3 = (uint *)((int)puVar20 + 1);
              if (local_94 != (uint *)0x0) {
                local_4c = iVar16;
              }
              local_b4[1] = (int *)puVar2;
              local_a8 = iVar13;
              local_68 = puVar12;
              if (puVar19 != (uint *)0x0) {
                local_48 = local_9c;
              }
              goto LAB_00028a36;
            }
            if ((1 << (uVar8 & 0xff) & (uint)puVar17) == 0) goto LAB_00028e5c;
LAB_00028ef0:
            puVar3 = (uint *)((int)puVar20 + 1);
            puVar15 = puVar10 + 4;
            if (puVar6 < puVar3) goto LAB_00028ed0;
            puVar10[0x10] = 0;
            if (local_64 != (uint *)0x0) goto LAB_00028e46;
LAB_00028f04:
            uVar8 = (uint)*(byte *)(param_6 + (int)puVar3);
            puVar10 = puVar15;
            puVar20 = puVar3;
          } while( true );
        }
        local_68 = puVar12;
      }
      else {
        local_68 = puVar12;
        if (puVar3 <= puVar6) {
          puVar15 = puVar3;
          local_94 = puVar17;
          do {
            puVar24[3] = 0;
            puVar24[1] = (uint)param_5;
            puVar19 = (uint *)((int)puVar15 + 1);
            puVar24[2] = param_6;
            *puVar24 = (uint)puVar12;
            FUN_00028510(puVar2,iVar9,puVar3,puVar15);
            puVar15 = puVar19;
          } while (puVar19 <= puVar6);
          puVar17 = local_94;
          puVar3 = puVar19;
          local_68 = puVar12;
        }
      }
    }
    else {
      if (uVar21 == 0x1d) {
        uVar8 = 0xfffffffe;
        local_98 = 1;
        goto LAB_00028b0c;
      }
      if (uVar21 == 4) {
        local_40 = uVar11 + 4;
LAB_00028b28:
        local_44 = uVar11;
        puVar3 = (uint *)FUN_0002b7e8(local_74,&local_44);
        if (puVar3 != (uint *)0x0) goto LAB_000289b2;
      }
      else {
        iVar9 = param_5[(int)puVar12];
        local_40 = uVar11 + iVar9;
        if (uVar21 == 0xc) {
          puVar3 = (uint *)(1 << ((int)uVar8 >> (local_8c & 0xff) & 0xffU));
          uVar8 = -(int)puVar3 & (uint)((undefined1 *)((int)local_88 + -1) + (int)puVar3);
          puVar6 = local_80;
          if (local_80 < puVar3) {
            puVar6 = puVar3;
          }
          puVar2[(int)((int)puVar12 + 2) * 4] = 0;
          if (iVar9 - 1U < 0x8000) {
            if (local_4c == 0) {
              iVar13 = 1;
              iVar16 = 0;
LAB_00029396:
              local_50[iVar16 * 2] = uVar8;
              local_50[iVar16 * 2 + 1] = iVar9 + uVar8;
              local_48 = (uint *)0x1;
              local_4c = iVar13;
            }
            else if (-1 < local_4c) {
              if (uVar8 < (uint)local_50[(local_4c + 0x1fffffff) * 2 + 1]) {
                local_4c = -1;
              }
              else {
                if (local_50[(local_4c + 0x1fffffff) * 2 + 1] + 0x1000U <= uVar8) {
                  if (local_48 == (uint *)0x1) {
                    iVar16 = local_4c + -1;
                    iVar13 = local_4c;
                  }
                  else {
                    iVar13 = local_4c + 1;
                    iVar16 = local_4c;
                  }
                  goto LAB_00029396;
                }
                local_50[(local_4c + 0x1fffffff) * 2 + 1] = iVar9 + uVar8;
                local_48 = (uint *)((int)local_48 + 1);
              }
            }
          }
          local_88 = (uint *)(iVar9 + uVar8);
          local_98 = 1;
          puVar3 = (uint *)((int)puVar12 + 1);
          local_80 = puVar6;
          local_44 = uVar11;
          goto LAB_00028a36;
        }
        if (uVar21 != 0xf) goto LAB_00028b28;
        if (uVar11 == local_40) {
          local_40 = uVar11 + 1;
          local_44 = uVar11;
          puVar3 = (uint *)FUN_0002b7e8(local_74,&local_44);
          local_40 = local_40 - 1;
        }
        else {
          local_44 = uVar11;
          puVar3 = (uint *)FUN_0002b7e8(local_74,&local_44);
        }
        if (puVar3 == (uint *)0x0) {
          puVar2[(int)puVar12 * 4 + 8] = 0;
          puVar2[(int)puVar12 * 4 + 10] = 0xfffffffe;
          puVar3 = (uint *)((int)puVar12 + 1);
          goto LAB_00028a36;
        }
LAB_000289b2:
        uVar11 = local_44;
        uVar4 = puVar3[4];
        if (uVar4 != 0xfffffffe) {
          uVar8 = *puVar3;
          *(bool *)(puVar2 + (int)puVar12 * 4 + 9) = (uVar21 & 0xe) == 2;
          *(bool *)((int)puVar2 + (int)puVar12 * 0x10 + 0x25) = uVar21 - 0x12 < 2;
          puVar2[(int)puVar12 * 4 + 8] = (uint)puVar3;
          puVar2[(int)puVar12 * 4 + 10] = local_44 - uVar8;
          uVar25 = local_40 - local_44;
          puVar2[(int)puVar12 * 4 + 0xb] = uVar25;
          if ((local_44 < uVar8 || uVar21 >> 7 != 0) || (puVar3[1] < local_40)) {
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(local_a0);
              iVar9 = *local_a0;
              bVar26 = (bool)hasExclusiveAccess(local_a0);
            } while (!bVar26);
            *local_a0 = 0;
            if (iVar9 < 0) {
              FUN_00025a80(local_a0);
            }
            uVar11 = local_40;
            uVar8 = local_44;
            uVar21 = *puVar3;
            *puVar24 = puVar3[1];
                    /* WARNING: Subroutine does not return */
            FUN_00019fd8("Trying to map into device [%p..%p) object when [%p..%p) is already mapped"
                         ,uVar8,uVar11,uVar21);
          }
          if (((byte)uVar21 & 0xfd) == 0x11) {
            iVar9 = *(int *)(puVar3[2] + 8);
            iVar13 = local_44 + puVar3[3];
            *puVar24 = 0;
            FUN_00027c84(local_7c,(iVar9 + iVar13) - uVar8,uVar11,uVar25);
            uVar4 = puVar3[4];
          }
          if (uVar4 == 0xffffffff) goto LAB_00028b14;
          puVar3[4] = uVar4 + 1;
          puVar3 = (uint *)((int)puVar12 + 1);
          goto LAB_00028a36;
        }
      }
      puVar6 = (uint *)(1 << ((int)uVar8 >> (local_8c & 0xff) & 0xffU));
      iVar9 = local_84 + 1;
      puVar3 = local_80;
      if (local_80 < puVar6) {
        puVar3 = puVar6;
      }
      uVar8 = -(int)puVar6 & (uint)((undefined1 *)((int)local_88 + -1) + (int)puVar6);
      puVar2[(int)((int)puVar12 + 2) * 4] = 0;
      if (0x12 < uVar21) {
        if (uVar21 != 0x80) goto LAB_00028b82;
LAB_00028c14:
        local_88 = (uint *)((local_40 - local_44) + uVar8);
        goto LAB_00028bba;
      }
      if ((1 << (uVar21 & 0xff) & (uint)puVar17) != 0) goto LAB_00028c14;
LAB_00028b82:
      iVar13 = local_40 - local_44;
      if (iVar13 - 1U < 0x8000) {
        if (local_4c == 0) {
          iVar16 = 1;
          iVar18 = 0;
LAB_00028ba4:
          local_50[iVar18 * 2] = uVar8;
          local_50[iVar18 * 2 + 1] = (int)(iVar13 + uVar8);
          local_48 = (uint *)0x1;
          local_88 = (uint *)(iVar13 + uVar8);
          local_4c = iVar16;
        }
        else {
          if (local_4c < 0) goto LAB_00028d4e;
          if (uVar8 < (uint)local_50[(local_4c + 0x1fffffff) * 2 + 1]) {
            local_88 = (uint *)(iVar13 + uVar8);
            local_4c = -1;
          }
          else {
            if (local_50[(local_4c + 0x1fffffff) * 2 + 1] + 0x1000U <= uVar8) {
              if (local_48 == (uint *)0x1) {
                iVar18 = local_4c + -1;
                iVar16 = local_4c;
              }
              else {
                iVar16 = local_4c + 1;
                iVar18 = local_4c;
              }
              goto LAB_00028ba4;
            }
            local_50[(local_4c + 0x1fffffff) * 2 + 1] = (int)(iVar13 + uVar8);
            local_88 = (uint *)(iVar13 + uVar8);
            local_48 = (uint *)((int)local_48 + 1);
          }
        }
      }
      else {
LAB_00028d4e:
        local_88 = (uint *)(iVar13 + uVar8);
      }
LAB_00028bba:
      local_84 = iVar9;
      local_80 = puVar3;
      if (uVar21 != 5) goto LAB_00028b14;
      puVar3 = (uint *)((int)puVar12 + 1);
      if (local_70 <= puVar3) break;
      puVar12 = puVar2 + (int)puVar12 * 4;
      do {
        if (local_64 == (uint *)0x0) {
          uVar8 = (uint)*(byte *)(param_6 + (int)puVar3);
        }
        else {
          uVar8 = (uint)*(ushort *)(param_6 + (int)puVar3 * 2);
        }
        if ((((uVar8 & local_6c) != 4) || (local_68[(int)puVar3] < local_44)) ||
           (local_40 < local_68[(int)puVar3] + 4)) break;
        puVar3 = (uint *)((int)puVar3 + 1);
        puVar12[0xc] = 0;
        puVar12 = puVar12 + 4;
      } while (puVar3 < local_70);
    }
LAB_00028a36:
    puVar12 = puVar3;
  } while (puVar3 < local_70);
  puVar17 = local_68;
  param_3 = local_70;
  if (local_78 != (void **)0x0) {
    if (local_70 != (uint *)0x1) {
      FUN_00027a64(local_a0);
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("unexpected aggregation");
    }
    uVar8 = local_98;
    if (local_84 != 0) {
      uVar8 = 1;
    }
    puVar12 = *local_78;
    iVar9 = *param_5;
    puVar2[1] = 0;
    puVar2[4] = (uint)puVar12;
    puVar2[2] = (uint)puVar12;
    puVar2[3] = (uint)(iVar9 + (int)puVar12);
    if (uVar8 != 0) goto LAB_00028fce;
    if (param_8 == 1) {
LAB_000293fe:
      local_78 = (void **)0x0;
LAB_00029400:
      uVar8 = local_7c;
      local_64 = puVar17 + -1;
      puVar3 = puVar2;
      puVar6 = (uint *)0x1;
      local_68 = puVar17;
      while( true ) {
        uVar11 = puVar3[8];
        if (uVar11 == 0) {
          uVar11 = puVar3[10];
          if (uVar11 == 0xffffffff) {
            iVar9 = (int)puVar6 * 4 + -4;
            local_38[0] = (undefined1 *)local_64[(int)puVar6];
          }
          else if (uVar11 == 0xfffffffe) {
            iVar9 = (int)puVar6 * 4 + -4;
            local_38[0] = (undefined1 *)0x0;
          }
          else if (uVar11 == 0xfffffffd) {
            iVar9 = (int)puVar6 * 4 + -4;
            local_6c = local_68[(int)puVar6];
            local_38[0] = (undefined1 *)
                          (((puVar3[0xe] + local_64[(int)puVar6] + *(int *)(puVar3[0xc] + 0xc)) -
                           local_6c) + *(int *)(*(int *)(puVar3[0xc] + 8) + 8));
          }
          else {
            local_38[0] = (undefined1 *)(uVar11 + (int)puVar12);
            iVar9 = (int)puVar6 * 4 + -4;
          }
        }
        else {
          iVar9 = (int)puVar6 * 4 + -4;
          local_38[0] = (undefined1 *)
                        (*(int *)(uVar11 + 0xc) + puVar3[10] + *(int *)(*(int *)(uVar11 + 8) + 8));
        }
        puVar3 = puVar3 + 4;
        *puVar24 = (uint)local_78;
        FUN_00027c84(uVar8,(undefined1 *)(iVar9 + (int)puVar12),local_38,4);
        if (param_3 <= puVar6) break;
        puVar12 = (uint *)puVar2[2];
        puVar6 = (uint *)((int)puVar6 + 1);
      }
LAB_000291b8:
      uVar8 = local_7c;
      if (local_78 != (void **)0x0) {
        if (0 < local_4c) {
          iVar9 = 0;
          do {
            iVar13 = local_50[iVar9 * 2];
            uVar11 = puVar2[2] + iVar13;
            iVar18 = local_50[iVar9 * 2 + 1] - iVar13;
            iVar16 = (int)local_58 + (iVar13 - *local_50);
            iVar13 = (**(code **)(uVar8 + 0x40))(*(undefined4 *)(uVar8 + 8),uVar11,iVar16,iVar18);
            if (iVar13 == 0) {
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(local_a0);
                iVar9 = *local_a0;
                bVar26 = (bool)hasExclusiveAccess(local_a0);
              } while (!bVar26);
              *local_a0 = 0;
              if (iVar9 < 0) {
                FUN_00025a80(local_a0);
              }
              *puVar24 = (uint)"dev";
              puVar24[2] = uVar11 + iVar18;
              puVar24[1] = uVar11;
                    /* WARNING: Subroutine does not return */
              FUN_00019fd8("Copying of %s object [%p..%p) to %s object [%p..%p) failed","host",
                           iVar16,iVar16 + iVar18);
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 < local_4c);
        }
        free(local_58);
        local_58 = (void *)0x0;
      }
    }
LAB_00028a90:
    if ((param_8 == 3) && (*puVar2 == 0)) {
      free(puVar2);
      puVar2 = (uint *)0x0;
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_a0);
      iVar9 = *local_a0;
      bVar26 = (bool)hasExclusiveAccess(local_a0);
    } while (!bVar26);
    *local_a0 = 0;
    if (iVar9 < 0) {
      FUN_00025a80(local_a0);
      return puVar2;
    }
    return puVar2;
  }
  bVar26 = local_84 == 0;
  if (local_ac == 0 && bVar26) {
    puVar2[4] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[1] = 0;
    if (local_98 == 0) goto LAB_00028a90;
LAB_00028fd6:
    local_78 = (void **)0x0;
    puVar12 = (uint *)0x0;
  }
  else {
    uVar8 = (**(code **)(local_7c + 0x34))
                      (*(undefined4 *)(local_7c + 8),
                       (undefined1 *)((int)local_80 + (int)local_88) + -1);
    puVar2[4] = uVar8;
    if (uVar8 == 0) {
      FUN_00027a64(local_a0);
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("device memory allocation fail");
    }
    puVar12 = (uint *)(-(int)local_80 & (uint)((int)local_80 + (uVar8 - 1)));
    puVar2[3] = (uint)((int)local_88 + (int)puVar12);
    puVar2[2] = (uint)puVar12;
    if (local_48 == (uint *)0x1) {
      local_4c = local_4c + -1;
    }
    if (local_4c < 1) {
      puVar2[1] = 0;
      if (local_98 == 0 && bVar26) goto LAB_00029400;
LAB_00028fce:
      if (local_84 == 0) goto LAB_00028fd6;
      local_78 = (void **)0x0;
    }
    else {
      local_68 = puVar12;
      local_58 = malloc(local_50[local_4c * 2 + -1] - *local_50);
      puVar12 = local_68;
      if (local_58 == (void *)0x0) {
        puVar2[1] = 0;
        if ((bVar26) && (local_98 == 0)) goto LAB_000293fe;
        goto LAB_00028fce;
      }
      puVar2[1] = 0;
      local_54 = puVar2;
      if (local_98 == 0 && bVar26) {
        local_78 = &local_58;
        goto LAB_00029400;
      }
      if (local_84 == 0) {
        local_78 = &local_58;
        puVar12 = (uint *)0x0;
        goto LAB_00028fdc;
      }
      local_78 = &local_58;
    }
    puVar12 = (uint *)FUN_00019d80(local_84 * 0x24);
    puVar2[1] = (uint)puVar12;
  }
LAB_00028fdc:
  local_70 = puVar17;
  puVar17 = (uint *)0x0;
  local_98 = 0;
  local_88 = (uint *)0xffffffff;
  local_94 = (uint *)0x0;
LAB_00028ffa:
  puVar3 = puVar2 + (int)puVar17 * 4;
  if (puVar3[8] != 0) {
switchD_00029040_caseD_d:
    puVar6 = (uint *)((int)puVar17 + 1);
    goto LAB_00028ff4;
  }
  if (local_64 == (uint *)0x0) {
    local_68 = (uint *)(uint)*(byte *)(param_6 + (int)puVar17);
  }
  else {
    local_68 = (uint *)(uint)*(ushort *)(param_6 + (int)puVar17 * 2);
  }
  uVar8 = local_70[(int)puVar17];
  if (uVar8 == 0) goto switchD_00029040_caseD_d;
  uVar11 = local_6c & (uint)local_68;
  switch(uVar11) {
  case 0xc:
    iVar13 = 1 << ((int)local_68 >> (local_8c & 0xff) & 0xffU);
    iVar9 = param_5[(int)puVar17];
    uVar11 = puVar2[2];
    uVar21 = -iVar13 & (uint)((int)local_90 + iVar13 + -1);
    puVar2[(int)puVar17 * 4 + 10] = uVar21;
    local_90 = (uint *)(uVar21 + iVar9);
    *puVar24 = (uint)local_78;
    FUN_00027c84(local_7c,uVar11 + uVar21,uVar8);
    puVar6 = (uint *)((int)puVar17 + 1);
    break;
  case 0xd:
  case 0xe:
  case 0xf:
    goto switchD_00029040_caseD_d;
  default:
    *puVar12 = uVar8;
    if (uVar11 == 4) {
      uVar8 = uVar8 + 4;
    }
    else {
      uVar8 = param_5[(int)puVar17] + uVar8;
    }
    puVar12[1] = uVar8;
    local_84 = (int)puVar17 * 0x10;
    local_80 = (uint *)FUN_0002b7e8(local_74,puVar12);
    if (local_80 == (uint *)0x0) {
      puVar12[6] = 0;
LAB_000294c8:
      puVar3[8] = (uint)puVar12;
      puVar12[2] = (uint)puVar2;
      if (local_88 == (uint *)0xffffffff) {
        iVar9 = 1 << ((int)local_68 >> (local_8c & 0xff) & 0xffU);
        uVar8 = -iVar9 & (uint)((int)local_90 + iVar9 + -1);
        iVar9 = puVar12[1] - *puVar12;
        local_90 = (uint *)(iVar9 + uVar8);
        puVar12[3] = uVar8;
      }
      else {
        if (puVar17 == local_88) {
          local_88 = (uint *)0xffffffff;
        }
        puVar12[3] = (int)local_94 + (*puVar12 - local_98);
        iVar9 = puVar12[1] - *puVar12;
      }
      *(bool *)(puVar3 + 9) = (uVar11 & 0xe) == 2;
      *(bool *)((int)puVar3 + 0x25) = (uVar11 & 0xfffffffe) == 0x12;
      uVar8 = *puVar2;
      *(int *)((int)puVar2 + local_84 + 0x2c) = iVar9;
      *(undefined4 *)((int)puVar2 + local_84 + 0x28) = 0;
      puVar12[4] = 1;
      puVar12[5] = 0;
      *puVar2 = uVar8 + 1;
      puVar12[7] = 0;
      puVar12[8] = 0;
      FUN_0002b734(local_74,puVar12);
      uVar8 = local_7c;
      if (0x13 < uVar11) {
        switch(uVar11) {
        case 0x80:
        case 0x82:
          goto switchD_0002955a_caseD_0;
        case 0x81:
        case 0x83:
          goto switchD_0002955a_caseD_1;
        default:
          goto switchD_0002955a_caseD_7;
        }
      }
      switch(uVar11) {
      case 0:
      case 2:
      case 0x12:
        break;
      case 1:
      case 3:
      case 0x11:
      case 0x13:
switchD_0002955a_caseD_1:
        uVar21 = *puVar12;
        uVar4 = puVar12[1];
        uVar25 = puVar2[2];
        uVar11 = puVar12[3];
        *puVar24 = (uint)local_78;
        FUN_00027c84(uVar8,uVar11 + uVar25,uVar21,uVar4 - uVar21);
        break;
      case 4:
        uVar8 = puVar12[3];
        iVar9 = param_5[(int)puVar17];
        uVar7 = *(undefined4 *)*puVar12;
        *puVar24 = (uint)local_78;
        FUN_00027d50(puVar2,uVar7,uVar8,iVar9);
        break;
      case 5:
        uVar4 = puVar2[2];
        uVar11 = *puVar12;
        uVar21 = puVar12[1];
        uVar25 = puVar12[3];
        *puVar24 = (uint)local_78;
        puVar6 = (uint *)((int)puVar17 + 1);
        FUN_00027c84(uVar8,uVar25 + uVar4,uVar11,uVar21 - uVar11);
        uVar8 = local_6c;
        if (puVar6 < param_3) {
          while( true ) {
            puVar17 = (uint *)((int)puVar6 + -1);
            if (local_64 == (uint *)0x0) {
              uVar11 = (uint)*(byte *)(param_6 + (int)puVar6);
            }
            else {
              uVar11 = (uint)*(ushort *)(param_6 + (int)puVar6 * 2);
            }
            if ((uVar8 & uVar11) != 4) goto switchD_0002955a_caseD_0;
            puVar22 = (undefined4 *)*puVar12;
            puVar14 = (undefined4 *)local_70[(int)puVar6];
            if ((puVar14 < puVar22) || ((undefined4 *)puVar12[1] < puVar14 + 1))
            goto switchD_0002955a_caseD_0;
            uVar11 = puVar12[4];
            *(undefined1 *)(puVar3 + 0xd) = 0;
            *(undefined1 *)((int)puVar3 + 0x35) = 0;
            puVar3[0xc] = (uint)puVar12;
            if (uVar11 != 0xffffffff) {
              puVar12[4] = uVar11 + 1;
            }
            puVar3 = puVar3 + 4;
            uVar11 = puVar12[3];
            uVar7 = *puVar14;
            *puVar24 = (uint)local_78;
            FUN_00027d50(puVar2,uVar7,(uVar11 - (int)puVar22) + (int)puVar14,param_5[(int)puVar6]);
            if (param_3 <= (uint *)((int)puVar6 + 1)) break;
            puVar6 = (uint *)((int)puVar6 + 1);
          }
          puVar17 = puVar6;
        }
        break;
      case 6:
        uVar8 = *puVar12;
        uVar11 = puVar12[1];
        FUN_00027a64(local_a0);
        *puVar24 = uVar11 - uVar8;
        puVar24[1] = 0;
                    /* WARNING: Subroutine does not return */
        FUN_00019fd8("present clause: !acc_is_present (%p, %llu (0x%llx))",*puVar12,uVar11 - uVar8);
      default:
switchD_0002955a_caseD_7:
        FUN_00027a64(local_a0);
                    /* WARNING: Subroutine does not return */
        FUN_00019fd8("%s: unhandled kind 0x%.2x","gomp_map_vars",local_68);
      case 8:
        if (puVar12[1] - *puVar12 != 4) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("k->host_end - k->host_start == sizeof (void *)",
                        "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgomp/target.c"
                        ,0x3b4,"gomp_map_vars");
        }
        uVar8 = puVar2[2];
        uVar11 = puVar12[3];
        *puVar24 = (uint)local_78;
        FUN_00027c84(local_7c,uVar8 + uVar11);
      }
switchD_0002955a_caseD_0:
      if (puVar12[6] != 0) {
        local_68 = (uint *)local_80[3];
        local_5c = puVar2[2] + puVar12[3];
        iVar9 = (**(code **)(local_7c + 0x40))(*(undefined4 *)(local_7c + 8),local_68,&local_5c,4);
        puVar3 = local_68;
        if (iVar9 == 0) {
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(local_a0);
            iVar9 = *local_a0;
            bVar26 = (bool)hasExclusiveAccess(local_a0);
          } while (!bVar26);
          *local_a0 = 0;
          puVar2 = &local_5c;
          if (iVar9 < 0) {
            local_64 = &local_5c;
            FUN_00025a80(local_a0);
            puVar2 = local_64;
          }
          *puVar24 = (uint)"dev";
          puVar24[1] = (uint)puVar3;
          puVar24[2] = (uint)(puVar3 + 1);
                    /* WARNING: Subroutine does not return */
          FUN_00019fd8("Copying of %s object [%p..%p) to %s object [%p..%p) failed","host",puVar2,
                       &local_58);
        }
      }
      puVar12 = puVar12 + 9;
      goto switchD_00029040_caseD_d;
    }
    uVar8 = local_80[4];
    if (uVar8 == 0xfffffffe) {
      puVar12[6] = 0;
      FUN_0002b798(local_74,local_80);
      puVar12[6] = (uint)local_80;
      goto LAB_000294c8;
    }
    puVar3[8] = (uint)local_80;
    *(bool *)((int)puVar3 + 0x25) = uVar11 - 0x12 < 2;
    *(bool *)(puVar3 + 9) = (uVar11 & 0xe) == 2;
    uVar4 = *puVar12;
    param_2 = (uint *)(int)(char)uVar11;
    uVar21 = *local_80;
    *(uint *)((int)puVar2 + local_84 + 0x28) = uVar4 - uVar21;
    puVar3 = local_80;
    if (uVar21 <= uVar4) {
      puVar3 = (uint *)0x0;
    }
    uVar25 = puVar12[1];
    if (uVar21 > uVar4) {
      puVar3 = (uint *)0x1;
    }
    iVar9 = uVar25 - uVar4;
    *(int *)((int)puVar2 + local_84 + 0x2c) = iVar9;
    if ((puVar3 != (uint *)0x0 || uVar11 >> 7 != 0) || (local_80[1] < uVar25)) goto LAB_000299fc;
    if (((uint)param_2 & 0xfffffffd) == 0x11) {
      uVar8 = local_80[3];
      iVar13 = *(int *)(local_80[2] + 8);
      *puVar24 = (uint)local_78;
      FUN_00027c84(local_7c,(iVar13 + uVar4 + uVar8) - uVar21,uVar4,iVar9);
      uVar8 = local_80[4];
    }
    if (uVar8 == 0xffffffff) goto switchD_00029040_caseD_d;
    puVar17 = (uint *)((int)puVar17 + 1);
    local_80[4] = uVar8 + 1;
    if (param_3 <= puVar17) {
LAB_000291a2:
      if (param_8 != 1) goto LAB_000291b8;
      puVar12 = (uint *)puVar2[2];
      puVar17 = local_70;
      goto LAB_00029400;
    }
    goto LAB_00028ffa;
  case 0x1c:
    puVar6 = (uint *)((int)puVar17 + 1);
    puVar15 = (uint *)((int)puVar17 + param_5[(int)puVar17]);
    local_40 = local_70[(int)puVar15] + param_5[(int)puVar15];
    local_44 = uVar8;
    if (puVar3[0xc] == 0) {
      local_80 = local_70 + (int)puVar17;
      iVar9 = FUN_0002b7e8(local_74,&local_44);
      if (iVar9 == 0) {
        local_98 = local_80[1];
        iVar9 = 1 << ((int)local_68 >> (local_8c & 0xff) & 0xffU);
        local_94 = (uint *)((local_98 - local_70[(int)puVar17]) +
                           ((uint)((int)local_90 + iVar9 + ((local_70[(int)puVar17] - 1) - local_98)
                                  ) & -iVar9));
        local_90 = (uint *)((local_40 - local_98) + (int)local_94);
        local_88 = puVar15;
      }
      else if (puVar6 <= puVar15) {
        puVar17 = puVar6;
        local_80 = param_3;
        local_68 = puVar12;
        do {
          puVar12 = local_70;
          ppvVar1 = local_78;
          puVar24[2] = param_6;
          puVar24[3] = (uint)ppvVar1;
          *puVar24 = (uint)puVar12;
          puVar12 = (uint *)((int)puVar17 + 1);
          puVar24[1] = (uint)param_5;
          FUN_00028510(puVar2,iVar9,puVar6,puVar17);
          puVar17 = puVar12;
        } while (puVar12 <= puVar15);
        puVar6 = puVar12;
        puVar12 = local_68;
        param_3 = local_80;
      }
    }
    break;
  case 0x1d:
    local_40 = uVar8 + 4;
    local_68 = (uint *)((int)puVar17 * 0x10);
    local_44 = uVar8;
    puVar6 = (uint *)FUN_0002b7e8(local_74,&local_44);
    uVar8 = local_7c;
    if (((puVar6 == (uint *)0x0) || (uVar11 = *puVar6, local_44 < uVar11)) || (puVar6[1] < local_40)
       ) {
      FUN_00027a64(local_a0);
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("always pointer not mapped");
    }
    puVar15 = (uint *)((int)puVar17 + -1);
    if (local_64 == (uint *)0x0) {
      uVar21 = (uint)*(byte *)(param_6 + (int)puVar15);
    }
    else {
      uVar21 = (uint)*(ushort *)(param_6 + (int)puVar15 * 2);
    }
    if ((uVar21 & local_6c) == 0x1d) {
LAB_00029298:
      if (local_38[0] != (undefined1 *)0x0) {
        local_38[0] = local_38[0] + -param_5[(int)puVar17];
      }
    }
    else {
      uVar21 = puVar3[4];
      if (uVar21 != 0) {
        local_38[0] = (undefined1 *)
                      (puVar2[(int)puVar15 * 4 + 10] + *(int *)(uVar21 + 0xc) +
                      *(int *)(*(int *)(uVar21 + 8) + 8));
        goto LAB_00029298;
      }
      uVar21 = puVar2[(int)puVar15 * 4 + 10];
      if (uVar21 == 0xffffffff) {
        local_38[0] = (undefined1 *)local_70[(int)puVar15];
        goto LAB_00029298;
      }
      if (uVar21 != 0xfffffffe) {
        if (uVar21 == 0xfffffffd) {
          local_38[0] = (undefined1 *)
                        ((*(int *)(*(int *)(puVar3[8] + 8) + 8) +
                          *(int *)(puVar3[8] + 0xc) + *(int *)((int)puVar2 + (int)local_68 + 0x28) +
                         local_70[(int)puVar15]) - local_70[(int)puVar17]);
        }
        else {
          local_38[0] = (undefined1 *)(uVar21 + puVar2[2]);
        }
        goto LAB_00029298;
      }
      local_38[0] = (undefined1 *)0x0;
    }
    iVar9 = *(int *)(puVar6[2] + 8);
    iVar13 = local_44 + puVar6[3];
    local_68 = puVar15;
    *puVar24 = (uint)local_78;
    FUN_00027c84(uVar8,(iVar13 + iVar9) - uVar11,local_38,4);
    local_38[0] = (undefined1 *)((puVar6[3] + local_44 + *(int *)(puVar6[2] + 8)) - *puVar6);
    puVar6 = (uint *)((int)puVar17 + 1);
  }
LAB_00028ff4:
  puVar17 = puVar6;
  if (param_3 <= puVar17) goto LAB_000291a2;
  goto LAB_00028ffa;
LAB_000299fc:
  FUN_00027e10(local_7c,local_80,puVar12,puVar12 + 1);
LAB_00029a0a:
  FUN_000258e4(local_a0);
  goto LAB_000288fe;
}
