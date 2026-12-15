// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001f218、FUN_0001f228、FUN_0003de8c、sqlite3_malloc64、memset，操作全局量 LAB_00048b04、LAB_00048bc4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00048ac0
// 地址：0x48ac0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint * FUN_00048ac0(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4,int param_5,
                   uint param_6,undefined4 param_7,undefined4 *param_8,undefined4 *param_9)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  int *piVar8;
  ushort *puVar9;
  code *pcVar10;
  undefined2 *puVar11;
  uint *puVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  uint unaff_r5;
  size_t __n;
  uint uVar22;
  uint uVar23;
  undefined8 *puVar24;
  uint uVar25;
  uint uVar26;
  bool bVar27;
  ulonglong uVar28;
  undefined8 uVar29;
  uint *local_108;
  uint *local_104;
  undefined4 local_100;
  undefined8 *local_f4;
  uint local_ec;
  uint *local_e8;
  int iStack_dc;
  int iStack_d4;
  int local_ac;
  int local_a8;
  uint local_a4;
  uint local_a0;
  uint local_9c;
  uint local_98;
  int iStack_94;
  undefined8 local_90;

  local_ac = 0;
  if (*(char *)(param_1 + 0x2e) != '\0') {
    return (uint *)0x8;
  }
  if ((*(char *)(param_1 + 0x2b) == '\0') &&
     (puVar5 = (uint *)FUN_0001f218(*(undefined4 *)(param_1 + 4),1), puVar5 != (uint *)0x0)) {
    return puVar5;
  }
  uVar19 = 1;
  *(undefined1 *)(param_1 + 0x2d) = 1;
  if (param_2 == (uint *)0x0) {
LAB_00048b04:
    local_ec = 1;
    local_108 = param_2;
    local_100 = param_3;
  }
  else {
    local_104 = (uint *)FUN_0001f228(param_1,param_3,param_4,0,1);
    if (local_104 == (uint *)0x0) {
      *(undefined1 *)(param_1 + 0x2c) = 1;
      goto LAB_00048b04;
    }
    if (local_104 != (uint *)0x5) goto joined_r0x00048b86;
    local_100 = 0;
    local_ec = 0;
    local_108 = (uint *)0x0;
  }
  local_104 = (uint *)FUN_0003de8c(param_1,&local_ac);
  if (local_ac == 0) {
    uVar19 = 1;
    if (local_104 != (uint *)0x0) goto LAB_00048bc4;
LAB_00048b1c:
    uVar19 = *(uint *)(param_1 + 0x44);
    if (uVar19 == 0) {
      if (local_108 != (uint *)0x0) {
        local_e8 = (uint *)0x0;
        goto LAB_00048ec6;
      }
      unaff_r5 = 1;
      local_e8 = local_108;
      goto LAB_00048cdc;
    }
    uVar13 = (*(ushort *)(param_1 + 0x42) & 1) << 0x10 | *(ushort *)(param_1 + 0x42) & 0xfe00;
    if (param_6 == uVar13) {
      iVar14 = **(int **)(param_1 + 0x20);
      if (uVar19 <= *(uint *)(iVar14 + 0x60)) {
        unaff_r5 = 1;
        puVar5 = (uint *)0x0;
        local_e8 = (uint *)0x0;
        goto LAB_00048efc;
      }
      uVar15 = uVar19 + 0x21 >> 0xc;
      __n = (uVar15 * 10 + uVar19 + 0xe) * 2;
      local_e8 = (uint *)sqlite3_malloc64(__n,(int)__n >> 0x1f);
      if (local_e8 == (uint *)0x0) {
        uVar19 = 1;
        local_104 = (uint *)0x7;
      }
      else {
        memset(local_e8,0,__n);
        local_e8[1] = uVar15 + 1;
        uVar23 = uVar19;
        if (0xfff < uVar19) {
          uVar23 = 0x1000;
        }
        iVar6 = sqlite3_malloc64(uVar23 << 1,0);
        if (iVar6 != 0) {
          local_104 = (uint *)0x0;
          puVar7 = local_e8;
          do {
            puVar5 = (uint *)FUN_0003dc40(param_1,local_104,&local_a8,&local_a0,&local_a4);
            if (puVar5 != (uint *)0x0) {
              local_ec = 1;
              sqlite3_free(iVar6);
              sqlite3_free(local_e8);
              unaff_r5 = (uint)(puVar5 == (uint *)0x5);
              goto LAB_00048b66;
            }
            uVar23 = local_a0 + 4;
            if ((uint *)uVar15 == local_104) {
              uVar26 = uVar19 - local_a4;
            }
            else {
              uVar26 = (int)(local_a8 - uVar23) >> 2;
            }
            uVar16 = local_e8[1] * 0x14 + 8 + local_a4 * 2 + (int)local_e8;
            local_a0 = uVar23;
            if ((int)uVar26 < 1) {
              local_9c = 0;
              local_98 = 0;
              uVar17 = 1;
              local_a4 = local_a4 + 1;
              memset(&local_90,0,0x68);
LAB_00048df2:
              do {
                while (((int)uVar26 >> (uVar17 & 0xff)) << 0x1f < 0) {
                  iVar20 = uVar17 * 8;
                  puVar24 = &local_90 + uVar17;
                  uVar17 = uVar17 + 1;
                  FUN_0001b044(uVar23,*(undefined4 *)((int)&local_90 + iVar20 + 4),
                               *(undefined4 *)puVar24,&local_98,&local_9c,iVar6);
                  if (uVar17 == 0xd) goto LAB_00048e26;
                }
                uVar17 = uVar17 + 1;
              } while (uVar17 != 0xd);
            }
            else {
              puVar11 = (undefined2 *)(uVar16 - 2);
              uVar17 = 0;
              do {
                puVar11 = puVar11 + 1;
                *puVar11 = (short)uVar17;
                uVar17 = uVar17 + 1;
              } while (uVar17 != uVar26);
              uVar22 = 0;
              local_a4 = local_a4 + 1;
              memset(&local_90,0,0x68);
              uVar25 = uVar16;
              do {
                local_9c = 1;
                local_98 = uVar25;
                if ((uVar22 & 1) == 0) {
                  uVar17 = 0;
                }
                else {
                  uVar17 = 0;
                  puVar24 = &local_90;
                  do {
                    uVar17 = uVar17 + 1;
                    FUN_0001b044(uVar23,*(undefined4 *)((int)puVar24 + 4),*(undefined4 *)puVar24,
                                 &local_98,&local_9c,iVar6);
                    puVar24 = puVar24 + 1;
                  } while (((int)uVar22 >> (uVar17 & 0xff)) << 0x1f < 0);
                }
                uVar22 = uVar22 + 1;
                uVar25 = uVar25 + 2;
                *(uint *)(&local_90 + uVar17) = local_9c;
                *(uint *)((int)&local_90 + uVar17 * 8 + 4) = local_98;
              } while (uVar22 != uVar26);
              uVar17 = uVar17 + 1;
              if (uVar17 < 0xd) goto LAB_00048df2;
            }
LAB_00048e26:
            local_f4 = &local_90;
            puVar7[5] = local_9c;
            puVar7[6] = local_a4;
            puVar7[3] = uVar16;
            puVar7[4] = local_a0;
            puVar7 = puVar7 + 5;
            bVar27 = (int)local_104 < (int)uVar15;
            local_104 = (uint *)((int)local_104 + 1);
          } while (bVar27);
          iVar20 = 2;
          local_104 = (uint *)0x0;
          sqlite3_free(iVar6);
          uVar15 = *(uint *)(param_1 + 0x44);
          uVar23 = *(uint *)(param_1 + 0x48);
          do {
            iVar6 = iVar14 + (iVar20 + -1) * 4;
            uVar19 = *(uint *)(iVar6 + 100);
            if (uVar19 < uVar15) {
              local_104 = (uint *)FUN_0001f228(param_1,local_100,param_4,iVar20 + 2,1);
              if (local_104 != (uint *)0x0) {
                if (local_104 == (uint *)0x5) {
                  local_100 = 0;
                  uVar15 = uVar19;
                  goto LAB_00048e7a;
                }
                uVar19 = 1;
                sqlite3_free(local_e8);
                goto joined_r0x00048b86;
              }
              if (iVar20 + -1 != 1) {
                *(undefined4 *)(iVar6 + 100) = 0xffffffff;
                if (*(char *)(param_1 + 0x2b) == '\0') goto LAB_00048eb2;
                goto LAB_00048e7a;
              }
              *(uint *)(iVar14 + 0x68) = uVar15;
              if (*(char *)(param_1 + 0x2b) == '\0') {
LAB_00048eb2:
                FUN_0001f278(*(undefined4 *)(param_1 + 4),iVar20 + 2,1);
                goto LAB_00048e7a;
              }
            }
            else {
LAB_00048e7a:
              if (iVar20 == 5) goto LAB_00048eda;
            }
            iVar20 = iVar20 + 1;
          } while( true );
        }
        sqlite3_free();
        sqlite3_free(local_e8);
        uVar19 = 1;
        local_104 = (uint *)0x7;
      }
      goto joined_r0x00048b86;
    }
    puVar5 = (uint *)FUN_00032260(0xded9);
    if (puVar5 != (uint *)0x0) {
      local_ec = 1;
    }
    unaff_r5 = (uint)(puVar5 == (uint *)0x5);
    if (puVar5 == (uint *)0x0) {
      unaff_r5 = 1;
    }
LAB_00048b66:
    uVar19 = local_ec;
    local_104 = puVar5;
    if (unaff_r5 != 0) goto LAB_00048b68;
    goto joined_r0x00048b86;
  }
  piVar8 = (int *)**(int **)(param_1 + 4);
  if (2 < *piVar8) {
    pcVar10 = (code *)piVar8[0x12];
    uVar19 = 1;
    (*pcVar10)(*(int **)(param_1 + 4),pcVar10,0,0,0);
    if (local_104 != (uint *)0x0) goto joined_r0x00048b86;
    goto LAB_00048b1c;
  }
  uVar19 = 1;
  if (local_104 == (uint *)0x0) goto LAB_00048b1c;
LAB_00048b88:
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = uVar2;
  *(undefined4 *)(param_1 + 0x3c) = uVar3;
  *(undefined4 *)(param_1 + 0x40) = uVar4;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = uVar2;
  *(undefined4 *)(param_1 + 0x4c) = uVar3;
  *(undefined4 *)(param_1 + 0x50) = uVar4;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = uVar2;
  *(undefined4 *)(param_1 + 0x5c) = uVar3;
  *(undefined4 *)(param_1 + 0x60) = uVar4;
LAB_00048bc4:
  if (*(char *)(param_1 + 0x2c) != '\0') {
    FUN_0001f3b8(param_1);
  }
  if (*(char *)(param_1 + 0x2b) == '\0') {
    FUN_0001f278(*(undefined4 *)(param_1 + 4),1);
  }
  *(undefined1 *)(param_1 + 0x2d) = 0;
  if (uVar19 == 0) {
    local_104 = (uint *)0x5;
  }
  return local_104;
LAB_00048eda:
  if (*(uint *)(iVar14 + 0x60) < uVar15) {
    uVar19 = 1;
    local_104 = (uint *)FUN_0001f228(param_1,local_100,param_4,3,1);
    if (local_104 == (uint *)0x0) {
      uVar19 = *(uint *)(iVar14 + 0x60);
      *(uint *)(iVar14 + 0x80) = uVar15;
      if (param_5 == 0) {
LAB_0004902a:
        local_90 = (ulonglong)uVar23 * (ulonglong)uVar13;
        uVar28 = VectorShiftRight(CONCAT44(uVar13,uVar13),0x20);
        puVar7 = (uint *)(**(code **)(**(int **)(param_1 + 4) + 0x18))
                                   (*(int **)(param_1 + 4),&local_98);
        local_104 = puVar7;
        if (puVar7 == (uint *)0x0) {
          if ((int)((iStack_94 - local_90._4_4_) - (uint)(local_98 < (uint)local_90)) < 0 !=
              (SBORROW4(iStack_94,local_90._4_4_) !=
              SBORROW4(iStack_94 - local_90._4_4_,(uint)(local_98 < (uint)local_90)))) {
            (**(code **)(**(int **)(param_1 + 4) + 0x28))(*(int **)(param_1 + 4),5,local_f4);
          }
          uVar16 = 0;
          uVar26 = uVar13 + 0x18;
          uVar29 = VectorShiftRight(CONCAT44(uVar26,uVar26),0x20);
          do {
            uVar25 = local_e8[1];
            iVar6 = uVar25 - 1;
            uVar17 = *local_e8;
            do {
              iStack_dc = (int)(uVar28 >> 0x20);
              if (iVar6 < 0) {
                *local_e8 = 0xffffffff;
LAB_0004918a:
                if (*(uint *)(**(int **)(param_1 + 0x20) + 0x10) == uVar15) {
                  lVar1 = (ulonglong)*(uint *)(param_1 + 0x48) * (ulonglong)uVar13;
                  pcVar10 = *(code **)(**(int **)(param_1 + 4) + 0x10);
                  local_104 = (uint *)(*pcVar10)(*(int **)(param_1 + 4),pcVar10,(int)lVar1,
                                                 *(uint *)(param_1 + 0x48) * iStack_dc +
                                                 (int)((ulonglong)lVar1 >> 0x20));
                  if (local_104 == (uint *)0x0 && param_5 != 0) {
                    local_104 = (uint *)(**(code **)(**(int **)(param_1 + 4) + 0x14))
                                                  (*(int **)(param_1 + 4),param_5);
                  }
                  if (local_104 != (uint *)0x0) goto LAB_00048fae;
                }
                *(uint *)(iVar14 + 0x60) = uVar15;
                local_104 = puVar7;
                goto LAB_00048fae;
              }
              uVar22 = 0xffffffff;
              puVar12 = local_e8 + uVar25 * 5;
              iVar20 = iVar6;
              do {
                uVar18 = puVar12[-3];
                if ((int)uVar18 < (int)*puVar12) {
                  puVar9 = (ushort *)(puVar12[-2] + uVar18 * 2);
                  do {
                    uVar18 = uVar18 + 1;
                    uVar21 = *(uint *)(puVar12[-1] + (uint)*puVar9 * 4);
                    if (uVar17 < uVar21) {
                      if (uVar21 < uVar22) {
                        uVar16 = (uint)*puVar9 + puVar12[1];
                        uVar22 = uVar21;
                      }
                      break;
                    }
                    puVar12[-3] = uVar18;
                    puVar9 = puVar9 + 1;
                  } while ((int)uVar18 < (int)*puVar12);
                }
                puVar12 = puVar12 + -5;
                bVar27 = iVar20 != 0;
                iVar20 = iVar20 + -1;
              } while (bVar27);
              *local_e8 = uVar22;
              if (uVar22 == 0xffffffff) goto LAB_0004918a;
              uVar17 = uVar22;
            } while (uVar23 < uVar22 || (uVar15 < uVar16 || uVar16 <= uVar19));
            lVar1 = (ulonglong)(uVar16 - 1) * (ulonglong)uVar26;
            uVar17 = (uint)lVar1;
            iStack_d4 = (int)((ulonglong)uVar29 >> 0x20);
            pcVar10 = *(code **)(**(int **)(param_1 + 8) + 8);
            local_104 = (uint *)(*pcVar10)(*(int **)(param_1 + 8),param_7,uVar13,pcVar10,
                                           uVar17 + 0x38,
                                           (uVar16 - 1) * iStack_d4 +
                                           (int)((ulonglong)lVar1 >> 0x20) +
                                           (uint)(0xffffffc7 < uVar17));
          } while ((local_104 == (uint *)0x0) &&
                  (lVar1 = (ulonglong)(uVar22 - 1) * (uVar28 & 0xffffffff),
                  pcVar10 = *(code **)(**(int **)(param_1 + 4) + 0xc),
                  local_104 = (uint *)(*pcVar10)(*(int **)(param_1 + 4),param_7,uVar13,pcVar10,
                                                 (int)lVar1,
                                                 (uVar22 - 1) * iStack_dc +
                                                 (int)((ulonglong)lVar1 >> 0x20)),
                  local_104 == (uint *)0x0));
        }
      }
      else {
        local_104 = (uint *)(**(code **)(**(int **)(param_1 + 8) + 0x14))
                                      (*(int **)(param_1 + 8),param_5);
        if (local_104 == (uint *)0x0) goto LAB_0004902a;
      }
LAB_00048fae:
      if (*(char *)(param_1 + 0x2b) == '\0') {
        FUN_0001f278(*(undefined4 *)(param_1 + 4),3,1);
      }
      goto LAB_00048eea;
    }
    if (local_104 == (uint *)0x5) {
      unaff_r5 = 1;
      goto LAB_00048efc;
    }
    sqlite3_free(local_e8);
  }
  else {
LAB_00048eea:
    if (local_104 == (uint *)0x5) {
      unaff_r5 = 1;
    }
    else {
      unaff_r5 = (uint)(local_104 == (uint *)0x0);
      puVar5 = local_104;
    }
LAB_00048efc:
    uVar19 = unaff_r5;
    if (local_108 == (uint *)0x0) {
      uVar19 = 0;
    }
    if (uVar19 == 0) {
      local_108 = puVar5;
LAB_00048cdc:
      if (local_108 != (uint *)0x0) {
        local_ec = 1;
      }
      puVar5 = local_108;
LAB_00048cec:
      sqlite3_free(local_e8);
      goto LAB_00048b66;
    }
    if (*(uint *)(iVar14 + 0x60) < *(uint *)(param_1 + 0x44)) {
      puVar5 = (uint *)0x5;
      sqlite3_free(local_e8);
      local_ec = uVar19;
    }
    else {
LAB_00048ec6:
      if (1 < (int)local_108) {
        sqlite3_randomness(4,&local_90);
        puVar5 = (uint *)FUN_0001f228(param_1,local_100,param_4,4,4);
        if (puVar5 == (uint *)0x0) {
          if (local_108 == (uint *)0x3) {
            FUN_0001f0c4(param_1,(uint)local_90);
            pcVar10 = *(code **)(**(int **)(param_1 + 8) + 0x10);
            puVar5 = (uint *)(*pcVar10)(*(int **)(param_1 + 8),pcVar10,0,0);
            if (puVar5 != (uint *)0x0) {
              local_ec = 1;
            }
            else {
              unaff_r5 = 1;
            }
            if (puVar5 != (uint *)0x0) {
              unaff_r5 = (uint)(puVar5 == (uint *)0x5);
            }
          }
          else {
            unaff_r5 = 1;
          }
          if (*(char *)(param_1 + 0x2b) == '\0') {
            FUN_0001f278(*(undefined4 *)(param_1 + 4),4);
          }
          else {
          }
        }
        else {
          local_ec = 1;
          unaff_r5 = (uint)(puVar5 == (uint *)0x5);
        }
        goto LAB_00048cec;
      }
      puVar5 = (uint *)0x0;
      sqlite3_free(local_e8);
    }
LAB_00048b68:
    if (param_8 != (undefined4 *)0x0) {
      *param_8 = *(undefined4 *)(param_1 + 0x44);
    }
    uVar19 = local_ec;
    local_104 = puVar5;
    if (param_9 != (undefined4 *)0x0) {
      *param_9 = *(undefined4 *)(**(int **)(param_1 + 0x20) + 0x60);
    }
  }
joined_r0x00048b86:
  if (local_ac == 0) goto LAB_00048bc4;
  goto LAB_00048b88;
}
