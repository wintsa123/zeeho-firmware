// 功能：功能未能确认；根据 (short)lVar20 分派处理分支。
// rea decompile_all
// name: FUN_00238c50
// address: 0x238c50
// body: available
// range: 0x238c50-0x23a957 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00238c50(long *param_1,uint param_2,long param_3,uint param_4,int param_5)

{
  long *plVar1;
  ushort *puVar2;
  undefined4 uVar3;
  char cVar4;
  ushort uVar5;
  short sVar6;
  ushort uVar7;
  undefined2 uVar8;
  ushort uVar9;
  uint uVar10;
  int iVar11;
  long *plVar12;
  undefined8 uVar13;
  ushort *puVar14;
  ushort *puVar15;
  short *psVar16;
  long lVar17;
  uint uVar18;
  ushort uVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  ushort uVar23;
  ushort extraout_w9;
  uint extraout_w9_00;
  ulong extraout_x9;
  ulong extraout_x9_00;
  ulong extraout_x9_01;
  ulong extraout_x10;
  ulong extraout_x10_00;
  long *extraout_x10_01;
  uint extraout_w11;
  long *extraout_x11;
  ushort *puVar24;
  long lVar25;
  long lVar26;
  undefined8 uVar27;
  uint uVar28;
  long lVar29;
  uint uVar30;
  ulong uVar31;
  undefined8 *puVar32;
  undefined8 *puVar33;
  ulong uVar34;
  short *psVar35;
  uint uVar36;
  uint uVar37;
  ushort *local_88;
  ulong local_50;
  uint local_40;
  uint local_3c;
  ushort local_16;
  ushort local_14;
  ushort local_12;
  uint local_10;
  int local_c;
  uint local_8;
  uint local_4;
  
  param_4 = param_4 & 0xffff;
  param_5 = param_5 + 1;
  if (param_5 < 0x65) {
    if ((param_2 & 0xffff) < (uint)*(ushort *)(*param_1 + 0x40)) {
      local_3c = 0;
      plVar1 = (long *)(*(long *)(*param_1 + 0x30) + (ulong)(param_2 & 0xffff) * 0x10);
      uVar5 = *(ushort *)((long)plVar1 + 10);
      lVar20 = plVar1[1];
LAB_00238d04:
      if (local_3c < *(ushort *)((long)plVar1 + 0xc)) {
        lVar25 = (ulong)local_3c * 0x90;
        lVar29 = *plVar1;
        lVar26 = lVar29 + lVar25;
        switch((short)lVar20) {
        case 1:
          if (param_4 != 0) {
            uVar10 = FUN_0023122c(*(undefined8 *)(*param_1 + 0x48),
                                  *(long *)(param_3 + 0x18) + (ulong)*(uint *)(param_3 + 0xc) * 0x14
                                  ,uVar5,&local_4);
            if ((uVar10 == 0) &&
               (uVar10 = FUN_0023f1d8(lVar26 + 8,
                                      *(undefined2 *)
                                       (*(long *)(param_3 + 0x18) +
                                       (ulong)*(uint *)(param_3 + 0xc) * 0x14),&local_8),
               uVar10 == 0)) {
              if (*(char *)(lVar29 + lVar25) == '\x01') {
                sVar6 = *(short *)(lVar26 + 0x20);
                if (sVar6 != 0) {
                  lVar20 = *(long *)(param_3 + 0x30) + (ulong)*(uint *)(param_3 + 0xc) * 0x18;
                  lVar26 = lVar26 + 0x28;
LAB_00238df0:
                  FUN_00238ae4(param_1,lVar26,sVar6,lVar20);
                }
LAB_00238df8:
                uVar18 = *(uint *)(param_3 + 0xc);
LAB_00238dfc:
                *(uint *)(param_3 + 0xc) = uVar18 + 1;
                return 0;
              }
              if (*(char *)(lVar29 + lVar25) == '\x02') {
                if ((ushort)local_8 < *(ushort *)(lVar26 + 0x28)) {
                  sVar6 = *(short *)(lVar26 + 0x20);
                  if (sVar6 != 0) {
                    lVar26 = *(long *)(lVar26 + 0x30) + (ulong)(ushort)local_8 * 0x10;
                    lVar20 = *(long *)(param_3 + 0x30) + (ulong)*(uint *)(param_3 + 0xc) * 0x18;
                    goto LAB_00238df0;
                  }
                  goto LAB_00238df8;
                }
              }
LAB_00238dcc:
              uVar13 = 0x1570;
LAB_00238f00:
              uVar10 = FUN_0023e074(uVar13);
LAB_00238f04:
            }
            goto LAB_00238fa4;
          }
          break;
        case 2:
          if ((*(uint *)(param_3 + 0xc) < *(int *)(param_3 + 4) - 1U) && (1 < param_4)) {
            lVar17 = *param_1;
            uVar10 = FUN_0023122c(*(undefined8 *)(lVar17 + 0x48),
                                  *(long *)(param_3 + 0x18) + (ulong)*(uint *)(param_3 + 0xc) * 0x14
                                  ,uVar5,&local_c);
            if ((uVar10 != 0) ||
               (uVar10 = FUN_0023f1d8(lVar26 + 8,
                                      *(undefined2 *)
                                       (*(long *)(param_3 + 0x18) +
                                       (ulong)*(uint *)(param_3 + 0xc) * 0x14),&local_10),
               uVar10 != 0)) goto LAB_00238fa4;
            uVar18 = *(uint *)(param_3 + 0xc);
            uVar10 = uVar18;
            do {
              *(uint *)(param_3 + 0xc) = uVar10 + 1;
              uVar10 = FUN_0023122c(*(undefined8 *)(lVar17 + 0x48),
                                    *(long *)(param_3 + 0x18) +
                                    (ulong)*(uint *)(param_3 + 0xc) * 0x14,uVar5,&local_c);
              if (uVar10 == 0) {
                if (*(char *)(lVar29 + lVar25) == '\x01') {
                  if ((local_10 & 0xffff) < (uint)*(ushort *)(lVar26 + 0x28)) {
                    uVar19 = *(ushort *)(*(long *)(lVar26 + 0x30) + (ulong)(ushort)local_10 * 0x10);
                    uVar21 = (ulong)uVar19;
                    if (uVar19 == 0) goto LAB_00238f88;
                    if (*(long *)(*(long *)(lVar26 + 0x30) + (ulong)(ushort)local_10 * 0x10 + 8) !=
                        0) {
                      uVar36 = (uint)*(ushort *)(lVar26 + 0x20);
                      FUN_00236d00(*(ushort *)(lVar26 + 0x20),0);
                      iVar11 = FUN_00236d00(extraout_x9 & 0xffffffff,0);
                      lVar25 = extraout_x8 + 2;
                      goto LAB_00239000;
                    }
                  }
LAB_00238f58:
                  uVar36 = FUN_0023e074(0x1570);
                }
                else {
                  if (*(char *)(lVar29 + lVar25) != '\x02') goto LAB_00238efc;
                  sVar6 = *(short *)(lVar26 + 0x20);
                  uVar19 = *(ushort *)(lVar26 + 0x22);
                  uVar21 = (ulong)uVar19;
                  local_8 = local_8 & 0xffff0000;
                  local_4 = local_4 & 0xffff0000;
                  uVar36 = FUN_0023f6c4(lVar26 + 0x28,
                                        *(undefined2 *)
                                         (*(long *)(param_3 + 0x18) + (ulong)uVar18 * 0x14),&local_8
                                        ,0);
                  if (uVar36 == 0 || uVar36 == 0xffff) {
                    uVar36 = FUN_0023f6c4(lVar26 + 0x40,
                                          *(undefined2 *)
                                           (*(long *)(param_3 + 0x18) +
                                           (ulong)*(uint *)(param_3 + 0xc) * 0x14),&local_4,0);
                    uVar37 = local_4;
                    if (uVar36 == 0 || uVar36 == 0xffff) {
                      lVar25 = *(long *)(lVar26 + 0x60) + (ulong)(ushort)local_8 * 0x10;
                      if (lVar25 == 0) goto LAB_00238f58;
                      lVar25 = *(long *)(lVar25 + 8);
                      lVar29 = *(long *)(param_3 + 0x30) + (ulong)uVar18 * 0x18;
                      if (*(char *)(*(long *)(lVar26 + 0x60) + (ulong)(ushort)local_8 * 0x10) ==
                          '\0') {
                        lVar25 = lVar25 + (ulong)(ushort)local_4 * 0x20;
                        if (sVar6 != 0) {
                          FUN_00238ae4(param_1,lVar25,sVar6,lVar29);
                        }
                        if (uVar19 != 0) {
                          FUN_00238ae4(param_1,lVar25 + 0x10,uVar21,
                                       *(long *)(param_3 + 0x30) +
                                       (ulong)*(uint *)(param_3 + 0xc) * 0x18);
                        }
                        goto LAB_00238f90;
                      }
                      FUN_00236d00(sVar6,0);
                      uVar18 = FUN_00236d00(uVar21,0);
                      uVar23 = (ushort)extraout_w9_00;
                      plVar12 = param_1 + 1;
                      lVar25 = lVar25 + (long)(int)(((uVar18 & 0xffff) + (extraout_w9_00 & 0xffff))
                                                   * (uVar37 & 0xffff)) * 2;
                      if (sVar6 != 0) {
                        FUN_0023855c(plVar12,lVar25,sVar6,lVar29);
                        lVar25 = extraout_x8_01;
                        plVar12 = extraout_x10_01;
                        uVar23 = extraout_w9;
                      }
                      if (uVar19 == 0) goto LAB_00238f90;
                      lVar29 = *(long *)(param_3 + 0x30) + (ulong)*(uint *)(param_3 + 0xc) * 0x18;
                      lVar25 = lVar25 + (ulong)uVar23 * 2;
                      goto LAB_00239054;
                    }
                  }
                }
                uVar10 = uVar36;
                if (uVar10 == 0xffff) goto LAB_00238f88;
                goto LAB_00238f90;
              }
              if (uVar10 != 0xffff) goto LAB_00238fa4;
              uVar10 = *(uint *)(param_3 + 0xc);
            } while (uVar10 != *(uint *)(param_3 + 4));
            *(uint *)(param_3 + 0xc) = uVar18;
          }
          break;
        case 3:
          if (param_4 != 0) {
            uVar10 = FUN_0023122c(*(undefined8 *)(*param_1 + 0x48),
                                  *(long *)(param_3 + 0x18) + (ulong)*(uint *)(param_3 + 0xc) * 0x14
                                  ,uVar5,&local_12);
            if (uVar10 == 0) {
              if (local_12 == 8) goto LAB_002391d4;
              uVar10 = FUN_0023f1d8(lVar26 + 8,
                                    *(undefined2 *)
                                     (*(long *)(param_3 + 0x18) +
                                     (ulong)*(uint *)(param_3 + 0xc) * 0x14),&local_14);
              if (uVar10 == 0) {
                if (*(ushort *)(lVar26 + 0x20) <= local_14) goto LAB_00238dcc;
                lVar26 = *(long *)(lVar26 + 0x28) + (ulong)local_14 * 0x30;
                if ((*(short *)((long)param_1 + 0x16) != -1) &&
                   (uVar10 = FUN_002383e0(param_1,lVar26,
                                          *(undefined2 *)
                                           (*(long *)(param_3 + 0x18) +
                                           (ulong)*(uint *)(param_3 + 0xc) * 0x14),&local_10,
                                          &local_c), uVar10 != 0xffff)) {
                  if (uVar10 != 0) goto LAB_00238fa4;
                  uVar10 = *(uint *)(param_3 + 0xc);
                  uVar19 = *(ushort *)((long)param_1 + 0x16);
                  lVar25 = *(long *)(param_3 + 0x30);
                  if (*(char *)((long)param_1 + 0x14) == '\0') {
                    iVar11 = (int)param_1[3] - local_10;
                    uVar21 = (ulong)uVar19;
                  }
                  else {
                    iVar11 = local_10 - (int)param_1[3];
                    uVar21 = (ulong)uVar10;
                  }
                  lVar29 = lVar25 + uVar21 * 0x18;
                  *(int *)(lVar29 + 8) = iVar11;
                  *(undefined1 *)(lVar29 + 0x14) = 1;
                  if ((uVar5 & 1) == 0) {
                    lVar25 = lVar25 + (ulong)uVar10 * 0x18;
                    iVar11 = *(int *)((long)param_1 + 0x1c) - local_c;
                    *(ushort *)(lVar25 + 0x12) = (short)uVar10 - uVar19;
                  }
                  else {
                    lVar25 = lVar25 + (ulong)uVar19 * 0x18;
                    iVar11 = local_c - *(int *)((long)param_1 + 0x1c);
                    *(ushort *)(lVar25 + 0x12) = uVar19 - (short)uVar10;
                  }
                  *(int *)(lVar25 + 4) = iVar11;
                }
                uVar10 = FUN_002383e0(param_1,lVar26 + 0x18,
                                      *(undefined2 *)
                                       (*(long *)(param_3 + 0x18) +
                                       (ulong)*(uint *)(param_3 + 0xc) * 0x14),&local_8,&local_4);
                if (uVar10 == 0xffff) goto LAB_002391d4;
                uVar18 = *(uint *)(param_3 + 0xc);
                *(short *)((long)param_1 + 0x16) = (short)uVar18;
                *(uint *)(param_1 + 3) = local_8;
                *(uint *)((long)param_1 + 0x1c) = local_4;
                if (uVar10 == 0) goto LAB_00238dfc;
              }
              else {
                *(undefined2 *)((long)param_1 + 0x16) = 0xffff;
              }
            }
            goto LAB_00238fa4;
          }
LAB_002391d4:
          *(undefined2 *)((long)param_1 + 0x16) = 0xffff;
          break;
        case 4:
          if ((param_4 != 0) && ((uVar5 & 2) == 0)) {
            lVar25 = *param_1;
            uVar10 = FUN_0023122c(*(undefined8 *)(lVar25 + 0x48),
                                  *(long *)(param_3 + 0x18) + (ulong)*(uint *)(param_3 + 0xc) * 0x14
                                  ,uVar5,&local_12);
            if ((uVar10 == 0) &&
               (uVar10 = FUN_0023f1d8(lVar26 + 8,
                                      *(undefined2 *)
                                       (*(long *)(param_3 + 0x18) +
                                       (ulong)*(uint *)(param_3 + 0xc) * 0x14),&local_16),
               uVar10 == 0)) {
              uVar19 = *(ushort *)(param_3 + 0xc);
              for (uVar36 = 1; uVar18 = uVar19 - uVar36 & 0xffff, uVar36 <= *(uint *)(param_3 + 0xc)
                  ; uVar36 = uVar36 + 1 & 0xffff) {
                uVar10 = FUN_00230be4(*(undefined8 *)(lVar25 + 0x48),
                                      *(undefined2 *)
                                       (*(long *)(param_3 + 0x18) + (ulong)uVar18 * 0x14),&local_12)
                ;
                if (uVar10 != 0) goto LAB_00238fa4;
                if ((local_12 != 8) && ((local_12 & 0xff00) == 0)) break;
              }
              if (*(uint *)(param_3 + 0xc) < uVar36) break;
              lVar25 = (ulong)uVar18 * 0x14;
              uVar10 = FUN_0023f1d8(lVar26 + 0x20,
                                    *(undefined2 *)(*(long *)(param_3 + 0x18) + lVar25),&local_14);
              if (uVar10 == 0) {
                if (local_16 < *(ushort *)(lVar26 + 0x40)) {
                  uVar19 = *(ushort *)(*(long *)(lVar26 + 0x48) + (ulong)local_16 * 0x20);
                  if ((uVar19 < *(ushort *)(lVar26 + 0x38)) &&
                     (local_14 < *(ushort *)(lVar26 + 0x50))) {
                    lVar29 = *(long *)(*(long *)(lVar26 + 0x58) + (ulong)local_14 * 8);
                    uVar10 = FUN_002383e0(param_1,*(long *)(lVar26 + 0x48) + (ulong)local_16 * 0x20
                                                  + 8,
                                          *(undefined2 *)
                                           (*(long *)(param_3 + 0x18) +
                                           (ulong)*(uint *)(param_3 + 0xc) * 0x14),&local_10,
                                          &local_c);
                    if ((uVar10 == 0) &&
                       (uVar10 = FUN_002383e0(param_1,lVar29 + (ulong)uVar19 * 0x18,
                                              *(undefined2 *)(*(long *)(param_3 + 0x18) + lVar25),
                                              &local_8,&local_4), uVar10 == 0)) {
                      uVar18 = *(uint *)(param_3 + 0xc);
                      lVar20 = *(long *)(param_3 + 0x30) + (ulong)uVar18 * 0x18;
                      *(uint *)(*(long *)(param_3 + 0x30) + (ulong)uVar18 * 0x18) =
                           local_8 - local_10;
LAB_00239548:
                      *(undefined8 *)(lVar20 + 8) = 0;
                      *(uint *)(lVar20 + 4) = local_4 - local_c;
                      *(short *)(lVar20 + 0x10) = (short)uVar36;
                      goto LAB_00238dfc;
                    }
                    goto LAB_00238fa4;
                  }
                }
                goto LAB_00238dcc;
              }
            }
            goto LAB_00238fa4;
          }
          break;
        case 5:
          if ((param_4 != 0) && ((uVar5 & 4) == 0)) {
            lVar29 = *param_1;
            lVar25 = (ulong)*(uint *)(param_3 + 0xc) * 0x14;
            uVar3 = *(undefined4 *)(*(long *)(param_3 + 0x18) + lVar25);
            uVar10 = FUN_0023122c(*(undefined8 *)(lVar29 + 0x48),*(long *)(param_3 + 0x18) + lVar25,
                                  uVar5,&local_12);
            if ((uVar10 == 0) && (uVar10 = FUN_0023f1d8(lVar26 + 8,uVar3,&local_16), uVar10 == 0)) {
              uVar19 = *(ushort *)(param_3 + 0xc);
              for (uVar36 = 1; uVar18 = uVar19 - uVar36 & 0xffff, uVar36 <= *(uint *)(param_3 + 0xc)
                  ; uVar36 = uVar36 + 1 & 0xffff) {
                uVar10 = FUN_00230be4(*(undefined8 *)(lVar29 + 0x48),
                                      *(undefined2 *)
                                       (*(long *)(param_3 + 0x18) + (ulong)uVar18 * 0x14),&local_12)
                ;
                if (uVar10 != 0) goto LAB_00238fa4;
                if ((local_12 != 8) && ((local_12 & 0xff00) == 0)) break;
              }
              if (*(uint *)(param_3 + 0xc) < uVar36) break;
              lVar25 = (ulong)uVar18 * 0x14;
              uVar10 = FUN_0023f1d8(lVar26 + 0x20,
                                    *(undefined2 *)(*(long *)(param_3 + 0x18) + lVar25),&local_14);
              if (uVar10 == 0) {
                if (local_16 < *(ushort *)(lVar26 + 0x40)) {
                  uVar19 = *(ushort *)(*(long *)(lVar26 + 0x48) + (ulong)local_16 * 0x20);
                  if ((uVar19 < *(ushort *)(lVar26 + 0x38)) &&
                     (local_14 < *(ushort *)(lVar26 + 0x50))) {
                    lVar22 = *(long *)(param_3 + 0x18);
                    lVar17 = (ulong)*(uint *)(param_3 + 0xc) * 0x14;
                    uVar23 = *(ushort *)(*(long *)(lVar26 + 0x58) + (ulong)local_14 * 0x10);
                    lVar29 = lVar22 + lVar17;
                    if (*(short *)(lVar22 + lVar25 + 0xe) == *(short *)(lVar29 + 0xe)) {
                      uVar7 = *(ushort *)(lVar29 + 0xc);
                      if (uVar23 <= uVar7) break;
                    }
                    else {
                      uVar7 = uVar23 - 1;
                    }
                    lVar29 = *(long *)(*(long *)(*(long *)(lVar26 + 0x58) + (ulong)local_14 * 0x10 +
                                                8) + (ulong)uVar7 * 8);
                    uVar10 = FUN_002383e0(param_1,*(long *)(lVar26 + 0x48) + (ulong)local_16 * 0x20
                                                  + 8,*(undefined2 *)(lVar22 + lVar17),&local_10,
                                          &local_c);
                    if ((uVar10 == 0) &&
                       (uVar10 = FUN_002383e0(param_1,lVar29 + (ulong)uVar19 * 0x18,
                                              *(undefined2 *)(*(long *)(param_3 + 0x18) + lVar25),
                                              &local_8,&local_4), uVar10 == 0)) {
                      uVar18 = *(uint *)(param_3 + 0xc);
                      lVar20 = *(long *)(param_3 + 0x30) + (ulong)uVar18 * 0x18;
                      *(uint *)(*(long *)(param_3 + 0x30) + (ulong)uVar18 * 0x18) =
                           local_8 - local_10;
                      goto LAB_00239548;
                    }
                    goto LAB_00238fa4;
                  }
                }
                goto LAB_00238dcc;
              }
            }
            goto LAB_00238fa4;
          }
          break;
        case 6:
          if ((param_4 != 0) && ((uVar5 & 8) == 0)) {
            lVar25 = *param_1;
            uVar10 = FUN_0023122c(*(undefined8 *)(lVar25 + 0x48),
                                  *(long *)(param_3 + 0x18) + (ulong)*(uint *)(param_3 + 0xc) * 0x14
                                  ,uVar5,&local_12);
            if ((uVar10 != 0) ||
               (uVar10 = FUN_0023f1d8(lVar26 + 8,
                                      *(undefined2 *)
                                       (*(long *)(param_3 + 0x18) +
                                       (ulong)*(uint *)(param_3 + 0xc) * 0x14),&local_16),
               uVar10 != 0)) goto LAB_00238fa4;
            uVar18 = *(uint *)(param_3 + 0xc);
            if (uVar18 != 0) {
              for (uVar36 = 1; uVar37 = (uVar18 & 0xffff) - uVar36 & 0xffff,
                  uVar36 <= *(uint *)(param_3 + 0xc); uVar36 = uVar36 + 1 & 0xffff) {
                uVar10 = FUN_00230be4(*(undefined8 *)(lVar25 + 0x48),
                                      *(undefined2 *)
                                       (*(long *)(param_3 + 0x18) + (ulong)uVar37 * 0x14),&local_12)
                ;
                if (uVar10 != 0) goto LAB_00238fa4;
                if ((local_12 != 8) && ((local_12 & 0xff00) == 0)) goto LAB_002399f0;
                if (((uVar5 & 0xff00) == 0) || (local_12 == (uVar5 & 0xff00))) break;
              }
              if (uVar36 <= *(uint *)(param_3 + 0xc)) {
                lVar25 = (ulong)uVar37 * 0x14;
                uVar10 = FUN_0023f1d8(lVar26 + 0x20,
                                      *(undefined2 *)(*(long *)(param_3 + 0x18) + lVar25),&local_14)
                ;
                if (uVar10 == 0) {
                  if (local_16 < *(ushort *)(lVar26 + 0x40)) {
                    uVar19 = *(ushort *)(*(long *)(lVar26 + 0x48) + (ulong)local_16 * 0x20);
                    if ((uVar19 < *(ushort *)(lVar26 + 0x38)) &&
                       (local_14 < *(ushort *)(lVar26 + 0x50))) {
                      lVar29 = *(long *)(*(long *)(lVar26 + 0x58) + (ulong)local_14 * 8);
                      uVar10 = FUN_002383e0(param_1,*(long *)(lVar26 + 0x48) +
                                                    (ulong)local_16 * 0x20 + 8,
                                            *(undefined2 *)
                                             (*(long *)(param_3 + 0x18) +
                                             (ulong)*(uint *)(param_3 + 0xc) * 0x14),&local_10,
                                            &local_c);
                      if ((uVar10 == 0) &&
                         (uVar10 = FUN_002383e0(param_1,lVar29 + (ulong)uVar19 * 0x18,
                                                *(undefined2 *)(*(long *)(param_3 + 0x18) + lVar25),
                                                &local_8,&local_4), uVar10 == 0)) {
                        uVar18 = *(uint *)(param_3 + 0xc);
                        lVar20 = *(long *)(param_3 + 0x30) + (ulong)uVar18 * 0x18;
                        *(uint *)(*(long *)(param_3 + 0x30) + (ulong)uVar18 * 0x18) =
                             local_8 - local_10;
                        *(undefined8 *)(lVar20 + 8) = 0;
                        *(uint *)(lVar20 + 4) = local_4 - local_c;
                        *(undefined2 *)(lVar20 + 0x10) = 1;
                        goto LAB_00238dfc;
                      }
                      goto LAB_00238fa4;
                    }
                  }
                  goto LAB_00238dcc;
                }
                goto LAB_00238fa4;
              }
            }
          }
          break;
        case 7:
          cVar4 = *(char *)(lVar29 + lVar25);
          if (cVar4 == '\x02') {
            uVar13 = *(undefined8 *)(*param_1 + 0x48);
            local_4 = FUN_0023122c(uVar13,*(long *)(param_3 + 0x18) +
                                          (ulong)*(uint *)(param_3 + 0xc) * 0x14,uVar5,&local_8);
            uVar10 = local_4;
            if (local_4 == 0) {
              local_4 = FUN_0023f1d8(lVar26 + 0x10,
                                     *(undefined2 *)
                                      (*(long *)(param_3 + 0x18) +
                                      (ulong)*(uint *)(param_3 + 0xc) * 0x14),&local_c);
              uVar10 = local_4;
              if (local_4 == 0) {
                if (*(ushort *)(lVar26 + 8) == 0) break;
                puVar14 = (ushort *)FUN_0023dfd4((ulong)*(ushort *)(lVar26 + 8) << 1,&local_4);
                uVar10 = local_4;
                if (local_4 == 0) {
                  local_4 = FUN_0023f6c4(lVar26 + 0x28,
                                         *(undefined2 *)
                                          (*(long *)(param_3 + 0x18) +
                                          (ulong)*(uint *)(param_3 + 0xc) * 0x14),puVar14,0);
                  if (local_4 == 0 || local_4 == 0xffff) {
                    puVar15 = (ushort *)(*(long *)(lVar26 + 0x48) + (ulong)*puVar14 * 0x10);
                    if (puVar15 == (ushort *)0x0) {
                      local_4 = FUN_0023e074(0x1570);
                    }
                    else {
                      uVar21 = 0;
                      for (uVar34 = 0; (uint)uVar34 < (uint)*puVar15;
                          uVar34 = (ulong)((uint)uVar34 + 1 & 0xffff)) {
                        puVar2 = (ushort *)(*(long *)(puVar15 + 4) + uVar34 * 0x18);
                        uVar10 = (uint)*(ushort *)(*(long *)(puVar15 + 4) + uVar34 * 0x18);
                        if (((param_4 == 0xffff) || (uVar10 <= param_4)) &&
                           (uVar18 = *(uint *)(param_3 + 0xc),
                           uVar10 + uVar18 <= *(uint *)(param_3 + 4))) {
                          lVar25 = *(long *)(puVar2 + 4);
                          uVar31 = 1;
                          while( true ) {
                            uVar10 = (uint)uVar31;
                            if (*puVar2 <= uVar10) {
                              local_4 = FUN_0023a958(param_1,*puVar2,puVar2[1],
                                                     *(undefined8 *)(puVar2 + 8),param_3,param_5);
                              goto LAB_00239bc8;
                            }
                            while( true ) {
                              uVar18 = uVar18 + 1 & 0xffff;
                              local_4 = FUN_0023122c(uVar13,*(long *)(param_3 + 0x18) +
                                                            (ulong)uVar18 * 0x14,uVar5,&local_8);
                              if (local_4 == 0) break;
                              if (local_4 != 0xffff) goto LAB_00239bc8;
                              if ((*puVar2 + uVar18) - uVar10 == *(int *)(param_3 + 4))
                              goto LAB_00239d20;
                            }
                            if ((uint)uVar21 < uVar10) {
                              local_4 = FUN_0023f6c4(lVar26 + 0x28,
                                                     *(undefined2 *)
                                                      (*(long *)(param_3 + 0x18) +
                                                      (ulong)uVar18 * 0x14),puVar14 + uVar31,0);
                              if (local_4 != 0 && local_4 != 0xffff) goto LAB_00239bc8;
                              uVar21 = uVar31;
                            }
                            if (*(ushort *)(lVar25 + uVar31 * 2 + -2) != puVar14[uVar31]) break;
                            uVar31 = (ulong)(uVar10 + 1 & 0xffff);
                          }
                        }
LAB_00239d20:
                      }
                      local_4 = 0xffff;
                    }
                  }
                  else if (puVar14 == (ushort *)0x0) goto LAB_00239d50;
LAB_00239bc8:
                  FUN_0023e068(puVar14);
LAB_00239d50:
                  uVar10 = local_4;
                }
              }
            }
          }
          else if (cVar4 == '\x03') {
            uVar13 = *(undefined8 *)(*param_1 + 0x48);
            uVar10 = FUN_0023122c(uVar13,*(long *)(param_3 + 0x18) +
                                         (ulong)*(uint *)(param_3 + 0xc) * 0x14,uVar5,&local_4);
            if (uVar10 == 0) {
              if (((param_4 != 0xffff) && (param_4 < *(ushort *)(lVar26 + 8))) ||
                 (*(uint *)(param_3 + 4) < (uint)*(ushort *)(lVar26 + 8) + *(int *)(param_3 + 0xc)))
              break;
              uVar36 = 1;
              lVar25 = *(long *)(lVar26 + 0x10);
              for (uVar37 = 1; uVar19 = *(ushort *)(lVar26 + 8), uVar18 = (uint)uVar19,
                  uVar37 < uVar19; uVar37 = uVar37 + 1 & 0xffff) {
                while( true ) {
                  uVar10 = FUN_0023122c(uVar13,*(long *)(param_3 + 0x18) + (ulong)uVar36 * 0x14,
                                        uVar5,&local_4);
                  if (uVar10 == 0) break;
                  if ((uVar10 != 0xffff) ||
                     ((*(ushort *)(lVar26 + 8) + uVar36) - uVar37 == *(int *)(param_3 + 4)))
                  goto LAB_00238fa4;
                  uVar36 = uVar36 + 1 & 0xffff;
                }
                uVar10 = FUN_0023f1d8(lVar25 + (ulong)uVar37 * 0x18,
                                      *(undefined2 *)
                                       (*(long *)(param_3 + 0x18) + (ulong)uVar36 * 0x14),&local_8);
                if (uVar10 != 0) goto LAB_00238fa4;
                uVar36 = uVar36 + 1 & 0xffff;
              }
              uVar19 = *(ushort *)(lVar26 + 10);
              uVar13 = *(undefined8 *)(lVar26 + 0x18);
LAB_00239a50:
              uVar10 = FUN_0023a958(param_1,uVar18,uVar19,uVar13,param_3,param_5);
              goto LAB_00238f04;
            }
          }
          else {
            if (cVar4 != '\x01') {
LAB_00238efc:
              uVar13 = 0x157f;
              goto LAB_00238f00;
            }
            uVar13 = *(undefined8 *)(*param_1 + 0x48);
            uVar10 = FUN_0023122c(uVar13,*(long *)(param_3 + 0x18) +
                                         (ulong)*(uint *)(param_3 + 0xc) * 0x14,uVar5,&local_4);
            if (uVar10 == 0) {
              uVar10 = FUN_0023f1d8(lVar26 + 8,
                                    *(undefined2 *)
                                     (*(long *)(param_3 + 0x18) +
                                     (ulong)*(uint *)(param_3 + 0xc) * 0x14),&local_8);
              if (uVar10 == 0) {
                puVar14 = *(ushort **)(*(long *)(lVar26 + 0x28) + (ulong)(ushort)local_8 * 0x10 + 8)
                ;
                puVar15 = puVar14 + (ulong)*(ushort *)
                                            (*(long *)(lVar26 + 0x28) +
                                            (ulong)(ushort)local_8 * 0x10) * 0xc;
                for (; puVar15 != puVar14; puVar14 = puVar14 + 0xc) {
                  if (((param_4 == 0xffff) || (*puVar14 <= param_4)) &&
                     (uVar36 = *(uint *)(param_3 + 0xc), *puVar14 + uVar36 <= *(uint *)(param_3 + 4)
                     )) {
                    uVar37 = 1;
                    while( true ) {
                      uVar18 = (uint)*puVar14;
                      if (*puVar14 <= uVar37) {
                        uVar19 = puVar14[1];
                        uVar13 = *(undefined8 *)(puVar14 + 8);
                        goto LAB_00239a50;
                      }
                      while( true ) {
                        uVar36 = uVar36 + 1 & 0xffff;
                        uVar10 = FUN_0023122c(uVar13,*(long *)(param_3 + 0x18) +
                                                     (ulong)uVar36 * 0x14,uVar5,&local_4);
                        if (uVar10 == 0) break;
                        if (uVar10 != 0xffff) goto LAB_00238fa4;
                        if ((*puVar14 + uVar36) - uVar37 == *(int *)(param_3 + 4))
                        goto LAB_00239ae0;
                      }
                      if (*(uint *)(*(long *)(param_3 + 0x18) + (ulong)uVar36 * 0x14) !=
                          (uint)*(ushort *)(*(long *)(puVar14 + 4) + (ulong)uVar37 * 2 + -2)) break;
                      uVar37 = uVar37 + 1 & 0xffff;
                    }
                  }
LAB_00239ae0:
                }
LAB_002399f0:
                uVar10 = 0xffff;
              }
            }
          }
          goto LAB_00238fa4;
        case 8:
          cVar4 = *(char *)(lVar29 + lVar25);
          if (cVar4 == '\x02') {
            uVar13 = *(undefined8 *)(*param_1 + 0x48);
            local_4 = FUN_0023122c(uVar13,*(long *)(param_3 + 0x18) +
                                          (ulong)*(uint *)(param_3 + 0xc) * 0x14,uVar5,&local_8);
            uVar10 = local_4;
            if (local_4 == 0) {
              local_4 = FUN_0023f1d8(lVar26 + 8,
                                     *(undefined2 *)
                                      (*(long *)(param_3 + 0x18) +
                                      (ulong)*(uint *)(param_3 + 0xc) * 0x14),&local_c);
              uVar10 = local_4;
              if (local_4 == 0) {
                if (*(short *)(lVar26 + 0x40) == 0) break;
                puVar14 = (ushort *)FUN_0023dfd4((ulong)*(ushort *)(lVar26 + 0x20) << 1,&local_4);
                uVar10 = local_4;
                if (local_4 == 0) {
                  puVar15 = (ushort *)FUN_0023dfd4((ulong)*(ushort *)(lVar26 + 0x40) << 1,&local_4);
                  if (local_4 == 0) {
                    psVar16 = (short *)FUN_0023dfd4((ulong)*(ushort *)(lVar26 + 0x60) << 1,&local_4)
                    ;
                    if (local_4 == 0) {
                      local_4 = FUN_0023f6c4(lVar26 + 0x48,
                                             *(undefined2 *)
                                              (*(long *)(param_3 + 0x18) +
                                              (ulong)*(uint *)(param_3 + 0xc) * 0x14),puVar15,0);
                      if (local_4 == 0 || local_4 == 0xffff) {
                        puVar2 = (ushort *)(*(long *)(lVar26 + 0x88) + (ulong)*puVar15 * 0x10);
                        if (puVar2 == (ushort *)0x0) {
                          local_4 = FUN_0023e074(0x1570);
                        }
                        else {
                          uVar10 = 0;
                          uVar18 = 0;
                          local_40 = 1;
                          local_50 = 0;
                          while ((uint)local_50 < *puVar2) {
                            lVar25 = *(long *)(puVar2 + 4) + local_50 * 0x28;
                            uVar36 = (uint)*(ushort *)(lVar25 + 0x22);
                            if (param_4 == 0xffff || uVar36 <= param_4) {
                              uVar37 = *(uint *)(param_3 + 0xc);
                              if (*(ushort *)(lVar25 + 0x20) <= uVar37) {
                                uVar19 = *(ushort *)(lVar25 + 0x24);
                                if (uVar36 + uVar19 + uVar37 <= *(uint *)(param_3 + 4)) {
                                  local_88 = *(ushort **)(lVar25 + 8);
                                  lVar29 = *(long *)(lVar25 + 0x10);
                                  uVar27 = *(undefined8 *)(lVar25 + 0x18);
                                  uVar8 = *(undefined2 *)(lVar25 + 0x26);
                                  uVar30 = (uint)*(ushort *)(lVar25 + 0x20);
                                  if (uVar30 != 0) {
                                    lVar17 = *(long *)(*(long *)(puVar2 + 4) + local_50 * 0x28);
                                    lVar25 = 0;
                                    puVar24 = puVar14;
                                    while( true ) {
                                      uVar37 = uVar37 - 1;
                                      uVar28 = (uint)lVar25;
                                      if (uVar30 <= (uVar28 & 0xffff)) break;
                                      while( true ) {
                                        uVar37 = uVar37 & 0xffff;
                                        local_4 = FUN_0023122c(uVar13,*(long *)(param_3 + 0x18) +
                                                                      (ulong)uVar37 * 0x14,uVar5,
                                                               &local_8);
                                        if (local_4 == 0) break;
                                        if (local_4 != 0xffff) goto LAB_0023a2ac;
                                        uVar37 = uVar37 + 1;
                                        if (uVar37 == uVar30 - uVar28) goto LAB_0023a640;
                                      }
                                      if (uVar10 <= (uVar28 & 0xffff)) {
                                        local_4 = FUN_0023f6c4(lVar26 + 0x28,
                                                               *(undefined2 *)
                                                                (*(long *)(param_3 + 0x18) +
                                                                (ulong)uVar37 * 0x14),puVar24,0);
                                        if (local_4 != 0 && local_4 != 0xffff) goto LAB_0023a2ac;
                                        uVar10 = uVar28 & 0xffff;
                                      }
                                      lVar22 = lVar25 * 2;
                                      lVar25 = lVar25 + 1;
                                      if (*puVar24 != *(ushort *)(lVar17 + lVar22))
                                      goto LAB_0023a640;
                                      puVar24 = puVar24 + 1;
                                    }
                                  }
                                  uVar30 = *(uint *)(param_3 + 0xc);
                                  uVar37 = 1;
                                  puVar24 = puVar15;
                                  while( true ) {
                                    uVar30 = uVar30 + 1 & 0xffff;
                                    puVar24 = puVar24 + 1;
                                    uVar28 = uVar37 & 0xffff;
                                    if (uVar36 <= uVar28) break;
                                    while( true ) {
                                      local_4 = FUN_0023122c(uVar13,*(long *)(param_3 + 0x18) +
                                                                    (ulong)uVar30 * 0x14,uVar5,
                                                             &local_8);
                                      if (local_4 == 0) break;
                                      if (local_4 != 0xffff) goto LAB_0023a2ac;
                                      if (((uVar30 + uVar36) - uVar37) + (uint)uVar19 ==
                                          *(int *)(param_3 + 4)) goto LAB_0023a640;
                                      uVar30 = uVar30 + 1 & 0xffff;
                                    }
                                    if (local_40 <= uVar28) {
                                      local_4 = FUN_0023f6c4(lVar26 + 0x48,
                                                             *(undefined2 *)
                                                              (*(long *)(param_3 + 0x18) +
                                                              (ulong)uVar30 * 0x14),puVar24,0);
                                      if (local_4 != 0 && local_4 != 0xffff) goto LAB_0023a2ac;
                                      local_40 = uVar28;
                                    }
                                    uVar37 = uVar37 + 1;
                                    if (*puVar24 != *local_88) goto LAB_0023a640;
                                    local_88 = local_88 + 1;
                                  }
                                  lVar25 = 0;
                                  psVar35 = psVar16;
                                  while( true ) {
                                    uVar37 = (uint)lVar25;
                                    if ((uint)uVar19 <= (uVar37 & 0xffff)) {
                                      local_4 = FUN_0023a958(param_1,uVar36,uVar8,uVar27,param_3,
                                                             param_5);
                                      goto LAB_0023a2ac;
                                    }
                                    while( true ) {
                                      local_4 = FUN_0023122c(uVar13,*(long *)(param_3 + 0x18) +
                                                                    (ulong)uVar30 * 0x14,uVar5,
                                                             &local_8);
                                      if (local_4 == 0) break;
                                      if (local_4 != 0xffff) goto LAB_0023a2ac;
                                      if ((uVar30 + uVar19) - uVar37 == *(int *)(param_3 + 4))
                                      goto LAB_0023a640;
                                      uVar30 = uVar30 + 1 & 0xffff;
                                    }
                                    if (uVar18 <= (uVar37 & 0xffff)) {
                                      local_4 = FUN_0023f6c4(lVar26 + 0x68,
                                                             *(undefined2 *)
                                                              (*(long *)(param_3 + 0x18) +
                                                              (ulong)uVar30 * 0x14),psVar35,0);
                                      if (local_4 != 0 && local_4 != 0xffff) goto LAB_0023a2ac;
                                      uVar18 = uVar37 & 0xffff;
                                    }
                                    lVar17 = lVar25 * 2;
                                    lVar25 = lVar25 + 1;
                                    if (*psVar35 != *(short *)(lVar29 + lVar17)) break;
                                    uVar30 = uVar30 + 1 & 0xffff;
                                    psVar35 = psVar35 + 1;
                                  }
                                }
                              }
                            }
LAB_0023a640:
                            local_50 = (ulong)((uint)local_50 + 1) & 0xffffffff0000ffff;
                          }
                          local_4 = 0xffff;
                        }
                      }
LAB_0023a2ac:
                      if (psVar16 != (short *)0x0) {
                        FUN_0023e068();
                      }
                    }
                    if (puVar15 != (ushort *)0x0) {
                      FUN_0023e068(puVar15);
                    }
                  }
                  if (puVar14 != (ushort *)0x0) goto LAB_00239bc8;
                  goto LAB_00239d50;
                }
              }
            }
          }
          else if (cVar4 == '\x03') {
            uVar13 = *(undefined8 *)(*param_1 + 0x48);
            uVar10 = FUN_0023122c(uVar13,*(long *)(param_3 + 0x18) +
                                         (ulong)*(uint *)(param_3 + 0xc) * 0x14,uVar5,&local_4);
            if (uVar10 == 0) {
              uVar18 = (uint)*(ushort *)(lVar26 + 0x18);
              if (param_4 == 0xffff || uVar18 <= param_4) {
                uVar36 = *(uint *)(param_3 + 0xc);
                if (*(ushort *)(lVar26 + 8) <= uVar36) {
                  uVar19 = *(ushort *)(lVar26 + 0x28);
                  if (uVar18 + uVar19 + uVar36 <= *(uint *)(param_3 + 4)) {
                    uVar37 = (uint)*(ushort *)(lVar26 + 8);
                    if (uVar37 == 0) {
LAB_0023a7d4:
                      uVar36 = (uint)*(ushort *)(param_3 + 0xc);
                      lVar25 = 0;
                      lVar29 = *(long *)(lVar26 + 0x20);
                      while (((uint)lVar25 & 0xffff) < uVar18) {
                        while( true ) {
                          if ((uVar36 <= *(uint *)(param_3 + 0xc)) ||
                             (uVar10 = FUN_0023122c(uVar13,*(long *)(param_3 + 0x18) +
                                                           (ulong)uVar36 * 0x14,uVar5,&local_4),
                             uVar10 == 0)) break;
                          if (uVar10 != 0xffff) goto LAB_00238fa4;
                          if (((uVar36 + uVar18) - (uint)lVar25) + (uint)uVar19 ==
                              *(int *)(param_3 + 4)) goto switchD_00238d54_default;
                          uVar36 = uVar36 + 1 & 0xffff;
                        }
                        lVar17 = lVar25 * 0x18;
                        lVar25 = lVar25 + 1;
                        uVar10 = FUN_0023f1d8(lVar29 + lVar17,
                                              *(undefined2 *)
                                               (*(long *)(param_3 + 0x18) + (ulong)uVar36 * 0x14),
                                              &local_8);
                        if (uVar10 != 0) goto LAB_00238fa4;
                        uVar36 = uVar36 + 1 & 0xffff;
                      }
                      lVar29 = *(long *)(lVar26 + 0x30);
                      lVar25 = 0;
                      while( true ) {
                        if ((uint)uVar19 <= ((uint)lVar25 & 0xffff)) break;
                        while( true ) {
                          uVar10 = FUN_0023122c(uVar13,*(long *)(param_3 + 0x18) +
                                                       (ulong)uVar36 * 0x14,uVar5,&local_4);
                          if (uVar10 == 0) break;
                          if (uVar10 != 0xffff) goto LAB_00238fa4;
                          if ((uVar36 + uVar19) - (uint)lVar25 == *(int *)(param_3 + 4))
                          goto switchD_00238d54_default;
                          uVar36 = uVar36 + 1 & 0xffff;
                        }
                        lVar17 = lVar25 * 0x18;
                        lVar25 = lVar25 + 1;
                        uVar10 = FUN_0023f1d8(lVar29 + lVar17,
                                              *(undefined2 *)
                                               (*(long *)(param_3 + 0x18) + (ulong)uVar36 * 0x14),
                                              &local_8);
                        if (uVar10 != 0) goto LAB_00238fa4;
                        uVar36 = uVar36 + 1 & 0xffff;
                      }
                      uVar19 = *(ushort *)(lVar26 + 0x38);
                      uVar13 = *(undefined8 *)(lVar26 + 0x40);
                      goto LAB_00239a50;
                    }
                    lVar25 = *(long *)(lVar26 + 0x10);
                    uVar30 = 0;
                    do {
                      if (uVar37 <= (uVar30 & 0xffff)) goto LAB_0023a7d4;
                      while( true ) {
                        lVar29 = (ulong)(uVar36 - 1 & 0xffff) * 0x14;
                        uVar36 = uVar36 - 1 & 0xffff;
                        uVar10 = FUN_0023122c(uVar13,*(long *)(param_3 + 0x18) + lVar29,uVar5,
                                              &local_4);
                        if (uVar10 == 0) break;
                        if (uVar10 != 0xffff) goto LAB_00238fa4;
                        if (uVar36 + 1 == uVar37 - uVar30) goto switchD_00238d54_default;
                      }
                      uVar30 = uVar30 + 1;
                      uVar10 = FUN_0023f1d8(lVar25,*(undefined2 *)
                                                    (*(long *)(param_3 + 0x18) + lVar29),&local_8);
                      lVar25 = lVar25 + 0x18;
                    } while (uVar10 == 0);
                    goto LAB_00238fa4;
                  }
                }
              }
              break;
            }
          }
          else {
            if (cVar4 != '\x01') goto LAB_00238efc;
            uVar27 = *(undefined8 *)(*param_1 + 0x48);
            uVar10 = FUN_0023122c(uVar27,*(long *)(param_3 + 0x18) +
                                         (ulong)*(uint *)(param_3 + 0xc) * 0x14,uVar5,&local_4);
            if (uVar10 == 0) {
              uVar10 = FUN_0023f1d8(lVar26 + 8,
                                    *(undefined2 *)
                                     (*(long *)(param_3 + 0x18) +
                                     (ulong)*(uint *)(param_3 + 0xc) * 0x14),&local_8);
              if (uVar10 == 0) {
                puVar33 = *(undefined8 **)
                           (*(long *)(lVar26 + 0x28) + (ulong)(ushort)local_8 * 0x10 + 8);
                puVar32 = puVar33 + (ulong)*(ushort *)
                                            (*(long *)(lVar26 + 0x28) +
                                            (ulong)(ushort)local_8 * 0x10) * 5;
                for (; puVar32 != puVar33; puVar33 = puVar33 + 5) {
                  uVar18 = (uint)*(ushort *)((long)puVar33 + 0x22);
                  if (param_4 == 0xffff || uVar18 <= param_4) {
                    uVar23 = *(ushort *)(puVar33 + 4);
                    uVar36 = *(uint *)(param_3 + 0xc);
                    if (uVar23 <= uVar36) {
                      uVar7 = *(ushort *)((long)puVar33 + 0x24);
                      if (uVar18 + uVar7 + uVar36 <= *(uint *)(param_3 + 4)) {
                        puVar14 = (ushort *)puVar33[1];
                        lVar26 = puVar33[2];
                        uVar13 = puVar33[3];
                        uVar19 = *(ushort *)((long)puVar33 + 0x26);
                        if (uVar23 == 0) {
LAB_0023a03c:
                          uVar37 = *(uint *)(param_3 + 0xc);
                          uVar36 = 1;
                          do {
                            uVar37 = uVar37 + 1 & 0xffff;
                            if (uVar18 <= (uVar36 & 0xffff)) {
                              lVar25 = 0;
                              goto LAB_0023a058;
                            }
                            while( true ) {
                              uVar10 = FUN_0023122c(uVar27,*(long *)(param_3 + 0x18) +
                                                           (ulong)uVar37 * 0x14,uVar5,&local_4);
                              if (uVar10 == 0) break;
                              if (uVar10 != 0xffff) goto LAB_00238fa4;
                              if (((uVar37 + uVar18) - uVar36) + (uint)uVar7 ==
                                  *(int *)(param_3 + 4)) goto LAB_0023a180;
                              uVar37 = uVar37 + 1 & 0xffff;
                            }
                            uVar36 = uVar36 + 1;
                            uVar23 = *puVar14;
                            puVar14 = puVar14 + 1;
                          } while (*(uint *)(*(long *)(param_3 + 0x18) + (ulong)uVar37 * 0x14) ==
                                   (uint)uVar23);
                        }
                        else {
                          uVar37 = 0;
                          puVar15 = (ushort *)*puVar33;
                          do {
                            if ((uint)uVar23 <= (uVar37 & 0xffff)) goto LAB_0023a03c;
                            while( true ) {
                              uVar36 = uVar36 - 1 & 0xffff;
                              uVar10 = FUN_0023122c(uVar27,*(long *)(param_3 + 0x18) +
                                                           (ulong)uVar36 * 0x14,uVar5,&local_4);
                              if (uVar10 == 0) break;
                              if (uVar10 != 0xffff) goto LAB_00238fa4;
                              if (uVar36 + 1 == uVar23 - uVar37) goto LAB_0023a180;
                            }
                            uVar37 = uVar37 + 1;
                            uVar9 = *puVar15;
                            puVar15 = puVar15 + 1;
                          } while (*(uint *)(*(long *)(param_3 + 0x18) + (ulong)uVar36 * 0x14) ==
                                   (uint)uVar9);
                        }
                      }
                    }
                  }
LAB_0023a180:
                }
                goto LAB_002399f0;
              }
            }
          }
          goto LAB_00238fa4;
        }
        goto switchD_00238d54_default;
      }
    }
    uVar10 = 0xffff;
  }
  else {
    uVar10 = FUN_0023e074(0xffff);
  }
  return uVar10;
LAB_0023a058:
  if ((uint)uVar7 <= ((uint)lVar25 & 0xffff)) goto LAB_00239a50;
  while( true ) {
    uVar10 = FUN_0023122c(uVar27,*(long *)(param_3 + 0x18) + (ulong)uVar37 * 0x14,uVar5,&local_4);
    if (uVar10 == 0) break;
    if (uVar10 != 0xffff) goto LAB_00238fa4;
    if ((uVar37 + uVar7) - (uint)lVar25 == *(int *)(param_3 + 4)) goto LAB_0023a180;
    uVar37 = uVar37 + 1 & 0xffff;
  }
  lVar29 = lVar25 * 2;
  lVar25 = lVar25 + 1;
  if (*(uint *)(*(long *)(param_3 + 0x18) + (ulong)uVar37 * 0x14) !=
      (uint)*(ushort *)(lVar26 + lVar29)) goto LAB_0023a180;
  uVar37 = uVar37 + 1 & 0xffff;
  goto LAB_0023a058;
LAB_00239000:
  if (*(ushort *)(lVar25 + -2) != extraout_w11) goto LAB_0023905c;
  plVar12 = param_1 + 1;
  if (uVar36 == 0) {
    uVar21 = extraout_x9_00;
    uVar34 = extraout_x10;
    if ((int)extraout_x9_00 == 0) {
      return 0;
    }
  }
  else {
    FUN_0023855c(plVar12,lVar25,uVar36,*(long *)(param_3 + 0x30) + (ulong)uVar18 * 0x18);
    lVar25 = extraout_x8_00;
    uVar21 = extraout_x9_01;
    uVar34 = extraout_x10_00;
    plVar12 = extraout_x11;
    if ((int)extraout_x9_01 == 0) goto LAB_00238f90;
  }
  uVar21 = uVar21 & 0xffffffff;
  lVar29 = *(long *)(param_3 + 0x30) + (ulong)*(uint *)(param_3 + 0xc) * 0x18;
  lVar25 = lVar25 + (uVar34 & 0xffffffff) * 2;
LAB_00239054:
  FUN_0023855c(plVar12,lVar25,uVar21,lVar29);
  goto LAB_00238f90;
LAB_0023905c:
  lVar25 = lVar25 + (ulong)(uint)((int)extraout_x10 + iVar11) * 2 + 2;
  uVar37 = (int)uVar21 - 1U & 0xffff;
  uVar21 = (ulong)uVar37;
  if (uVar37 == 0) goto LAB_00238f88;
  goto LAB_00239000;
LAB_00238f88:
  uVar10 = 0xffff;
  *(uint *)(param_3 + 0xc) = uVar18;
LAB_00238f90:
  if (*(short *)(lVar26 + 0x22) != 0) {
    *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
  }
LAB_00238fa4:
  if (uVar10 != 0xffff) {
    return uVar10;
  }
switchD_00238d54_default:
  local_3c = local_3c + 1 & 0xffff;
  goto LAB_00238d04;
}

