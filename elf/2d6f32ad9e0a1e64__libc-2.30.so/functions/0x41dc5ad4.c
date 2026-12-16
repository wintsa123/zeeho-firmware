// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor_movefromRt、FUN_41dc5430、memset、FUN_41dc4230、FUN_41dc3c40，使用字符串 "malloc(): memory corruption (fast)"，并访问全局量 LAB_41dc5f54，根据条件分支处理。
// 名称：FUN_41dc5ad4
// 地址：0x41dc5ad4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 * FUN_41dc5ad4(undefined4 *param_1,size_t param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  ushort *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  ushort uVar12;
  int iVar13;
  uint uVar14;
  undefined4 *puVar15;
  int *piVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  undefined4 *puVar21;
  uint *puVar22;
  undefined4 *puVar23;
  undefined4 uVar24;
  uint uVar25;
  int iVar26;
  bool bVar27;
  bool bVar28;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_80;
  uint local_74;
  uint local_70;
  uint local_64;
  uint local_54;
  uint local_4c;
  uint local_48;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;

  if ((int)param_2 < 0) {
    iVar13 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar13) = 0xc;
    return (undefined4 *)0x0;
  }
  local_40 = param_2 + 0xb;
  if (local_40 < 0x10) {
    if (param_1 == (undefined4 *)0x0) {
      uVar20 = 0x10;
      goto LAB_41dc5f54;
    }
    if (0xf < DAT_41e62e78) {
      iVar13 = 0;
      iVar2 = 0xc;
      uVar20 = 0x10;
      local_80 = 2;
      goto LAB_41dc5d72;
    }
    uVar20 = 0x10;
    local_80 = 2;
    iVar13 = 0x44;
  }
  else {
    uVar20 = local_40 & 0xfffffff8;
    if (param_1 == (undefined4 *)0x0) {
LAB_41dc5f54:
      puVar15 = (undefined4 *)FUN_41dc5430(uVar20,0);
joined_r0x41dc5f60:
      if (puVar15 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      if (DAT_41e62e74 == 0) {
        return puVar15;
      }
      memset(puVar15,DAT_41e62e74 ^ 0xff,param_2);
      return puVar15;
    }
    if (DAT_41e62e78 < uVar20) {
      if (0x1ff < uVar20) {
        local_70 = local_40 >> 6;
        if (uVar20 < 0x9c0) {
          local_80 = local_70 + 0x38;
          local_3c = (local_40 >> 9) + 0x5b;
          local_48 = 0;
          local_30 = 0x6e;
          local_38 = 0x77;
          local_4c = 0;
          local_2c = 0x7c;
        }
        else {
          local_3c = local_40 >> 9;
          if (uVar20 < 0x2a00) {
            local_4c = local_40 >> 0xc;
            local_30 = local_4c + 0x6e;
            local_80 = local_3c + 0x5b;
            local_38 = 0x77;
            local_2c = 0x7c;
            local_48 = 0;
            local_3c = local_80;
          }
          else {
            local_4c = local_40 >> 0xc;
            if (uVar20 < 0xb000) {
              local_48 = local_40 >> 0xf;
              local_80 = local_4c + 0x6e;
              local_38 = local_48 + 0x77;
              local_3c = local_3c + 0x5b;
              local_2c = 0x7c;
              local_30 = local_80;
            }
            else {
              local_48 = local_40 >> 0xf;
              if (uVar20 < 0x28000) {
                local_80 = local_48 + 0x77;
                local_30 = local_4c + 0x6e;
                local_3c = local_3c + 0x5b;
                local_2c = 0x7c;
                local_38 = local_80;
              }
              else {
                local_80 = local_40 >> 0x12;
                local_38 = local_48 + 0x77;
                if (1 < local_80) {
                  local_80 = 2;
                }
                local_80 = local_80 + 0x7c;
                local_30 = local_4c + 0x6e;
                local_3c = local_3c + 0x5b;
                local_2c = local_80;
              }
            }
          }
        }
        local_34 = local_70 + 0x38;
        local_54 = local_40 >> 9;
        if (param_1[2] == 0) {
          local_40 = local_40 >> 3;
        }
        else {
          local_40 = local_40 >> 3;
          FUN_41dc4230(param_1);
        }
        goto LAB_41dc5c02;
      }
      local_80 = local_40 >> 3;
      iVar13 = uVar20 + 0x34;
    }
    else {
      local_80 = local_40 >> 3;
      iVar13 = local_80 - 2;
      iVar2 = (local_80 + 1) * 4;
LAB_41dc5d72:
      puVar15 = (undefined4 *)param_1[iVar13 + 3];
      if (puVar15 != (undefined4 *)0x0) {
        iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        piVar16 = (int *)(iVar2 + (int)param_1);
        puVar4 = puVar15;
        if (*(int *)(iVar5 + -0x4c0) == 0) {
          param_1[iVar13 + 3] = puVar15[2];
LAB_41dc5d94:
          if (local_80 != (uint)puVar15[1] >> 3) {
                    /* WARNING: Subroutine does not return */
            FUN_41dc3c40("malloc(): memory corruption (fast)");
          }
          uVar10 = DAT_41e62e74;
          if (((*(int *)(iVar5 + 0x24) != 0) &&
              (uVar25 = uVar20 - 9 >> 3, uVar20 - 9 >> 3 < DAT_41e61748)) &&
             (*(ushort *)(*(int *)(iVar5 + 0x24) + uVar25 * 2) < DAT_41e61750)) {
            while( true ) {
              iVar2 = param_1[iVar13 + 3];
              uVar10 = DAT_41e62e74;
              if (iVar2 == 0) break;
              iVar8 = iVar2;
              if (*(int *)(iVar5 + -0x4c0) != 0) {
                do {
                  do {
                    ExclusiveAccess(piVar16);
                    iVar2 = *piVar16;
                    if (iVar2 != iVar8) goto LAB_41dc5e6c;
                    bVar1 = (bool)hasExclusiveAccess(piVar16);
                  } while (!bVar1);
                  *piVar16 = *(int *)(iVar8 + 8);
                  DataMemoryBarrier(0x1b);
LAB_41dc5e6c:
                  if (iVar2 == iVar8) goto LAB_41dc5e1c;
                  iVar8 = iVar2;
                  uVar10 = DAT_41e62e74;
                  if (iVar2 == 0) goto joined_r0x41dc6268;
                } while( true );
              }
              param_1[iVar13 + 3] = *(undefined4 *)(iVar2 + 8);
LAB_41dc5e1c:
              uVar20 = DAT_41e61750;
              iVar8 = *(int *)(iVar5 + 0x24);
              iVar26 = iVar8 + uVar25 * 4;
              *(int *)(iVar2 + 0xc) = iVar8;
              *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar26 + 0x80);
              *(undefined4 **)(iVar26 + 0x80) = (undefined4 *)(iVar2 + 8);
              uVar12 = *(short *)(iVar8 + uVar25 * 2) + 1;
              *(ushort *)(iVar8 + uVar25 * 2) = uVar12;
              uVar10 = DAT_41e62e74;
              if (uVar20 <= uVar12) break;
            }
          }
joined_r0x41dc6268:
          puVar15 = puVar15 + 2;
joined_r0x41dc64a4:
          if (uVar10 == 0) {
            return puVar15;
          }
          goto LAB_41dc5fba;
        }
        do {
          do {
            ExclusiveAccess(piVar16);
            puVar15 = (undefined4 *)*piVar16;
            if (puVar15 != puVar4) goto LAB_41dc5ea8;
            bVar1 = (bool)hasExclusiveAccess(piVar16);
          } while (!bVar1);
          *piVar16 = puVar4[2];
          DataMemoryBarrier(0x1b);
LAB_41dc5ea8:
          if (puVar15 == puVar4) goto LAB_41dc5d94;
          puVar4 = puVar15;
        } while (puVar15 != (undefined4 *)0x0);
      }
      iVar13 = local_80 * 8 + 0x34;
    }
  }
  iVar5 = (int)param_1 + iVar13 + -8;
  iVar2 = *(int *)((int)param_1 + iVar13 + 4);
  if (iVar5 == iVar2) {
    local_48 = 0;
    local_4c = 0;
    local_70 = uVar20 >> 6;
    local_54 = 0;
    local_34 = local_70 + 0x38;
    local_40 = local_80;
    local_3c = 0x5b;
    local_30 = 0x6e;
    local_38 = 0x77;
    local_2c = 0x7c;
LAB_41dc5c02:
    iVar13 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar25 = uVar20 - 9 >> 3;
    iVar13 = *(int *)(iVar13 + 0x24);
    if (iVar13 == 0) {
      local_64 = 0;
    }
    else {
      local_64 = uVar20;
      if (DAT_41e61748 <= uVar25) {
        local_64 = 0;
      }
    }
    local_74 = 0;
    puVar4 = param_1 + 0xd;
LAB_41dc5c42:
    uVar17 = DAT_41e61754;
    uVar14 = DAT_41e61750;
    if ((undefined4 *)param_1[0x10] != puVar4) {
      iVar5 = 0;
      bVar1 = false;
      bVar27 = DAT_41e61754 != 0;
      puVar6 = (ushort *)(iVar13 + uVar25 * 2);
      iVar2 = iVar13 + uVar25 * 4;
      puVar15 = (undefined4 *)param_1[0x10];
      do {
        while( true ) {
          uVar10 = puVar15[1];
          uVar19 = uVar10 & 0xfffffff8;
          puVar22 = (uint *)((int)puVar15 + uVar19);
          if ((uVar19 < 9) || (uVar7 = param_1[0x114], uVar7 < uVar19)) {
                    /* WARNING: Subroutine does not return */
            FUN_41dc3c40("malloc(): invalid size (unsorted)");
          }
          uVar11 = puVar22[1];
          bVar28 = uVar7 == uVar11;
          if (uVar7 >= uVar11) {
            bVar28 = uVar11 == 7;
          }
          if ((uVar7 < uVar11 || uVar11 < 7) || bVar28) {
                    /* WARNING: Subroutine does not return */
            FUN_41dc3c40("malloc(): invalid next size (unsorted)");
          }
          if ((*puVar22 & 0xfffffff8) != uVar19) {
                    /* WARNING: Subroutine does not return */
            FUN_41dc3c40("malloc(): mismatching next->prev_size (unsorted)");
          }
          puVar3 = (undefined4 *)puVar15[3];
          if ((puVar15 != (undefined4 *)puVar3[2]) || ((undefined4 *)puVar15[2] != puVar4)) {
                    /* WARNING: Subroutine does not return */
            FUN_41dc3c40("malloc(): unsorted double linked list corrupted");
          }
          if ((int)(uVar11 << 0x1f) < 0) {
                    /* WARNING: Subroutine does not return */
            FUN_41dc3c40("malloc(): invalid next->prev_inuse (unsorted)");
          }
          bVar28 = uVar20 == 0x1ff;
          if (uVar20 < 0x200) {
            bVar28 = puVar3 == puVar4;
          }
          if (((bVar28) && (puVar15 == (undefined4 *)param_1[0xe])) && (uVar20 + 0x10 < uVar19)) {
            uVar19 = uVar19 - uVar20;
            iVar13 = (int)puVar15 + uVar20;
            param_1[0xf] = iVar13;
            param_1[0x10] = iVar13;
            param_1[0xe] = iVar13;
            if (0x1ff < uVar19) {
              *(undefined4 *)(iVar13 + 0x10) = 0;
              *(undefined4 *)(iVar13 + 0x14) = 0;
            }
            uVar10 = DAT_41e62e74;
            *(undefined4 **)(iVar13 + 8) = puVar4;
            *(undefined4 **)(iVar13 + 0xc) = puVar4;
            if (param_1 == &DAT_41e61c34) {
              uVar25 = 0;
            }
            else {
              uVar25 = 4;
            }
            puVar15[1] = uVar25 | uVar20 | 1;
            *(uint *)(iVar13 + 4) = uVar19 | 1;
            *puVar22 = uVar19;
            goto joined_r0x41dc6268;
          }
          param_1[0x10] = puVar3;
          puVar3[2] = puVar4;
          if (uVar19 != uVar20) break;
          puVar22[1] = uVar11 | 1;
          if (param_1 != &DAT_41e61c34) {
            puVar15[1] = puVar15[1] | 4;
          }
          uVar10 = DAT_41e62e74;
          if ((local_64 == 0) || (uVar12 = *puVar6, uVar14 <= uVar12)) goto joined_r0x41dc6268;
          uVar24 = *(undefined4 *)(iVar2 + 0x80);
          puVar15[3] = iVar13;
          puVar15[2] = uVar24;
          *(undefined4 **)(iVar2 + 0x80) = puVar15 + 2;
          *puVar6 = uVar12 + 1;
LAB_41dc5d5c:
          if (puVar3 == puVar4) {
LAB_41dc63f6:
            iVar2 = iVar13 + uVar25 * 4;
            puVar15 = *(undefined4 **)(iVar2 + 0x80);
            *(undefined4 *)(iVar2 + 0x80) = *puVar15;
            *(short *)(iVar13 + uVar25 * 2) = *(short *)(iVar13 + uVar25 * 2) + -1;
            puVar15[1] = 0;
            return puVar15;
          }
          bVar1 = true;
          puVar15 = puVar3;
        }
        if (uVar19 < 0x200) {
          uVar10 = uVar10 >> 3;
          puVar3 = (undefined4 *)param_1[uVar10 * 2 + 0xd];
          puVar21 = param_1 + uVar10 * 2 + 0xb;
        }
        else {
          if (uVar19 < 0x9c0) {
            uVar10 = (uVar10 >> 6) + 0x38;
          }
          else if (uVar19 < 0x2a00) {
            uVar10 = (uVar10 >> 9) + 0x5b;
          }
          else if (uVar19 < 0xb000) {
            uVar10 = (uVar10 >> 0xc) + 0x6e;
          }
          else if (uVar19 < 0x28000) {
            uVar10 = (uVar10 >> 0xf) + 0x77;
          }
          else {
            uVar10 = uVar10 >> 0x12;
            if (1 < uVar10) {
              uVar10 = 2;
            }
            uVar10 = uVar10 + 0x7c;
          }
          iVar8 = uVar10 * 2;
          puVar23 = (undefined4 *)param_1[iVar8 + 0xd];
          puVar3 = param_1 + iVar8 + 0xb;
          if (puVar3 == puVar23) {
            puVar15[4] = puVar15;
            puVar15[5] = puVar15;
            puVar21 = puVar3;
          }
          else {
            puVar21 = (undefined4 *)param_1[iVar8 + 0xe];
            uVar19 = uVar19 | 1;
            uVar7 = puVar21[1];
            if ((int)(uVar7 << 0x1d) < 0) {
                    /* WARNING: Subroutine does not return */
              FUN_41dc3bdc("chunk_main_arena (bck->bk)","malloc.c",0xeff,0x41e459d0);
            }
            if (uVar19 < uVar7) {
              iVar8 = puVar23[5];
              puVar15[4] = puVar23;
              puVar15[5] = iVar8;
              *(undefined4 **)(iVar8 + 0x10) = puVar15;
              puVar23[5] = puVar15;
            }
            else {
              uVar7 = puVar23[1];
              if ((int)(uVar7 << 0x1d) < 0) {
                    /* WARNING: Subroutine does not return */
                FUN_41dc3bdc("chunk_main_arena (fwd)","malloc.c",0xf0c,0x41e459d0);
              }
              puVar3 = puVar23;
              while (uVar19 < uVar7) {
                puVar3 = (undefined4 *)puVar3[4];
                uVar7 = puVar3[1];
                if ((uVar7 & 4) != 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_41dc3bdc("chunk_main_arena (fwd)","malloc.c",0xf10,0x41e459d0);
                }
              }
              if (uVar19 == uVar7) {
                puVar3 = (undefined4 *)puVar3[2];
              }
              else {
                uVar24 = puVar3[5];
                puVar15[4] = puVar3;
                puVar15[5] = uVar24;
                if (*(undefined4 **)(puVar3[5] + 0x10) != puVar3) {
                    /* WARNING: Subroutine does not return */
                  FUN_41dc3c40(&DAT_41e45360);
                }
                puVar3[5] = puVar15;
                *(undefined4 **)(puVar15[5] + 0x10) = puVar15;
              }
              if ((undefined4 *)((undefined4 *)puVar3[3])[2] != puVar3) {
                    /* WARNING: Subroutine does not return */
                FUN_41dc3c40(0x41e4539c);
              }
              puVar21 = (undefined4 *)puVar3[3];
            }
          }
        }
        local_74 = local_74 + 1;
        param_1[((int)uVar10 >> 5) + 0x10d] =
             param_1[((int)uVar10 >> 5) + 0x10d] | 1 << (uVar10 & 0x1f);
        puVar15[2] = puVar3;
        puVar15[3] = puVar21;
        puVar3[3] = puVar15;
        puVar21[2] = puVar15;
        if (bVar1) {
          if ((uVar17 < local_74 && bVar27) || (iVar5 = iVar5 + 1, 9999 < iVar5)) goto LAB_41dc63f6;
          puVar3 = (undefined4 *)param_1[0x10];
          goto LAB_41dc5d5c;
        }
        iVar5 = iVar5 + 1;
      } while ((iVar5 < 10000) && (puVar15 = (undefined4 *)param_1[0x10], puVar15 != puVar4));
    }
    if (uVar20 < 0x200) goto LAB_41dc6086;
    iVar2 = local_80 * 2;
    puVar15 = (undefined4 *)param_1[iVar2 + 0xd];
    if ((puVar15 == param_1 + iVar2 + 0xb) || ((uint)puVar15[1] < uVar20)) goto LAB_41dc6086;
    puVar15 = (undefined4 *)puVar15[5];
    while( true ) {
      uVar10 = puVar15[1] & 0xfffffff8;
      if (uVar20 <= uVar10) break;
      puVar15 = (undefined4 *)puVar15[5];
    }
    if ((undefined4 *)param_1[iVar2 + 0xe] != puVar15) {
      if (puVar15[1] == ((undefined4 *)puVar15[2])[1]) {
        puVar15 = (undefined4 *)puVar15[2];
      }
    }
    uVar25 = uVar10 - uVar20;
    FUN_41dc41ac(puVar15);
    if (uVar25 < 0x10) {
      *(uint *)((int)puVar15 + uVar10 + 4) = *(uint *)((int)puVar15 + uVar10 + 4) | 1;
      uVar10 = DAT_41e62e74;
      if (param_1 != &DAT_41e61c34) {
        puVar15[1] = puVar15[1] | 4;
        uVar10 = DAT_41e62e74;
      }
    }
    else {
      iVar13 = param_1[0xf];
      iVar2 = (int)puVar15 + uVar20;
      puVar3 = *(undefined4 **)(iVar13 + 0xc);
      if (puVar3 != puVar4) {
                    /* WARNING: Subroutine does not return */
        FUN_41dc3c40(0x41e453d4);
      }
      *(int *)(iVar2 + 8) = iVar13;
      *(undefined4 **)(iVar2 + 0xc) = puVar4;
      param_1[0xf] = iVar2;
      if (0x1ff < uVar25) {
        puVar3 = (undefined4 *)0x0;
      }
      *(int *)(iVar13 + 0xc) = iVar2;
      if (0x1ff < uVar25) {
        *(undefined4 **)(iVar2 + 0x10) = puVar3;
        *(undefined4 **)(iVar2 + 0x14) = puVar3;
      }
      if (param_1 == &DAT_41e61c34) {
        uVar14 = 0;
      }
      else {
        uVar14 = 4;
      }
      puVar15[1] = uVar14 | uVar20 | 1;
      *(uint *)(iVar2 + 4) = uVar25 | 1;
      *(uint *)((int)puVar15 + uVar10) = uVar25;
      uVar10 = DAT_41e62e74;
    }
    goto joined_r0x41dc6268;
  }
  iVar8 = *(int *)(iVar2 + 0xc);
  if (*(int *)(iVar8 + 8) != iVar2) {
                    /* WARNING: Subroutine does not return */
    FUN_41dc3c40("malloc(): smallbin double linked list corrupted");
  }
  *(uint *)(iVar2 + uVar20 + 4) = *(uint *)(iVar2 + uVar20 + 4) | 1;
  *(int *)((int)param_1 + iVar13 + 4) = iVar8;
  *(int *)(iVar8 + 8) = iVar5;
  if (param_1 != &DAT_41e61c34) {
    *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) | 4;
  }
  uVar10 = DAT_41e61750;
  iVar8 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar8 = *(int *)(iVar8 + 0x24);
  if ((iVar8 != 0) && (uVar25 = uVar20 - 9 >> 3, uVar20 - 9 >> 3 < DAT_41e61748)) {
    uVar14 = (uint)*(ushort *)(iVar8 + uVar25 * 2);
    iVar26 = iVar8 + uVar25 * 4;
    while ((uVar14 < uVar10 && (iVar9 = *(int *)((int)param_1 + iVar13 + 4), iVar5 != iVar9))) {
      if (iVar9 != 0) {
        iVar18 = *(int *)(iVar9 + 0xc);
        uVar17 = uVar14 + 1;
        uVar14 = uVar17 & 0xffff;
        uVar19 = *(uint *)(iVar9 + uVar20 + 4) | 1;
        *(uint *)(iVar9 + uVar20 + 4) = uVar19;
        if (param_1 != &DAT_41e61c34) {
          uVar19 = *(uint *)(iVar9 + 4);
        }
        uVar24 = *(undefined4 *)(iVar26 + 0x80);
        if (param_1 != &DAT_41e61c34) {
          *(uint *)(iVar9 + 4) = uVar19 | 4;
        }
        *(int *)((int)param_1 + iVar13 + 4) = iVar18;
        *(int *)(iVar18 + 8) = iVar5;
        *(int *)(iVar9 + 0xc) = iVar8;
        *(undefined4 *)(iVar9 + 8) = uVar24;
        *(undefined4 **)(iVar26 + 0x80) = (undefined4 *)(iVar9 + 8);
        *(short *)(iVar8 + uVar25 * 2) = (short)uVar17;
      }
    }
  }
  puVar15 = (undefined4 *)(iVar2 + 8);
  uVar10 = DAT_41e62e74;
  if (DAT_41e62e74 == 0) {
    return puVar15;
  }
LAB_41dc5fba:
  memset(puVar15,uVar10 ^ 0xff,param_2);
  return puVar15;
LAB_41dc6086:
  uVar14 = local_80 + 1 >> 5;
  uVar19 = 1 << (local_80 + 1 & 0x1f);
  puVar3 = param_1 + local_80 * 2 + 0xd;
  uVar17 = param_1[uVar14 + 0x10d];
  while( true ) {
    uVar10 = DAT_41e62e74;
    uVar7 = uVar14;
    if (uVar17 < uVar19 || uVar19 == 0) {
      do {
        uVar7 = uVar14 + 1;
        if (uVar7 == 4) {
          iVar2 = param_1[0xd];
          uVar14 = *(uint *)(iVar2 + 4) & 0xfffffff8;
          if ((uint)param_1[0x114] < uVar14) {
                    /* WARNING: Subroutine does not return */
            FUN_41dc3c40(0x41e4545c);
          }
          if (uVar20 + 0x10 <= uVar14) {
            uVar25 = 4;
            if (param_1 == &DAT_41e61c34) {
              uVar25 = 0;
            }
            param_1[0xd] = iVar2 + uVar20;
            puVar15 = (undefined4 *)(iVar2 + 8);
            *(uint *)(iVar2 + 4) = uVar25 | uVar20 | 1;
            *(uint *)(iVar2 + uVar20 + 4) = uVar14 - uVar20 | 1;
            goto joined_r0x41dc64a4;
          }
          if (param_1[2] == 0) {
            puVar15 = (undefined4 *)FUN_41dc5430(uVar20,param_1);
            goto joined_r0x41dc5f60;
          }
          FUN_41dc4230(param_1);
          if (uVar20 < 0x200) {
            local_80 = local_40;
          }
          else if (local_70 < 0x27) {
            local_80 = local_34;
          }
          else if (local_54 < 0x15) {
            local_80 = local_3c;
          }
          else if (local_4c < 0xb) {
            local_80 = local_30;
          }
          else {
            local_80 = local_2c;
            if (local_48 < 5) {
              local_80 = local_38;
            }
          }
          goto LAB_41dc5c42;
        }
        uVar17 = param_1[uVar14 + 0x10e];
        uVar14 = uVar7;
      } while (uVar17 == 0);
      uVar19 = 1;
      puVar3 = param_1 + uVar7 * 0x40 + 0xb;
    }
    while ((uVar19 & uVar17) == 0) {
      uVar19 = uVar19 << 1;
      puVar3 = puVar3 + 2;
      if (uVar19 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_41dc3bdc(0x41e453f8,"malloc.c",0xfb1,0x41e459d0);
      }
    }
    puVar15 = (undefined4 *)puVar3[3];
    if (puVar3 != puVar15) break;
    uVar17 = uVar17 & ~uVar19;
    puVar3 = puVar3 + 2;
    uVar19 = uVar19 << 1;
    param_1[uVar7 + 0x10d] = uVar17;
    uVar14 = uVar7;
  }
  uVar10 = puVar15[1] & 0xfffffff8;
  if (uVar10 < uVar20) {
                    /* WARNING: Subroutine does not return */
    FUN_41dc3bdc(0x41e45404,"malloc.c",0xfc4,0x41e459d0);
  }
  uVar25 = uVar10 - uVar20;
  FUN_41dc41ac(puVar15);
  if (uVar25 < 0x10) {
    *(uint *)((int)puVar15 + uVar10 + 4) = *(uint *)((int)puVar15 + uVar10 + 4) | 1;
    if (param_1 != &DAT_41e61c34) {
      puVar15[1] = puVar15[1] | 4;
    }
  }
  else {
    iVar13 = param_1[0xf];
    iVar2 = (int)puVar15 + uVar20;
    if (*(undefined4 **)(iVar13 + 0xc) != puVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_41dc3c40(0x41e45434);
    }
    *(int *)(iVar2 + 8) = iVar13;
    *(undefined4 **)(iVar2 + 0xc) = puVar4;
    param_1[0xf] = iVar2;
    *(int *)(iVar13 + 0xc) = iVar2;
    if (uVar20 < 0x200) {
      param_1[0xe] = iVar2;
    }
    if (0x1ff < uVar25) {
      *(undefined4 *)(iVar2 + 0x10) = 0;
      *(undefined4 *)(iVar2 + 0x14) = 0;
    }
    if (param_1 == &DAT_41e61c34) {
      uVar14 = 0;
    }
    else {
      uVar14 = 4;
    }
    puVar15[1] = uVar14 | uVar20 | 1;
    *(uint *)(iVar2 + 4) = uVar25 | 1;
    *(uint *)((int)puVar15 + uVar10) = uVar25;
  }
  puVar15 = puVar15 + 2;
  uVar10 = DAT_41e62e74;
  goto joined_r0x41dc64a4;
}
