// 功能：功能未能确认；根据 (short)lVar9 分派处理分支。
// rea decompile_all
// name: FUN_00231d64
// address: 0x231d64
// body: available
// range: 0x231d64-0x23369f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00231d64(long *param_1,uint param_2,long param_3,uint param_4,int param_5)

{
  long lVar1;
  long *plVar2;
  char cVar3;
  undefined2 uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  bool bVar8;
  long lVar9;
  bool bVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  undefined8 uVar14;
  long lVar15;
  ushort *puVar16;
  ushort *puVar17;
  short *psVar18;
  undefined2 uVar19;
  ulong uVar20;
  long lVar21;
  long *plVar22;
  ushort *puVar23;
  long *plVar24;
  long lVar25;
  undefined8 *puVar26;
  short *psVar27;
  long lVar28;
  undefined8 *puVar29;
  short sVar30;
  long lVar31;
  ulong uVar32;
  ulong uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint local_6c;
  uint local_68;
  uint local_64;
  ushort *local_58;
  ulong local_40;
  uint local_28;
  undefined1 auStack_8 [2];
  ushort local_6;
  uint local_4;
  
  param_4 = param_4 & 0xffff;
  param_5 = param_5 + 1;
  if (100 < param_5) {
    uVar11 = FUN_0023e074(0xffff);
    return uVar11;
  }
  if ((param_2 & 0xffff) < (uint)*(ushort *)(param_1 + 0xb)) {
    local_28 = 0;
    plVar2 = (long *)(param_1[9] + (ulong)(param_2 & 0xffff) * 0x10);
    uVar4 = *(undefined2 *)((long)plVar2 + 10);
    lVar9 = plVar2[1];
    for (; local_28 < *(ushort *)((long)plVar2 + 0xc); local_28 = local_28 + 1 & 0xffff) {
      lVar28 = (ulong)local_28 * 0x90;
      lVar31 = *plVar2;
      lVar15 = lVar31 + lVar28;
      switch((short)lVar9) {
      case 1:
        if (param_4 != 0) {
          plVar24 = (long *)*param_1;
          uVar11 = FUN_0023122c(plVar24,*(long *)(param_3 + 0x18) +
                                        (ulong)*(uint *)(param_3 + 0xc) * 0x14,uVar4,&local_4);
          if ((uVar11 == 0) &&
             (uVar11 = FUN_0023f1d8(lVar15 + 0x10,
                                    *(undefined2 *)
                                     (*(long *)(param_3 + 0x18) +
                                     (ulong)*(uint *)(param_3 + 0xc) * 0x14),&local_6), uVar11 == 0)
             ) {
            if (*(char *)(lVar15 + 0x28) == '\x01') {
              uVar36 = *(int *)(*(long *)(param_3 + 0x18) + (ulong)*(uint *)(param_3 + 0xc) * 0x14)
                       + (uint)*(ushort *)(lVar31 + lVar28) & 0xffff;
            }
            else {
              if ((*(char *)(lVar15 + 0x28) != '\x02') || (*(ushort *)(lVar15 + 8) <= local_6))
              goto LAB_00231ed8;
              uVar36 = (uint)*(ushort *)(*(long *)(lVar31 + lVar28) + (ulong)local_6 * 2);
            }
            uVar11 = FUN_0022feec(param_3,uVar36,param_5 == 1);
            uVar34 = 0;
joined_r0x00232134:
            if (uVar11 == 0) {
              if (plVar24 == (long *)0x0) {
                return uVar34;
              }
              if (*plVar24 == 0) {
                return uVar34;
              }
              uVar11 = FUN_002310d8(plVar24,uVar36,(short)local_4);
              if (uVar11 == 0 || uVar11 == 0xffff) {
                return uVar34;
              }
            }
          }
LAB_00231f24:
          uVar36 = uVar11;
          goto LAB_00232020;
        }
        break;
      case 2:
        if (param_4 != 0) {
          plVar24 = (long *)*param_1;
          uVar36 = FUN_0023122c(plVar24,*(long *)(param_3 + 0x18) +
                                        (ulong)*(uint *)(param_3 + 0xc) * 0x14,uVar4,&local_4);
          if ((uVar36 == 0) &&
             (uVar36 = FUN_0023f1d8(lVar15 + 8,
                                    *(undefined2 *)
                                     (*(long *)(param_3 + 0x18) +
                                     (ulong)*(uint *)(param_3 + 0xc) * 0x14),&local_6), uVar36 == 0)
             ) {
            if (*(ushort *)(lVar15 + 0x22) <= local_6) {
LAB_00231ed8:
              uVar14 = 0x1570;
LAB_00231edc:
              uVar11 = FUN_0023e074(uVar14);
              goto LAB_00231f24;
            }
            lVar15 = *(long *)(*(long *)(lVar31 + lVar28) + (ulong)local_6 * 0x10);
            uVar5 = *(ushort *)(*(long *)(lVar31 + lVar28) + (ulong)local_6 * 0x10 + 8);
            uVar36 = FUN_0022fd10(param_3,1,uVar5,lVar15,0xffffffff);
            if (uVar36 == 0) {
              if (plVar24 == (long *)0x0) {
                return 0;
              }
              if (*plVar24 == 0) {
                return 0;
              }
              if ((short)local_4 == 4) {
                local_4 = CONCAT22(local_4._2_2_,2);
              }
              lVar28 = 0;
              do {
                if ((uint)uVar5 <= ((uint)lVar28 & 0xffff)) goto LAB_00232020;
                lVar31 = lVar28 * 2;
                lVar28 = lVar28 + 1;
                uVar11 = FUN_002310d8(plVar24,*(undefined2 *)(lVar15 + lVar31),(short)local_4);
              } while (uVar11 == 0 || uVar11 == 0xffff);
              goto LAB_00231f24;
            }
          }
          goto LAB_00232020;
        }
        break;
      case 3:
        if (param_4 != 0) {
          plVar24 = (long *)*param_1;
          uVar11 = FUN_0023122c(plVar24,*(long *)(param_3 + 0x18) +
                                        (ulong)*(uint *)(param_3 + 0xc) * 0x14,uVar4,&local_4);
          if ((uVar11 == 0) &&
             (uVar11 = FUN_0023f1d8(lVar15 + 8,
                                    *(undefined2 *)
                                     (*(long *)(param_3 + 0x18) +
                                     (ulong)*(uint *)(param_3 + 0xc) * 0x14),&local_6), uVar11 == 0)
             ) {
            lVar15 = *(long *)(*(long *)(lVar31 + lVar28) + (ulong)local_6 * 0x10);
            if ((code *)param_1[2] == (code *)0x0) {
              uVar20 = 0;
            }
            else {
              uVar11 = (*(code *)param_1[2])
                                 (*(undefined4 *)(param_3 + 0x10),
                                  *(undefined2 *)
                                   (*(long *)(param_3 + 0x18) +
                                   (ulong)*(uint *)(param_3 + 0xc) * 0x14),
                                  *(undefined2 *)
                                   (*(long *)(lVar31 + lVar28) + (ulong)local_6 * 0x10 + 8),lVar15,
                                  param_1[1]);
              uVar20 = (ulong)(uVar11 & 0xffff);
            }
            uVar36 = (uint)*(ushort *)(lVar15 + uVar20 * 2);
            uVar11 = FUN_0022feec(param_3,uVar36,param_5 == 1);
            uVar34 = uVar11;
            goto joined_r0x00232134;
          }
          goto LAB_00231f24;
        }
        break;
      case 4:
        plVar24 = (long *)*param_1;
        uVar36 = FUN_0023122c(plVar24,*(long *)(param_3 + 0x18) +
                                      (ulong)*(uint *)(param_3 + 0xc) * 0x14,uVar4,&local_4);
        if (uVar36 == 0) {
          bVar10 = (short)local_4 == 8;
          uVar11 = local_4 & 0xff00;
          uVar36 = FUN_0023f1d8(lVar15 + 8,
                                *(undefined2 *)
                                 (*(long *)(param_3 + 0x18) + (ulong)*(uint *)(param_3 + 0xc) * 0x14
                                 ),&local_6);
          if (uVar36 == 0) {
            if (local_6 < *(ushort *)(lVar15 + 0x22)) {
              plVar22 = *(long **)(*(long *)(lVar31 + lVar28) + (ulong)local_6 * 0x10);
              for (sVar30 = *(short *)(*(long *)(lVar31 + lVar28) + (ulong)local_6 * 0x10 + 8);
                  sVar30 != 0; sVar30 = sVar30 + -1) {
                uVar34 = *(uint *)(param_3 + 0xc);
                if (*(ushort *)((long)plVar22 + 10) + uVar34 <= *(uint *)(param_3 + 4)) {
                  lVar15 = *plVar22;
                  if ((param_4 != 0xffff) && (param_4 < *(ushort *)((long)plVar22 + 10))) break;
                  uVar35 = 1;
                  bVar8 = bVar10 || uVar11 != 0;
                  while( true ) {
                    uVar34 = uVar34 + 1 & 0xffff;
                    if (*(ushort *)((long)plVar22 + 10) <= uVar35) {
                      if ((plVar24 != (long *)0x0) && (*plVar24 != 0)) {
                        uVar12 = 4;
                        if (bVar8) {
                          uVar12 = 8;
                        }
                        uVar36 = FUN_002310d8(plVar24,(short)plVar22[1],uVar12);
                        if (uVar36 != 0 && uVar36 != 0xffff) goto LAB_00232020;
                      }
                      if (uVar34 != uVar35 + *(uint *)(param_3 + 0xc)) {
                        uVar11 = FUN_0022ff40(param_3);
                        uVar36 = FUN_0022fe54(param_3,(short)plVar22[1],0xffffffff,uVar11);
                        if (uVar36 != 0) goto LAB_00232020;
                        uVar34 = 0;
                        goto LAB_002322c4;
                      }
                      if (*(short *)(*(long *)(param_3 + 0x18) +
                                     (ulong)*(uint *)(param_3 + 0xc) * 0x14 + 0xe) == 0) {
                        uVar12 = FUN_0022ff40(param_3);
                      }
                      else {
                        uVar12 = 0xffffffff;
                      }
                      uVar36 = FUN_0022fd10(param_3,uVar35,1,plVar22 + 1,0xffffffff,uVar12);
                      if (uVar36 == 0) {
                        return 0;
                      }
                      goto LAB_00232020;
                    }
                    while( true ) {
                      uVar36 = FUN_0023122c(plVar24,*(long *)(param_3 + 0x18) + (ulong)uVar34 * 0x14
                                            ,uVar4,&local_4);
                      if (uVar36 == 0) break;
                      if (uVar36 != 0xffff) goto LAB_00232020;
                      if ((*(ushort *)((long)plVar22 + 10) + uVar34) - uVar35 ==
                          *(int *)(param_3 + 4)) goto LAB_00232480;
                      uVar34 = uVar34 + 1 & 0xffff;
                    }
                    if (((short)local_4 != 8) && ((local_4 & 0xff00) == 0)) {
                      bVar8 = false;
                    }
                    if (*(uint *)(*(long *)(param_3 + 0x18) + (ulong)uVar34 * 0x14) !=
                        (uint)*(ushort *)(lVar15 + (ulong)uVar35 * 2 + -2)) break;
                    uVar35 = uVar35 + 1 & 0xffff;
                  }
                }
LAB_00232480:
                plVar22 = plVar22 + 2;
              }
              uVar36 = 0xffff;
            }
            else {
              uVar35 = FUN_0023e074(0x1570);
LAB_00232200:
              uVar36 = uVar35;
            }
          }
        }
        goto LAB_00232020;
      case 5:
        cVar3 = *(char *)(lVar15 + 0x40);
        if (cVar3 == '\x02') {
          lVar25 = *param_1;
          local_4 = FUN_0023122c(lVar25,*(long *)(param_3 + 0x18) +
                                        (ulong)*(uint *)(param_3 + 0xc) * 0x14,uVar4,&local_6);
          uVar36 = local_4;
          if (local_4 == 0) {
            local_4 = FUN_0023f1d8(lVar15 + 8,
                                   *(undefined2 *)
                                    (*(long *)(param_3 + 0x18) +
                                    (ulong)*(uint *)(param_3 + 0xc) * 0x14),auStack_8);
            uVar36 = local_4;
            if (local_4 == 0) {
              if (*(ushort *)(lVar15 + 0x3a) == 0) break;
              puVar16 = (ushort *)FUN_0023dfd4((ulong)*(ushort *)(lVar15 + 0x3a) << 1,&local_4);
              uVar36 = local_4;
              if (local_4 == 0) {
                local_4 = FUN_0023f6c4(lVar15 + 0x20,
                                       *(undefined2 *)
                                        (*(long *)(param_3 + 0x18) +
                                        (ulong)*(uint *)(param_3 + 0xc) * 0x14),puVar16,0);
                if (local_4 == 0 || local_4 == 0xffff) {
                  plVar24 = (long *)(*(long *)(lVar31 + lVar28) + (ulong)*puVar16 * 0x10);
                  if (plVar24 == (long *)0x0) {
                    local_4 = FUN_0023e074(0x1570);
                  }
                  else {
                    uVar20 = 0;
                    for (uVar33 = 0; (uint)uVar33 < (uint)*(ushort *)(plVar24 + 1);
                        uVar33 = (ulong)((uint)uVar33 + 1 & 0xffff)) {
                      lVar28 = *plVar24 + uVar33 * 0x18;
                      if (((param_4 == 0xffff) || (*(ushort *)(lVar28 + 0x10) <= param_4)) &&
                         (uVar11 = *(uint *)(param_3 + 0xc),
                         *(ushort *)(lVar28 + 0x10) + uVar11 <= *(uint *)(param_3 + 4))) {
                        lVar31 = *(long *)(*plVar24 + uVar33 * 0x18);
                        uVar32 = 1;
                        while( true ) {
                          uVar36 = (uint)uVar32;
                          if (*(ushort *)(lVar28 + 0x10) <= uVar36) {
                            local_4 = FUN_002336a0(param_1,*(ushort *)(lVar28 + 0x10),
                                                   *(undefined2 *)(lVar28 + 0x12),
                                                   *(undefined8 *)(lVar28 + 8),param_3,param_5);
                            goto LAB_00232704;
                          }
                          while( true ) {
                            uVar11 = uVar11 + 1 & 0xffff;
                            local_4 = FUN_0023122c(lVar25,*(long *)(param_3 + 0x18) +
                                                          (ulong)uVar11 * 0x14,uVar4,&local_6);
                            if (local_4 == 0) break;
                            if (local_4 != 0xffff) goto LAB_00232704;
                            if ((int)((*(ushort *)(lVar28 + 0x10) + uVar11) - uVar36) <
                                *(int *)(param_3 + 4)) goto LAB_0023285c;
                          }
                          if ((uint)uVar20 < uVar36) {
                            local_4 = FUN_0023f6c4(lVar15 + 0x20,
                                                   *(undefined2 *)
                                                    (*(long *)(param_3 + 0x18) +
                                                    (ulong)uVar11 * 0x14),puVar16 + uVar32,0);
                            if (local_4 != 0 && local_4 != 0xffff) goto LAB_00232704;
                            uVar20 = uVar32;
                          }
                          if (*(ushort *)(lVar31 + uVar32 * 2 + -2) != puVar16[uVar32]) break;
                          uVar32 = (ulong)(uVar36 + 1 & 0xffff);
                        }
                      }
LAB_0023285c:
                    }
                    local_4 = 0xffff;
                  }
                }
                else if (puVar16 == (ushort *)0x0) goto LAB_0023288c;
LAB_00232704:
                FUN_0023e068(puVar16);
LAB_0023288c:
                uVar36 = local_4;
              }
            }
          }
        }
        else if (cVar3 == '\x03') {
          lVar25 = *param_1;
          uVar36 = FUN_0023122c(lVar25,*(long *)(param_3 + 0x18) +
                                       (ulong)*(uint *)(param_3 + 0xc) * 0x14,uVar4,&local_4);
          if (uVar36 == 0) {
            if (((param_4 == 0xffff) || (*(ushort *)(lVar15 + 0x10) <= param_4)) &&
               (uVar34 = *(uint *)(param_3 + 0xc),
               *(ushort *)(lVar15 + 0x10) + uVar34 <= *(uint *)(param_3 + 4))) {
              lVar28 = *(long *)(lVar31 + lVar28);
              for (uVar35 = 1; uVar11 = (uint)*(ushort *)(lVar15 + 0x10),
                  uVar35 < *(ushort *)(lVar15 + 0x10); uVar35 = uVar35 + 1 & 0xffff) {
                while( true ) {
                  uVar34 = uVar34 + 1 & 0xffff;
                  uVar36 = FUN_0023122c(lVar25,*(long *)(param_3 + 0x18) + (ulong)uVar34 * 0x14,
                                        uVar4,&local_4);
                  if (uVar36 == 0) break;
                  if ((uVar36 != 0xffff) ||
                     ((*(ushort *)(lVar15 + 0x10) + uVar34) - uVar35 == *(int *)(param_3 + 4)))
                  goto LAB_00232020;
                }
                uVar36 = FUN_0023f1d8(lVar28 + (ulong)uVar35 * 0x18,
                                      *(undefined2 *)
                                       (*(long *)(param_3 + 0x18) + (ulong)uVar34 * 0x14),&local_6);
                if (uVar36 != 0) goto LAB_00232020;
              }
              uVar19 = *(undefined2 *)(lVar15 + 0x12);
              lVar15 = *(long *)(lVar15 + 8);
LAB_00232598:
              uVar11 = FUN_002336a0(param_1,uVar11,uVar19,lVar15,param_3,param_5);
              goto LAB_00231f24;
            }
            break;
          }
        }
        else {
          if (cVar3 != '\x01') {
LAB_002329c0:
            uVar14 = 0x157f;
            goto LAB_00231edc;
          }
          lVar25 = *param_1;
          uVar36 = FUN_0023122c(lVar25,*(long *)(param_3 + 0x18) +
                                       (ulong)*(uint *)(param_3 + 0xc) * 0x14,uVar4,&local_4);
          if (uVar36 == 0) {
            uVar36 = FUN_0023f1d8(lVar15 + 8,
                                  *(undefined2 *)
                                   (*(long *)(param_3 + 0x18) +
                                   (ulong)*(uint *)(param_3 + 0xc) * 0x14),&local_6);
            if (uVar36 == 0) {
              plVar24 = *(long **)(*(long *)(lVar31 + lVar28) + (ulong)local_6 * 0x10);
              plVar22 = plVar24 + (ulong)*(ushort *)
                                          (*(long *)(lVar31 + lVar28) + (ulong)local_6 * 0x10 + 8) *
                                  3;
              for (; plVar22 != plVar24; plVar24 = plVar24 + 3) {
                if (((param_4 == 0xffff) || (*(ushort *)(plVar24 + 2) <= param_4)) &&
                   (uVar34 = *(uint *)(param_3 + 0xc),
                   *(ushort *)(plVar24 + 2) + uVar34 <= *(uint *)(param_3 + 4))) {
                  uVar35 = 1;
                  while( true ) {
                    uVar11 = (uint)*(ushort *)(plVar24 + 2);
                    if (*(ushort *)(plVar24 + 2) <= uVar35) {
                      uVar19 = *(undefined2 *)((long)plVar24 + 0x12);
                      lVar15 = plVar24[1];
                      goto LAB_00232598;
                    }
                    while( true ) {
                      uVar34 = uVar34 + 1 & 0xffff;
                      uVar36 = FUN_0023122c(lVar25,*(long *)(param_3 + 0x18) + (ulong)uVar34 * 0x14,
                                            uVar4,&local_4);
                      if (uVar36 == 0) break;
                      if (uVar36 != 0xffff) goto LAB_00232020;
                      if ((*(ushort *)(plVar24 + 2) + uVar34) - uVar35 == *(int *)(param_3 + 4))
                      goto LAB_00232624;
                    }
                    if (*(uint *)(*(long *)(param_3 + 0x18) + (ulong)uVar34 * 0x14) !=
                        (uint)*(ushort *)(*plVar24 + (ulong)uVar35 * 2 + -2)) break;
                    uVar35 = uVar35 + 1 & 0xffff;
                  }
                }
LAB_00232624:
              }
LAB_00232534:
              uVar36 = 0xffff;
            }
          }
        }
        goto LAB_00232020;
      case 6:
        cVar3 = *(char *)(lVar15 + 0x70);
        if (cVar3 == '\x02') {
          lVar25 = *param_1;
          local_4 = FUN_0023122c(lVar25,*(long *)(param_3 + 0x18) +
                                        (ulong)*(uint *)(param_3 + 0xc) * 0x14,uVar4,&local_6);
          uVar36 = local_4;
          if (local_4 == 0) {
            local_4 = FUN_0023f1d8(lVar15 + 8,
                                   *(undefined2 *)
                                    (*(long *)(param_3 + 0x18) +
                                    (ulong)*(uint *)(param_3 + 0xc) * 0x14),auStack_8);
            uVar36 = local_4;
            if (local_4 == 0) {
              if (*(short *)(lVar15 + 0x6e) == 0) break;
              puVar16 = (ushort *)FUN_0023dfd4((ulong)*(ushort *)(lVar15 + 0x6a) << 1,&local_4);
              uVar36 = local_4;
              if (local_4 == 0) {
                puVar17 = (ushort *)FUN_0023dfd4((ulong)*(ushort *)(lVar15 + 0x6e) << 1,&local_4);
                if (local_4 == 0) {
                  psVar18 = (short *)FUN_0023dfd4((ulong)*(ushort *)(lVar15 + 0x6c) << 1,&local_4);
                  if (local_4 == 0) {
                    local_4 = FUN_0023f6c4(lVar15 + 0x38,
                                           *(undefined2 *)
                                            (*(long *)(param_3 + 0x18) +
                                            (ulong)*(uint *)(param_3 + 0xc) * 0x14),puVar17,0);
                    if (local_4 == 0 || local_4 == 0xffff) {
                      plVar24 = (long *)(*(long *)(lVar31 + lVar28) + (ulong)*puVar17 * 0x10);
                      if (plVar24 == (long *)0x0) {
                        local_4 = FUN_0023e074(0x1570);
                      }
                      else {
                        local_6c = 1;
                        local_68 = 0;
                        local_64 = 0;
                        local_40 = 0;
                        while ((uint)local_40 < *(ushort *)(plVar24 + 1)) {
                          lVar28 = *plVar24 + local_40 * 0x28;
                          uVar11 = (uint)*(ushort *)(lVar28 + 0x22);
                          if (param_4 == 0xffff || uVar11 <= param_4) {
                            uVar36 = *(uint *)(param_3 + 0x10);
                            if (*(ushort *)(lVar28 + 0x20) <= uVar36) {
                              uVar5 = *(ushort *)(lVar28 + 0x24);
                              if (uVar11 + uVar5 + *(int *)(param_3 + 0xc) <= *(uint *)(param_3 + 4)
                                 ) {
                                local_58 = *(ushort **)(lVar28 + 8);
                                lVar31 = *(long *)(lVar28 + 0x10);
                                uVar14 = *(undefined8 *)(lVar28 + 0x18);
                                uVar19 = *(undefined2 *)(lVar28 + 0x26);
                                uVar34 = (uint)*(ushort *)(lVar28 + 0x20);
                                if (uVar34 == 0) {
LAB_00232f6c:
                                  uVar34 = *(uint *)(param_3 + 0xc);
                                  uVar36 = 1;
                                  puVar23 = puVar17;
                                  while( true ) {
                                    uVar34 = uVar34 + 1 & 0xffff;
                                    puVar23 = puVar23 + 1;
                                    uVar35 = uVar36 & 0xffff;
                                    if (uVar11 <= uVar35) break;
                                    while( true ) {
                                      local_4 = FUN_0023122c(lVar25,*(long *)(param_3 + 0x18) +
                                                                    (ulong)uVar34 * 0x14,uVar4,
                                                             &local_6);
                                      if (local_4 == 0) break;
                                      if (local_4 != 0xffff) goto LAB_00232dd4;
                                      if (((uVar34 + uVar11) - uVar36) + (uint)uVar5 ==
                                          *(int *)(param_3 + 4)) goto LAB_00233168;
                                      uVar34 = uVar34 + 1 & 0xffff;
                                    }
                                    if (local_6c <= uVar35) {
                                      local_4 = FUN_0023f6c4(lVar15 + 0x38,
                                                             *(undefined2 *)
                                                              (*(long *)(param_3 + 0x18) +
                                                              (ulong)uVar34 * 0x14),puVar23,0);
                                      if (local_4 != 0 && local_4 != 0xffff) goto LAB_00232dd4;
                                      local_6c = uVar35;
                                    }
                                    uVar36 = uVar36 + 1;
                                    if (*puVar23 != *local_58) goto LAB_00233168;
                                    local_58 = local_58 + 1;
                                  }
                                  lVar28 = 0;
                                  psVar27 = psVar18;
                                  while( true ) {
                                    uVar36 = (uint)lVar28 & 0xffff;
                                    if (uVar5 <= uVar36) {
                                      local_4 = FUN_002336a0(param_1,uVar11,uVar19,uVar14,param_3,
                                                             param_5);
                                      goto LAB_00232dd4;
                                    }
                                    while( true ) {
                                      local_4 = FUN_0023122c(lVar25,*(long *)(param_3 + 0x18) +
                                                                    (ulong)uVar34 * 0x14,uVar4,
                                                             &local_6);
                                      if (local_4 == 0) break;
                                      if (local_4 != 0xffff) goto LAB_00232dd4;
                                      if ((uVar34 + uVar5) - (uint)lVar28 == *(int *)(param_3 + 4))
                                      goto LAB_00233168;
                                      uVar34 = uVar34 + 1 & 0xffff;
                                    }
                                    if (local_64 <= uVar36) {
                                      local_4 = FUN_0023f6c4(lVar15 + 0x50,
                                                             *(undefined2 *)
                                                              (*(long *)(param_3 + 0x18) +
                                                              (ulong)uVar34 * 0x14),psVar27,0);
                                      if (local_4 != 0 && local_4 != 0xffff) goto LAB_00232dd4;
                                      local_64 = uVar36;
                                    }
                                    lVar21 = lVar28 * 2;
                                    lVar28 = lVar28 + 1;
                                    if (*psVar27 != *(short *)(lVar31 + lVar21)) break;
                                    uVar34 = uVar34 + 1 & 0xffff;
                                    psVar27 = psVar27 + 1;
                                  }
                                }
                                else {
                                  lVar21 = *(long *)(*plVar24 + local_40 * 0x28);
                                  lVar28 = 0;
                                  do {
                                    uVar35 = (uint)lVar28 & 0xffff;
                                    if (uVar34 <= uVar35) goto LAB_00232f6c;
                                    while( true ) {
                                      uVar36 = uVar36 - 1 & 0xffff;
                                      local_4 = FUN_0023122c(lVar25,*(long *)(param_3 + 0x20) +
                                                                    (ulong)uVar36 * 0x14,uVar4,
                                                             &local_6);
                                      if (local_4 == 0) break;
                                      if (local_4 != 0xffff) goto LAB_00232dd4;
                                      if (uVar34 - (uint)lVar28 == uVar36 + 1) goto LAB_00233168;
                                    }
                                    if (local_68 <= uVar35) {
                                      local_4 = FUN_0023f6c4(lVar15 + 0x20,
                                                             *(undefined2 *)
                                                              (*(long *)(param_3 + 0x20) +
                                                              (ulong)uVar36 * 0x14),puVar16 + lVar28
                                                             ,0);
                                      if (local_4 != 0 && local_4 != 0xffff) goto LAB_00232dd4;
                                      local_68 = uVar35;
                                    }
                                    puVar23 = puVar16 + lVar28;
                                    lVar1 = lVar28 * 2;
                                    lVar28 = lVar28 + 1;
                                  } while (*puVar23 == *(ushort *)(lVar21 + lVar1));
                                }
                              }
                            }
                          }
LAB_00233168:
                          local_40 = (ulong)((uint)local_40 + 1) & 0xffffffff0000ffff;
                        }
                        local_4 = 0xffff;
                      }
                    }
LAB_00232dd4:
                    if (psVar18 != (short *)0x0) {
                      FUN_0023e068();
                    }
                  }
                  if (puVar17 != (ushort *)0x0) {
                    FUN_0023e068(puVar17);
                  }
                }
                if (puVar16 != (ushort *)0x0) goto LAB_00232704;
                goto LAB_0023288c;
              }
            }
          }
        }
        else if (cVar3 == '\x03') {
          lVar25 = *param_1;
          uVar36 = FUN_0023122c(lVar25,*(long *)(param_3 + 0x18) +
                                       (ulong)*(uint *)(param_3 + 0xc) * 0x14,uVar4,&local_4);
          if (uVar36 == 0) {
            uVar11 = (uint)*(ushort *)(lVar15 + 0x22);
            if (param_4 == 0xffff || uVar11 <= param_4) {
              uVar5 = *(ushort *)(lVar15 + 0x20);
              uVar34 = *(uint *)(param_3 + 0x10);
              if (uVar5 <= uVar34) {
                uVar6 = *(ushort *)(lVar15 + 0x24);
                if (uVar11 + uVar6 + *(int *)(param_3 + 0xc) <= *(uint *)(param_3 + 4)) {
                  if (uVar5 == 0) {
LAB_002332ec:
                    uVar34 = (uint)*(ushort *)(param_3 + 0xc);
                    lVar31 = *(long *)(lVar15 + 8);
                    lVar28 = 0;
                    while (((uint)lVar28 & 0xffff) < uVar11) {
                      while( true ) {
                        if ((uVar34 <= *(uint *)(param_3 + 0xc)) ||
                           (uVar36 = FUN_0023122c(lVar25,*(long *)(param_3 + 0x18) +
                                                         (ulong)uVar34 * 0x14,uVar4,&local_4),
                           uVar36 == 0)) break;
                        if (uVar36 != 0xffff) goto LAB_00232020;
                        if (((uVar34 + uVar11) - (uint)lVar28) + (uint)uVar6 ==
                            *(int *)(param_3 + 4)) goto switchD_00231e68_caseD_7;
                        uVar34 = uVar34 + 1 & 0xffff;
                      }
                      lVar21 = lVar28 * 0x18;
                      lVar28 = lVar28 + 1;
                      uVar36 = FUN_0023f1d8(lVar31 + lVar21,
                                            *(undefined2 *)
                                             (*(long *)(param_3 + 0x18) + (ulong)uVar34 * 0x14),
                                            &local_6);
                      if (uVar36 != 0) goto LAB_00232020;
                      uVar34 = uVar34 + 1 & 0xffff;
                    }
                    lVar31 = *(long *)(lVar15 + 0x10);
                    lVar28 = 0;
                    while( true ) {
                      if ((uint)uVar6 <= ((uint)lVar28 & 0xffff)) break;
                      while( true ) {
                        uVar36 = FUN_0023122c(lVar25,*(long *)(param_3 + 0x18) +
                                                     (ulong)uVar34 * 0x14,uVar4,&local_4);
                        if (uVar36 == 0) break;
                        if (uVar36 != 0xffff) goto LAB_00232020;
                        if ((uVar34 + uVar6) - (uint)lVar28 == *(int *)(param_3 + 4))
                        goto switchD_00231e68_caseD_7;
                        uVar34 = uVar34 + 1 & 0xffff;
                      }
                      lVar21 = lVar28 * 0x18;
                      lVar28 = lVar28 + 1;
                      uVar36 = FUN_0023f1d8(lVar31 + lVar21,
                                            *(undefined2 *)
                                             (*(long *)(param_3 + 0x18) + (ulong)uVar34 * 0x14),
                                            &local_6);
                      if (uVar36 != 0) goto LAB_00232020;
                      uVar34 = uVar34 + 1 & 0xffff;
                    }
                    uVar19 = *(undefined2 *)(lVar15 + 0x26);
                    lVar15 = *(long *)(lVar15 + 0x18);
                    goto LAB_00232598;
                  }
                  uVar35 = 0;
                  lVar28 = *(long *)(lVar31 + lVar28);
                  do {
                    if ((uint)uVar5 <= (uVar35 & 0xffff)) goto LAB_002332ec;
                    while( true ) {
                      uVar34 = uVar34 - 1 & 0xffff;
                      uVar36 = FUN_0023122c(lVar25,*(long *)(param_3 + 0x20) + (ulong)uVar34 * 0x14,
                                            uVar4,&local_4);
                      if (uVar36 == 0) break;
                      if (uVar36 != 0xffff) goto LAB_00232020;
                      if (uVar5 - uVar35 == uVar34 + 1) goto switchD_00231e68_caseD_7;
                    }
                    uVar35 = uVar35 + 1;
                    uVar36 = FUN_0023f1d8(lVar28,*(undefined2 *)
                                                  (*(long *)(param_3 + 0x20) + (ulong)uVar34 * 0x14)
                                          ,&local_6);
                    lVar28 = lVar28 + 0x18;
                  } while (uVar36 == 0);
                  goto LAB_00232020;
                }
              }
            }
            break;
          }
        }
        else {
          if (cVar3 != '\x01') goto LAB_002329c0;
          lVar25 = *param_1;
          uVar36 = FUN_0023122c(lVar25,*(long *)(param_3 + 0x18) +
                                       (ulong)*(uint *)(param_3 + 0xc) * 0x14,uVar4,&local_4);
          if (uVar36 == 0) {
            uVar36 = FUN_0023f1d8(lVar15 + 8,
                                  *(undefined2 *)
                                   (*(long *)(param_3 + 0x18) +
                                   (ulong)*(uint *)(param_3 + 0xc) * 0x14),&local_6);
            if (uVar36 == 0) {
              puVar29 = *(undefined8 **)(*(long *)(lVar31 + lVar28) + (ulong)local_6 * 0x10);
              puVar26 = puVar29 + (ulong)*(ushort *)
                                          (*(long *)(lVar31 + lVar28) + (ulong)local_6 * 0x10 + 8) *
                                  5;
              for (; puVar26 != puVar29; puVar29 = puVar29 + 5) {
                uVar11 = (uint)*(ushort *)((long)puVar29 + 0x22);
                if (param_4 == 0xffff || uVar11 <= param_4) {
                  uVar5 = *(ushort *)(puVar29 + 4);
                  uVar34 = *(uint *)(param_3 + 0x10);
                  if (uVar5 <= uVar34) {
                    uVar6 = *(ushort *)((long)puVar29 + 0x24);
                    if (uVar11 + uVar6 + *(int *)(param_3 + 0xc) <= *(uint *)(param_3 + 4)) {
                      lVar15 = puVar29[3];
                      uVar19 = *(undefined2 *)((long)puVar29 + 0x26);
                      puVar16 = (ushort *)puVar29[1];
                      lVar28 = puVar29[2];
                      if (uVar5 == 0) {
LAB_00232b6c:
                        uVar35 = *(uint *)(param_3 + 0xc);
                        uVar34 = 1;
                        do {
                          uVar35 = uVar35 + 1 & 0xffff;
                          if (uVar11 <= (uVar34 & 0xffff)) {
                            lVar31 = 0;
                            goto LAB_00232b88;
                          }
                          while( true ) {
                            uVar36 = FUN_0023122c(lVar25,*(long *)(param_3 + 0x18) +
                                                         (ulong)uVar35 * 0x14,uVar4,&local_4);
                            if (uVar36 == 0) break;
                            if (uVar36 != 0xffff) goto LAB_00232020;
                            if (((uVar35 + uVar11) - uVar34) + (uint)uVar6 == *(int *)(param_3 + 4))
                            goto LAB_00232cac;
                            uVar35 = uVar35 + 1 & 0xffff;
                          }
                          uVar34 = uVar34 + 1;
                          uVar5 = *puVar16;
                          puVar16 = puVar16 + 1;
                        } while (*(uint *)(*(long *)(param_3 + 0x18) + (ulong)uVar35 * 0x14) ==
                                 (uint)uVar5);
                      }
                      else {
                        uVar35 = 0;
                        puVar17 = (ushort *)*puVar29;
                        do {
                          if ((uint)uVar5 <= (uVar35 & 0xffff)) goto LAB_00232b6c;
                          while( true ) {
                            uVar34 = uVar34 - 1 & 0xffff;
                            uVar36 = FUN_0023122c(lVar25,*(long *)(param_3 + 0x20) +
                                                         (ulong)uVar34 * 0x14,uVar4,&local_4);
                            if (uVar36 == 0) break;
                            if (uVar36 != 0xffff) goto LAB_00232020;
                            if (uVar34 + 1 == uVar5 - uVar35) goto LAB_00232cac;
                          }
                          uVar35 = uVar35 + 1;
                          uVar7 = *puVar17;
                          puVar17 = puVar17 + 1;
                        } while (*(uint *)(*(long *)(param_3 + 0x20) + (ulong)uVar34 * 0x14) ==
                                 (uint)uVar7);
                      }
                    }
                  }
                }
LAB_00232cac:
              }
              goto LAB_00232534;
            }
          }
        }
LAB_00232020:
        if (uVar36 != 0xffff) {
          return uVar36;
        }
        break;
      case 8:
        if (param_5 == 1 && param_4 == 0xffff) {
          lVar25 = *param_1;
          uVar11 = FUN_0023122c(lVar25,*(long *)(param_3 + 0x18) +
                                       (ulong)*(uint *)(param_3 + 0xc) * 0x14,uVar4,&local_4);
          if (uVar11 != 0) goto LAB_00231f24;
          uVar5 = *(ushort *)(lVar15 + 0x32);
          uVar36 = *(uint *)(param_3 + 0xc);
          if (uVar5 <= uVar36) {
            uVar6 = *(ushort *)(lVar15 + 0x34);
            if (uVar36 + 1 + (uint)uVar6 <= *(uint *)(param_3 + 4)) {
              if (uVar5 == 0) {
LAB_00233590:
                uVar11 = FUN_0023f1d8(lVar15 + 0x18,
                                      *(undefined2 *)
                                       (*(long *)(param_3 + 0x18) +
                                       (ulong)*(ushort *)(param_3 + 0xc) * 0x14),&local_6);
                if (uVar11 == 0) {
                  uVar36 = *(uint *)(param_3 + 0xc);
                  lVar31 = *(long *)(lVar31 + lVar28);
                  lVar28 = 0;
                  do {
                    uVar11 = (uint)lVar28 & 0xffff;
                    if (uVar6 < uVar11 || uVar6 == uVar11) {
                      uVar11 = *(uint *)(param_3 + 0xc);
                      *(uint *)(*(long *)(param_3 + 0x18) + (ulong)uVar11 * 0x14) =
                           (uint)*(ushort *)(*(long *)(lVar15 + 8) + (ulong)local_6 * 2);
                      *(uint *)(param_3 + 0xc) = uVar11 - 1;
                      return 0;
                    }
                    while( true ) {
                      uVar36 = uVar36 + 1 & 0xffff;
                      uVar11 = FUN_0023122c(lVar25,*(long *)(param_3 + 0x18) + (ulong)uVar36 * 0x14,
                                            uVar4,&local_4);
                      if (uVar11 == 0) break;
                      if (uVar11 != 0xffff) goto LAB_00231f24;
                      if ((uVar36 + uVar6) - (uint)lVar28 == *(int *)(param_3 + 4))
                      goto switchD_00231e68_caseD_7;
                    }
                    lVar21 = lVar28 * 0x18;
                    lVar28 = lVar28 + 1;
                    uVar11 = FUN_0023f1d8(lVar31 + lVar21,
                                          *(undefined2 *)
                                           (*(long *)(param_3 + 0x18) + (ulong)uVar36 * 0x14),
                                          auStack_8);
                  } while (uVar11 == 0);
                }
              }
              else {
                lVar21 = *(long *)(lVar15 + 0x10);
                uVar34 = 0;
                do {
                  if ((uint)uVar5 <= (uVar34 & 0xffff)) goto LAB_00233590;
                  while( true ) {
                    uVar36 = uVar36 - 1 & 0xffff;
                    uVar11 = FUN_0023122c(lVar25,*(long *)(param_3 + 0x18) + (ulong)uVar36 * 0x14,
                                          uVar4,&local_4);
                    if (uVar11 == 0) break;
                    if (uVar11 != 0xffff) goto LAB_00231f24;
                    if (uVar5 - uVar34 == uVar36 + 1) goto switchD_00231e68_caseD_7;
                  }
                  uVar34 = uVar34 + 1;
                  uVar11 = FUN_0023f1d8(lVar21,*(undefined2 *)
                                                (*(long *)(param_3 + 0x18) + (ulong)uVar36 * 0x14),
                                        auStack_8);
                  lVar21 = lVar21 + 0x18;
                } while (uVar11 == 0);
              }
              goto LAB_00231f24;
            }
          }
        }
      }
switchD_00231e68_caseD_7:
    }
  }
  return 0xffff;
LAB_00232b88:
  if ((uint)uVar6 <= ((uint)lVar31 & 0xffff)) goto LAB_00232598;
  while( true ) {
    uVar36 = FUN_0023122c(lVar25,*(long *)(param_3 + 0x18) + (ulong)uVar35 * 0x14,uVar4,&local_4);
    if (uVar36 == 0) break;
    if (uVar36 != 0xffff) goto LAB_00232020;
    if ((uVar35 + uVar6) - (uint)lVar31 == *(int *)(param_3 + 4)) goto LAB_00232cac;
    uVar35 = uVar35 + 1 & 0xffff;
  }
  lVar21 = lVar31 * 2;
  lVar31 = lVar31 + 1;
  if (*(uint *)(*(long *)(param_3 + 0x18) + (ulong)uVar35 * 0x14) !=
      (uint)*(ushort *)(lVar28 + lVar21)) goto LAB_00232cac;
  uVar35 = uVar35 + 1 & 0xffff;
  goto LAB_00232b88;
LAB_002322c4:
  if ((int)(*(ushort *)((long)plVar22 + 10) - 1) <= (int)uVar34) goto LAB_00232020;
  while( true ) {
    iVar13 = FUN_0023122c(plVar24,*(long *)(param_3 + 0x18) + (ulong)*(uint *)(param_3 + 0xc) * 0x14
                          ,uVar4,&local_4);
    if (iVar13 == 0) break;
    uVar35 = FUN_0022fe54(param_3,*(undefined4 *)
                                   (*(long *)(param_3 + 0x18) +
                                   (ulong)*(uint *)(param_3 + 0xc) * 0x14),uVar34,uVar11 & 0xffff);
    if (uVar35 != 0) goto LAB_00232200;
  }
  uVar34 = uVar34 + 1 & 0xffff;
  *(uint *)(param_3 + 0xc) = *(uint *)(param_3 + 0xc) + 1;
  goto LAB_002322c4;
}

