// 功能：功能未能确认；可见对 memcpy、QBitArray::QBitArray 的调用。
// rea decompile_all
// name: FUN_001f1c4c
// address: 0x1f1c4c
// body: available
// range: 0x1f1c4c-0x1f26c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001f1c4c(long *param_1)

{
  QListData *this;
  void *__src;
  uint uVar1;
  char cVar2;
  bool bVar3;
  char cVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  int *piVar13;
  ulong uVar14;
  uint *puVar15;
  int *piVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  void *__dest;
  long extraout_x8;
  int extraout_w9;
  long extraout_x10;
  void *pvVar20;
  void *extraout_x11;
  int iVar21;
  int iVar22;
  long lVar23;
  ulong __n;
  int iVar24;
  undefined1 auVar25 [16];
  int local_6c;
  long local_48;
  int local_40;
  uint local_3c;
  int local_34;
  int local_30;
  uint local_2c;
  void *local_28;
  undefined2 local_18 [4];
  undefined4 *local_10;
  ulong local_8;
  
  param_1[0x13] = -1;
  *(undefined4 *)param_1[5] = 0;
  uVar1 = *(uint *)(param_1[0x14] + 0x2c);
  if (0 < (int)uVar1) {
    lVar19 = param_1[7];
    lVar11 = 0;
    lVar17 = param_1[9];
    do {
      *(undefined4 *)(lVar19 + lVar11 * 4) = 0x7fffffff;
      *(undefined4 *)(lVar17 + lVar11 * 4) = 0x7fffffff;
      lVar11 = lVar11 + 1;
    } while ((int)lVar11 < (int)uVar1);
  }
  __n = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
  iVar22 = 0;
  local_6c = 1;
  cVar2 = '\0';
  while( true ) {
    iVar21 = (int)param_1[2] - (int)param_1[1];
    if ((iVar21 < iVar22) || (cVar2 != '\0')) break;
    if (iVar22 < iVar21) {
      local_2c = (uint)*(ushort *)(*param_1 + (long)((int)param_1[1] + iVar22) * 2);
    }
    else {
      local_2c = 0;
    }
    iVar21 = 0;
    local_3c = 0;
    for (local_48 = 0; (int)local_48 < local_6c; local_48 = local_48 + 1) {
      local_34 = 0;
      piVar16 = (int *)(*(long *)(param_1[0x14] + 8) +
                       *(long *)(*(long *)(param_1[0x14] + 8) + 0x10) +
                       (long)*(int *)(param_1[5] + local_48 * 4) * 0x20);
      uVar12 = -(ulong)(local_3c >> 0x1f) & 0xfffffffc00000000 | (ulong)local_3c << 2;
      for (; local_34 < *(int *)(*(long *)(piVar16 + 2) + 4); local_34 = local_34 + 1) {
        piVar13 = (int *)FUN_001f3238(piVar16 + 2);
        lVar17 = *(long *)(param_1[0x14] + 8);
        local_10 = (undefined4 *)CONCAT44(local_10._4_4_,*piVar13);
        local_8 = local_8 & 0xffffffff00000000;
        lVar11 = *(long *)(lVar17 + 0x10) + (long)*piVar13 * 0x20;
        iVar7 = FUN_001f3560(piVar16 + 6,&local_10,(QBitArray *)&local_8);
        if ((iVar7 != 0) &&
           (cVar4 = FUN_001f2b68(param_1,iVar22,iVar7,param_1[7] + uVar12), cVar4 == '\0'))
        goto LAB_001f1e94;
        uVar9 = *(uint *)(lVar17 + lVar11 + 4);
        if ((uVar9 & 0x30000) == 0) {
          if (*(int *)(param_1[0x14] + 0x4c) == 0) {
            local_18[0] = (undefined2)uVar9;
            sVar5 = FUN_001e82fc(local_18);
            local_8 = CONCAT62(local_8._2_6_,(undefined2)local_2c);
            sVar6 = FUN_001e82fc((QBitArray *)&local_8);
            cVar4 = sVar5 == sVar6;
          }
          else {
            cVar4 = local_2c == uVar9;
          }
LAB_001f1ebc:
          if (cVar4 == '\0') goto LAB_001f1e94;
LAB_001f1df0:
          local_30 = 0;
LAB_001f2090:
          lVar19 = param_1[4];
          local_40 = *(int *)(lVar19 + (long)(int)local_10 * 4);
          if (local_40 == -1) {
            lVar23 = param_1[8];
            *(int *)(param_1[6] + (long)iVar21 * 4) = (int)local_10;
            *(int *)(lVar19 + (long)(int)local_10 * 4) = iVar21;
            uVar14 = -(ulong)(iVar21 * uVar1 >> 0x1f) & 0xfffffffc00000000 |
                     (ulong)(iVar21 * uVar1) << 2;
            pvVar20 = (void *)(lVar23 + uVar14);
            local_28 = (void *)(param_1[10] + uVar14);
            iVar7 = iVar21 + 1;
            local_40 = iVar21;
          }
          else {
            pvVar20 = (void *)param_1[0xb];
            local_28 = (void *)param_1[0xc];
            iVar7 = iVar21;
          }
          if (0 < (int)uVar1) {
            memcpy(pvVar20,(void *)(param_1[7] + uVar12),__n);
            memcpy(local_28,(void *)(param_1[9] + uVar12),__n);
            iVar21 = *(int *)(lVar17 + lVar11);
            iVar24 = *piVar16;
            local_8 = local_8 & 0xffffffff00000000;
            iVar10 = FUN_001f3560(piVar16 + 4,&local_10,(QBitArray *)&local_8);
            if (iVar10 == 0) {
              iVar10 = iVar21;
              while (iVar24 != iVar10) {
                lVar11 = param_1[0x14] + 0x10;
                if (iVar10 < iVar24) {
                  lVar17 = FUN_001f324c(lVar11,iVar24);
                  uVar9 = *(uint *)(lVar17 + 4);
                  if (-1 < (int)uVar9) {
                    uVar14 = -(ulong)(uVar9 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar9 << 2;
                    if (*(int *)((long)pvVar20 + uVar14) == iVar22) {
                      *(undefined4 *)((long)pvVar20 + uVar14) = 0x7fffffff;
                      *(undefined4 *)((long)local_28 + uVar14) = 0x7fffffff;
                    }
                    else {
                      *(int *)((long)local_28 + uVar14) = iVar22;
                    }
                  }
                  piVar13 = (int *)FUN_001f324c(lVar11,iVar24);
                  iVar24 = *piVar13;
                }
                else {
                  piVar13 = (int *)FUN_001f324c(lVar11,iVar10);
                  iVar10 = *piVar13;
                }
              }
            }
            else {
              QBitArray::QBitArray((QBitArray *)&local_8,*(int *)(param_1[0x14] + 0x18),false);
                    /* try { // try from 001f215c to 001f2257 has its CatchHandler @ 001f26c8 */
              QBitArray::setBit((QBitArray *)&local_8,iVar10);
              iVar24 = iVar10;
              while( true ) {
                iVar24 = iVar24 + 1;
                lVar11 = param_1[0x14] + 0x10;
                if (*(int *)(param_1[0x14] + 0x18) <= iVar24) break;
                puVar15 = (uint *)FUN_001f324c(lVar11,iVar24);
                if (((int)(uint)*(byte *)(local_8 + (long)((int)*puVar15 >> 3) +
                                          *(long *)(local_8 + 0x10) + 1) >> (*puVar15 & 7) & 1U) !=
                    0) {
                  QBitArray::setBit((QBitArray *)&local_8,iVar24);
                  lVar11 = FUN_001f324c(param_1[0x14] + 0x10,iVar24);
                  uVar9 = *(uint *)(lVar11 + 4);
                  if (-1 < (int)uVar9) {
                    uVar14 = -(ulong)(uVar9 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar9 << 2;
                    *(undefined4 *)((long)pvVar20 + uVar14) = 0x7fffffff;
                    *(undefined4 *)((long)local_28 + uVar14) = 0x7fffffff;
                  }
                }
              }
              piVar13 = (int *)FUN_001f324c(lVar11,iVar10);
              iVar10 = *piVar13;
              FUN_00198484((QBitArray *)&local_8);
            }
            while (iVar10 < iVar21) {
              lVar17 = param_1[0x14];
              lVar11 = FUN_001f324c(lVar17 + 0x10,iVar21);
              uVar9 = *(uint *)(lVar11 + 4);
              if (-1 < (int)uVar9) {
                uVar14 = -(ulong)(uVar9 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar9 << 2;
                *(int *)((long)pvVar20 + uVar14) = iVar22;
                *(undefined4 *)((long)local_28 + uVar14) = 0x7fffffff;
              }
              piVar13 = (int *)FUN_001f324c(lVar17 + 0x10,iVar21);
              iVar21 = *piVar13;
            }
            if ((void *)param_1[0xb] == pvVar20) {
              uVar14 = -(ulong)(local_40 * uVar1 >> 0x1f) & 0xfffffffc00000000 |
                       (ulong)(local_40 * uVar1) << 2;
              auVar25 = FUN_001ecc04(uVar1,pvVar20,local_28,param_1[8] + uVar14,param_1[10] + uVar14
                                    );
              if ((auVar25._0_8_ & 0xff) != 0) {
                memcpy(__dest,auVar25._8_8_,__n);
                memcpy((void *)(param_1[10] + uVar14),local_28,__n);
              }
            }
          }
          iVar21 = iVar7;
          if (local_30 != 0) {
            FUN_001f3360((QBitArray *)&local_8,(uVar1 + 1) * 2);
                    /* try { // try from 001f23f8 to 001f2477 has its CatchHandler @ 001f26dc */
            piVar13 = (int *)FUN_001f3ddc((QBitArray *)&local_8);
            *piVar13 = iVar22 + local_30;
            lVar11 = FUN_001f3ddc((QBitArray *)&local_8);
            *(int *)(lVar11 + 4) = (int)local_10;
            if (0 < (int)uVar1) {
              lVar11 = FUN_001f3ddc((QBitArray *)&local_8);
              memcpy((void *)(lVar11 + 8),pvVar20,__n);
              lVar11 = FUN_001f3ddc((QBitArray *)&local_8);
              memcpy((void *)(lVar11 + __n + 8),local_28,__n);
            }
            iVar21 = iVar7 + -1;
            *(undefined4 *)(param_1[4] + (long)*(int *)(param_1[6] + (long)iVar21 * 4) * 4) =
                 0xffffffff;
            FUN_001f3c58(param_1 + 0x12,(QBitArray *)&local_8);
            FUN_001f3978((QBitArray *)&local_8);
          }
        }
        else {
          if ((int)local_10 == 1) {
            cVar2 = *(char *)((long)param_1 + 0x14);
            *(int *)(param_1 + 0x13) = iVar22;
            goto LAB_001f1df0;
          }
          lVar19 = param_1[0x14];
          if ((uVar9 >> 0x10 & 1) != 0) {
            lVar23 = *(long *)(lVar19 + 0x30) +
                     *(long *)(*(long *)(lVar19 + 0x30) + 0x10) +
                     (long)(int)(uVar9 ^ 0x10000) * 0x18;
            uVar9 = local_2c;
            if (*(int *)(lVar19 + 0x4c) == 0) {
              local_8 = CONCAT62(local_8._2_6_,(undefined2)local_2c);
              if (*(char *)(lVar23 + 0x14) == '\0') {
                uVar8 = FUN_001e82fc((QBitArray *)&local_8);
                cVar4 = FUN_001eda80(lVar23,uVar8);
                if (cVar4 != '\0') goto LAB_001f1df0;
              }
              else {
                uVar8 = FUN_001e82fc((QBitArray *)&local_8);
                cVar4 = FUN_001eda80(lVar23,uVar8);
                if (cVar4 == '\0') goto LAB_001f1e94;
              }
              uVar9 = QChar::toUpper(local_2c);
            }
            cVar4 = FUN_001eda80(lVar23,uVar9);
            goto LAB_001f1ebc;
          }
          piVar13 = (int *)FUN_001f3238(lVar19 + 0x20,(uVar9 ^ 0x20000) - 1);
          if ((int)(uVar9 ^ 0x20000) <= (int)uVar1) {
            uVar14 = -(ulong)(local_3c + *piVar13 >> 0x1f) & 0xfffffffc00000000 |
                     (ulong)(local_3c + *piVar13) << 2;
            if (*(int *)(param_1[7] + uVar14) == 0x7fffffff) goto LAB_001f1e94;
            uVar9 = *(int *)(param_1[7] + uVar14) + (int)param_1[1];
            uVar18 = -(ulong)(uVar9 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar9 << 1;
            if (*(int *)(lVar19 + 0x4c) == 0) {
              sVar5 = FUN_001e82fc(*param_1 + uVar18);
              local_8 = CONCAT62(local_8._2_6_,(undefined2)local_2c);
              sVar6 = FUN_001e82fc((QBitArray *)&local_8);
              bVar3 = sVar5 == sVar6;
            }
            else {
              bVar3 = *(ushort *)(*param_1 + uVar18) == local_2c;
            }
            if (!bVar3) goto LAB_001f1e94;
            iVar7 = *(int *)(param_1[7] + uVar14);
            local_30 = *(int *)(param_1[9] + uVar14) - iVar7;
            if (*(int *)(param_1[9] + uVar14) == 0x7fffffff) {
              local_30 = iVar22 - iVar7;
            }
            iVar24 = (int)param_1[1] + iVar22;
            cVar4 = local_30 <= (int)param_1[2] - iVar24;
            if (!(bool)cVar4 || local_30 < 2) goto LAB_001f1ebc;
            if (*(int *)(param_1[0x14] + 0x4c) == 0) {
              iVar10 = 1;
              do {
                local_18[0] = *(undefined2 *)
                               (*param_1 +
                               (long)((int)param_1[1] + *(int *)(param_1[7] + uVar14) + iVar10) * 2)
                ;
                local_8 = CONCAT62(local_8._2_6_,
                                   *(undefined2 *)
                                    (*param_1 + (long)((int)param_1[1] + iVar22 + iVar10) * 2));
                sVar5 = FUN_001e82fc(local_18);
                sVar6 = FUN_001e82fc((QBitArray *)&local_8);
                if (sVar5 != sVar6) break;
                iVar10 = iVar10 + 1;
              } while (iVar10 < local_30);
            }
            else {
              lVar19 = 1;
              do {
                iVar10 = (int)lVar19;
                if (*(short *)(*param_1 + (long)iVar24 * 2 + lVar19 * 2) !=
                    *(short *)(*param_1 + ((long)iVar7 + (long)(int)param_1[1]) * 2 + lVar19 * 2))
                break;
                iVar10 = iVar10 + 1;
                lVar19 = lVar19 + 1;
              } while ((int)lVar19 < local_30);
            }
            if (local_30 != iVar10) goto LAB_001f1e94;
            local_30 = local_30 + -1;
            goto LAB_001f2090;
          }
        }
LAB_001f1e94:
      }
      local_3c = local_3c + uVar1;
    }
    if ((0 < (int)uVar1) && (*(int *)(param_1[4] + 4) != -1)) {
      uVar9 = uVar1 * *(int *)(param_1[4] + 4);
      uVar12 = -(ulong)(uVar9 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar9 << 2;
      memcpy((void *)param_1[0xd],(void *)(param_1[8] + uVar12),__n);
      memcpy((void *)param_1[0xe],(void *)(param_1[10] + uVar12),__n);
    }
    this = (QListData *)(param_1 + 0x12);
    iVar7 = 0;
    while( true ) {
      lVar17 = param_1[0x12];
      lVar11 = param_1[8];
      if (*(int *)(lVar17 + 0xc) - *(int *)(lVar17 + 8) <= iVar7) break;
      lVar19 = *(long *)(lVar17 + ((long)iVar7 + (long)*(int *)(lVar17 + 8)) * 8 + 0x10);
      lVar17 = *(long *)(lVar19 + 0x10);
      if (*(int *)(lVar19 + lVar17) == iVar22) {
        pvVar20 = (void *)(lVar19 + lVar17 + 8);
        uVar9 = *(uint *)(lVar19 + lVar17 + 4);
        lVar23 = param_1[4];
        __src = (void *)(lVar19 + __n + 8 + lVar17);
        uVar12 = -(ulong)(uVar9 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar9 << 2;
        iVar24 = *(int *)(lVar23 + uVar12);
        if (iVar24 == -1) {
          *(uint *)(param_1[6] + (long)iVar21 * 4) = uVar9;
          *(int *)(lVar23 + uVar12) = iVar21;
          iVar24 = iVar21 + 1;
          iVar10 = iVar21;
LAB_001f2594:
          iVar21 = iVar24;
          uVar12 = -(ulong)(uVar1 * iVar10 >> 0x1f) & 0xfffffffc00000000 |
                   (ulong)(uVar1 * iVar10) << 2;
          memcpy((void *)(lVar11 + uVar12),pvVar20,__n);
          memcpy((void *)(param_1[10] + uVar12),__src,__n);
          if ((-1 < iVar7) &&
             (lVar11 = param_1[0x12], iVar7 < *(int *)(lVar11 + 0xc) - *(int *)(lVar11 + 8)))
          goto LAB_001f25e0;
        }
        else {
          uVar9 = uVar1 * iVar24;
          uVar12 = -(ulong)(uVar9 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar9 << 2;
          cVar4 = FUN_001ecc04(uVar1,lVar11 + uVar12,param_1[10] + uVar12,pvVar20,__src);
          lVar11 = extraout_x10;
          pvVar20 = extraout_x11;
          iVar24 = iVar21;
          iVar10 = extraout_w9;
          if (cVar4 != '\0') goto LAB_001f2594;
          if (-1 < iVar7) {
            lVar11 = extraout_x8;
LAB_001f25e0:
            cVar4 = FUN_0019a450(lVar11);
            if (cVar4 != '\0') {
              FUN_001f5aa8(this,*(undefined4 *)(*(long *)this + 4));
            }
            FUN_001f3978(param_1[0x12] + 0x10 +
                         ((long)*(int *)(param_1[0x12] + 8) + (long)iVar7) * 8);
            QListData::remove(this,iVar7);
          }
        }
      }
      else {
        iVar7 = iVar7 + 1;
      }
    }
    piVar16 = (int *)param_1[6];
    for (lVar19 = 0; (int)lVar19 < iVar21; lVar19 = lVar19 + 1) {
      *(undefined4 *)(param_1[4] + (long)piVar16[lVar19] * 4) = 0xffffffff;
    }
    if (((iVar21 == 1) && (*piVar16 == 1)) && (*(int *)(lVar17 + 0xc) == *(int *)(lVar17 + 8))) {
      cVar2 = '\x01';
    }
    lVar19 = param_1[5];
    iVar22 = iVar22 + 1;
    param_1[5] = (long)piVar16;
    param_1[6] = lVar19;
    lVar19 = param_1[7];
    param_1[7] = lVar11;
    param_1[8] = lVar19;
    lVar11 = param_1[9];
    param_1[9] = param_1[10];
    param_1[10] = lVar11;
    if ((iVar21 < 1) && (*(int *)(lVar17 + 0xc) == *(int *)(lVar17 + 8))) break;
    local_6c = iVar21;
  }
  local_8 = param_1[0x12];
  if (*(int *)(local_8 + 0xc) != *(int *)(local_8 + 8)) {
    param_1[0x12] = (long)&QListData::shared_null;
    local_10 = &QListData::shared_null;
    FUN_001f3acc();
    FUN_001f3acc(&local_10);
  }
  *(int *)((long)param_1 + 0x9c) = iVar22 + -1;
  return ~*(uint *)(param_1 + 0x13) >> 0x1f;
}

