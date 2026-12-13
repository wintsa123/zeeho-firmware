// 功能：功能未能确认；检查 bVar9 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00427b08
// address: 0x427b08
// body: available
// range: 0x427b08-0x428043 inclusive
// range: 0x428048-0x428093 inclusive
// range: 0x428098-0x42823b inclusive
// range: 0x428240-0x428283 inclusive
// range: 0x428288-0x42831b inclusive
// range: 0x428320-0x42839b inclusive
// range: 0x4283a0-0x428423 inclusive
// range: 0x428428-0x42845b inclusive
// range: 0x428460-0x428483 inclusive
// range: 0x428488-0x428613 inclusive
// range: 0x428618-0x42862b inclusive
// range: 0x428630-0x42866b inclusive
// range: 0x428670-0x42869b inclusive
// range: 0x4286a0-0x4286bb inclusive
// range: 0x4286c0-0x4286d3 inclusive
// range: 0x4286d8-0x4286fb inclusive
// range: 0x428700-0x42876b inclusive
// range: 0x428770-0x428783 inclusive
// range: 0x428788-0x42887b inclusive
// range: 0x428880-0x42895b inclusive
// range: 0x428960-0x4289a3 inclusive
// range: 0x4289a8-0x428a23 inclusive
// range: 0x428a28-0x428a3b inclusive
// range: 0x428a40-0x428a93 inclusive
// range: 0x428a98-0x428aa3 inclusive
// range: 0x428aa8-0x428aeb inclusive
// range: 0x428af0-0x428bf3 inclusive
// range: 0x428bf8-0x428c0b inclusive
// range: 0x428c10-0x428c93 inclusive
// range: 0x428c98-0x428d0b inclusive
// range: 0x428d10-0x428d33 inclusive
// range: 0x428d38-0x428ef3 inclusive
// range: 0x428ef8-0x42910b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x42889c to 0x419e68 FUN_00419e68 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4290ec to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_00427b08(long param_1,int *param_2,long *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint *puVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 uVar7;
  char cVar8;
  byte bVar9;
  byte bVar10;
  bool bVar11;
  bool bVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  int iVar18;
  ulong *puVar19;
  long lVar20;
  ulong uVar21;
  undefined1 *puVar22;
  long lVar23;
  uint uVar24;
  long lVar25;
  int *piVar26;
  char *pcVar27;
  undefined1 *puVar28;
  ulong uVar29;
  undefined1 *puVar30;
  char *pcVar31;
  undefined *puVar32;
  undefined *puVar33;
  undefined *puVar34;
  char *pcVar35;
  char *pcVar36;
  undefined1 *puVar37;
  int *piVar38;
  int *piVar39;
  long lVar40;
  ulong uVar41;
  int iVar42;
  ulong uVar43;
  undefined1 local_100;
  undefined1 *local_f0;
  undefined1 auStack_c3 [3];
  ulong local_c0;
  undefined8 uStack_b8;
  int local_b0 [4];
  undefined1 auStack_9d [12];
  undefined1 auStack_91 [17];
  undefined1 auStack_80 [76];
  int aiStack_34 [12];
  int local_4;
  
  iVar18 = *param_2;
  iVar42 = param_2[1];
  bVar10 = *(byte *)((long)param_2 + 0xd) >> 2;
  if ((*(byte *)((long)param_2 + 0xd) & 1) == 0) {
    lVar20 = tpidr_el0;
    pcVar31 = *(char **)(**(long **)((undefined *)0x28 + lVar20) + 0x40);
    iVar15 = *(int *)(**(long **)((undefined *)0x28 + lVar20) + 0x58);
  }
  else {
    lVar20 = tpidr_el0;
    pcVar31 = *(char **)(**(long **)((undefined *)0x20 + lVar20) + 0x50);
    iVar15 = *(int *)(**(long **)((undefined *)0x20 + lVar20) + 0x198);
  }
  if ((*pcVar31 == '\0') || (iVar15 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_004154f0("*decimal != \'\\0\' && decimalwc != L\'\\0\'","../stdio-common/printf_fphex.c",
                 0x9e,"__printf_fphex");
  }
  bVar9 = *(byte *)(param_2 + 3);
  uVar43 = (ulong)bVar9;
  puVar19 = (ulong *)*param_3;
  piVar38 = (int *)register0x00000008;
  if ((bVar9 & 1) == 0) {
    uVar21 = *puVar19;
    iVar13 = FUN_0047a428(uVar21);
    uVar1 = (uint)(uVar21 >> 0x20);
    if (iVar13 == 0) {
      uVar41 = FUN_00412960(uVar21);
      if ((uint)uVar41 == 0) {
        iVar16 = FUN_00408fe0(uVar21);
        iVar13 = param_2[2];
        uVar43 = uVar21 & 0xfffffffffffff;
        bVar11 = uVar43 == 0;
        if (iVar13 == 0x41) {
          puVar32 = &DAT_00504928;
        }
        else {
          puVar32 = &DAT_005049b8;
        }
        uVar41 = uVar43;
        do {
          uVar29 = uVar41 & 0xf;
          uVar41 = uVar41 >> 4;
          piVar38 = piVar38 + -1;
          *piVar38 = *(int *)(puVar32 + uVar29 * 4);
        } while (uVar41 != 0);
        puVar22 = (undefined1 *)FUN_0047b208(uVar43,auStack_80,0x10,iVar13 == 0x41);
        if (aiStack_34 < piVar38) {
          uVar41 = ~(ulong)aiStack_34 + (long)piVar38 >> 2;
          puVar28 = puVar22 + ~uVar41;
          piVar26 = piVar38;
          do {
            puVar22 = puVar22 + -1;
            *puVar22 = 0x30;
            piVar26 = piVar26 + -1;
            *piVar26 = 0x30;
          } while (puVar22 != puVar28);
          piVar38 = piVar38 + ~uVar41;
          puVar22 = puVar28;
        }
        uVar14 = uVar1 >> 0x14 & 0x7ff;
        uVar1 = ((uVar21 >> 0x30 & 0x7ff0) != 0) + 0x30;
        if (uVar14 == 0) {
          bVar12 = uVar43 != 0;
          iVar13 = 0;
          if (bVar12) {
            iVar13 = 0x3fe;
          }
        }
        else if (uVar14 < 0x3ff) {
          iVar13 = 0x3ff - uVar14;
          bVar12 = true;
        }
        else {
          iVar13 = uVar14 - 0x3ff;
          bVar12 = false;
        }
        goto LAB_00427e78;
      }
      if ((*(ushort *)(*(long *)((undefined *)0x60 + lVar20) + (long)param_2[2] * 2) >> 8 & 1) == 0)
      {
        piVar38 = (int *)&UNK_004f15a0;
        puVar32 = &DAT_004ecf98;
        uVar14 = (uint)uVar41 >> 0x1f;
      }
      else {
        piVar38 = (int *)&UNK_004f1580;
        puVar32 = &UNK_004f15d8;
        uVar14 = (uint)(uVar41 >> 0x1f) & 1;
      }
      goto LAB_00427bc4;
    }
    uVar14 = uVar1 >> 0x1f;
    if ((*(ushort *)(*(long *)((undefined *)0x60 + lVar20) + (long)param_2[2] * 2) >> 8 & 1) == 0) {
      piVar38 = &DAT_004f1590;
      puVar32 = &DAT_004ecfa8;
      uVar14 = uVar1 >> 0x1f;
      goto LAB_00427bc4;
    }
    piVar38 = &DAT_004f1570;
    puVar32 = &DAT_004f15d0;
    uVar1 = uVar1 >> 0x1f;
    if (-1 < (long)uVar21) goto LAB_00427bc8;
LAB_00427d14:
    uVar14 = uVar1;
    iVar42 = iVar42 + -4;
    bVar11 = 0 < iVar42;
    if (((uint)bVar11 & (uint)((uVar43 ^ 0x20) >> 5) & 1) == 0) {
      iVar18 = 0;
    }
    else {
LAB_00427d34:
      if ((bVar10 & 1) == 0) {
        lVar20 = FUN_0042b0b0(param_1,0x20,(long)iVar42);
      }
      else {
        lVar20 = FUN_0042ba58();
      }
      if (lVar20 != iVar42) {
        return -1;
      }
      iVar18 = iVar42;
      if (uVar14 == 0) {
        bVar9 = *(byte *)(param_2 + 3);
        bVar11 = true;
        goto joined_r0x004283c8;
      }
      bVar11 = true;
    }
    if ((bVar10 & 1) == 0) {
      puVar22 = *(undefined1 **)(param_1 + 0x28);
      if (puVar22 < *(undefined1 **)(param_1 + 0x30)) {
        iVar18 = iVar18 + 1;
        *(undefined1 **)(param_1 + 0x28) = puVar22 + 1;
        *puVar22 = 0x2d;
        goto LAB_00427c30;
      }
      iVar15 = FUN_00431788(param_1,0x2d);
    }
    else {
      lVar20 = *(long *)(param_1 + 0xa0);
      if ((lVar20 != 0) &&
         (puVar3 = *(undefined4 **)(lVar20 + 0x20), puVar3 < *(undefined4 **)(lVar20 + 0x28))) {
        iVar18 = iVar18 + 1;
        *(undefined4 **)(lVar20 + 0x20) = puVar3 + 1;
        *puVar3 = 0x2d;
        goto LAB_00427c30;
      }
      iVar15 = FUN_0042c0f8(param_1,0x2d);
    }
  }
  else {
    uVar41 = puVar19[1];
    uVar21 = *puVar19;
    iVar13 = FUN_0047a470(uVar21);
    if (iVar13 == 0) {
      iVar13 = FUN_0047a440(uVar21);
      if (iVar13 == 0) {
        iVar16 = FUN_0047a498(uVar21);
        uVar43 = uVar41 & 0xffffffffffff;
        bVar11 = uVar43 == 0 && uVar21 == 0;
        local_c0 = uVar21;
        uStack_b8 = uVar41;
        puVar22 = (undefined1 *)FUN_0047b208(uVar21,auStack_80,0x10,param_2[2] == 0x41);
        iVar13 = param_2[2];
        if (iVar13 == 0x41) {
          puVar32 = &DAT_00504928;
        }
        else {
          puVar32 = &DAT_005049b8;
        }
        uVar41 = uVar21;
        do {
          uVar29 = uVar41 & 0xf;
          uVar41 = uVar41 >> 4;
          piVar38 = piVar38 + -1;
          *piVar38 = *(int *)(puVar32 + uVar29 * 4);
        } while (uVar41 != 0);
        if (auStack_91 + 1 < puVar22) {
          puVar28 = puVar22;
          piVar26 = piVar38;
          do {
            puVar28 = puVar28 + -1;
            *puVar28 = 0x30;
            piVar26 = piVar26 + -1;
            *piVar26 = 0x30;
          } while (puVar28 != auStack_91 + 1);
          puVar30 = puVar22 + -1;
          puVar22 = puVar22 + (long)(auStack_91 + -(long)puVar30);
          iVar13 = param_2[2];
          piVar38 = piVar38 + ~((long)puVar30 - (long)puVar28);
        }
        puVar22 = (undefined1 *)FUN_0047b208(uVar43,puVar22,0x10,iVar13 == 0x41);
        if (param_2[2] == 0x41) {
          puVar32 = &DAT_00504928;
          uVar41 = uVar43;
        }
        else {
          puVar32 = &DAT_005049b8;
          uVar41 = uVar43;
        }
        do {
          uVar29 = uVar41 >> 4;
          piVar38 = piVar38 + -1;
          *piVar38 = *(int *)(puVar32 + (uVar41 & 0xf) * 4);
          uVar41 = uVar29;
        } while (uVar29 != 0);
        if (auStack_9d + 1 < puVar22) {
          puVar28 = puVar22;
          piVar26 = piVar38;
          do {
            puVar28 = puVar28 + -1;
            *puVar28 = 0x30;
            piVar26 = piVar26 + -1;
            *piVar26 = 0x30;
          } while (puVar28 != auStack_9d + 1);
          piVar38 = piVar38 + ~((long)(puVar22 + -1) - (long)puVar28);
          puVar22 = puVar22 + (long)(auStack_9d + -(long)(puVar22 + -1));
        }
        uVar14 = uStack_b8._6_2_ & 0x7fff;
        uVar1 = ((uStack_b8 & 0x7fff000000000000) != 0) + 0x30;
        if ((uStack_b8 & 0x7fff000000000000) == 0) {
          bVar12 = uVar43 != 0 || uVar21 != 0;
          iVar13 = 0;
          if (uVar43 != 0 || uVar21 != 0) {
            iVar13 = 0x3ffe;
          }
        }
        else if (uVar14 < 0x3fff) {
          iVar13 = 0x3fff - uVar14;
          bVar12 = true;
        }
        else {
          bVar12 = false;
          iVar13 = uVar14 - 0x3fff;
        }
LAB_00427e78:
        if (bVar11) {
          puVar28 = puVar22;
          if (iVar18 == -1) {
            iVar18 = 0;
          }
        }
        else {
          if (local_4 == 0x30) {
            puVar28 = auStack_80;
            puVar30 = (undefined1 *)register0x00000008;
            do {
              piVar26 = (int *)(puVar30 + -8);
              puVar28 = puVar28 + -1;
              puVar30 = puVar30 + -4;
            } while (*piVar26 == 0x30);
          }
          else {
            puVar28 = auStack_80;
          }
          if (iVar18 == -1) {
            iVar18 = (int)puVar28 - (int)puVar22;
          }
          else {
            lVar25 = (long)iVar18;
            if (lVar25 < (long)puVar28 - (long)puVar22) {
              if (iVar18 < 1) {
                uVar14 = uVar1;
              }
              else {
                uVar14 = (uint)(byte)puVar22[lVar25 + -1];
              }
              bVar9 = puVar22[lVar25];
              if ((uVar14 - 0x41 & 0xff) < 6) {
                uVar14 = uVar14 - 0x37;
              }
              else if ((uVar14 - 0x61 & 0xff) < 6) {
                uVar14 = uVar14 - 0x57;
              }
              else {
                uVar14 = uVar14 - 0x30;
              }
              uVar24 = (uint)bVar9;
              if ((byte)(bVar9 + 0xbf) < 6) {
                uVar24 = uVar24 - 0x37;
              }
              else if ((byte)(bVar9 + 0x9f) < 6) {
                uVar24 = uVar24 - 0x57;
              }
              else {
                uVar24 = uVar24 - 0x30;
              }
              uVar43 = fpcr;
              uVar2 = (uint)uVar43 & 0xc00000;
              bVar11 = 7 < (int)uVar24;
              if (uVar2 == 0x400000) {
                if (iVar16 == 0) {
joined_r0x00428e98:
                  if (((uVar24 & 7) != 0 || (long)(iVar18 + 1) < (long)puVar28 - (long)puVar22) ||
                      bVar11) {
                    uVar14 = iVar18 - 1;
                    if ((int)uVar14 < 0) {
LAB_00428f38:
                      if (*(int *)(*(long *)((undefined *)0x70 + lVar20) + (ulong)uVar1 * 4) < 0x66)
                      {
                        uVar1 = uVar1 + 1;
                      }
                      else if (bVar12) {
                        iVar13 = iVar13 + -4;
                        if (iVar13 < 1) {
                          iVar13 = -iVar13;
                          bVar12 = false;
                          uVar1 = 0x31;
                        }
                        else {
                          uVar1 = 0x31;
                          bVar12 = true;
                        }
                      }
                      else {
                        iVar13 = iVar13 + 4;
                        uVar1 = 0x31;
                      }
                    }
                    else {
                      bVar9 = puVar22[(int)uVar14];
                      lVar25 = (long)(int)uVar14;
                      pcVar35 = puVar22 + lVar25;
                      pcVar27 = pcVar35;
                      if (bVar9 == 0x39) {
LAB_00428f64:
                        iVar6 = param_2[2];
                        piVar38[lVar25] = iVar6;
                        *pcVar27 = (char)iVar6;
                      }
                      else {
                        if (0x65 < *(int *)(*(long *)((undefined *)0x70 + lVar20) +
                                           (ulong)(uint)bVar9 * 4)) {
                          lVar40 = lVar25 - (ulong)uVar14;
                          lVar23 = lVar25 + -1;
                          do {
                            *pcVar27 = '0';
                            piVar38[lVar25] = 0x30;
                            if (lVar25 == lVar40) goto LAB_00428f38;
                            lVar25 = lVar25 + -1;
                            pcVar27 = puVar22 + (long)(pcVar27 + (lVar23 - (long)pcVar35));
                            bVar9 = puVar22[lVar25];
                            if (bVar9 == 0x39) goto LAB_00428f64;
                          } while (0x65 < *(int *)(*(long *)((undefined *)0x70 + lVar20) +
                                                  (ulong)(uint)bVar9 * 4));
                        }
                        *pcVar27 = bVar9 + 1;
                        piVar38[lVar25] = piVar38[lVar25] + 1;
                      }
                    }
                  }
                }
              }
              else if (uVar2 < 0x400001) {
                if ((uVar43 & 0xc00000) != 0) {
LAB_0042889c:
                    /* WARNING: Subroutine does not return */
                  FUN_00419e68();
                }
                if (7 < (int)uVar24) {
                  bVar11 = (uVar14 & 1) != 0;
                  goto joined_r0x00428e98;
                }
              }
              else if (uVar2 == 0x800000) {
                if (iVar16 != 0) goto joined_r0x00428e98;
              }
              else if (uVar2 != 0xc00000) goto LAB_0042889c;
            }
          }
        }
        piVar26 = local_b0 + 1;
        puVar30 = (undefined1 *)FUN_0047b208((long)iVar13,auStack_c3,10,0);
        uVar43 = (long)iVar13;
        do {
          uVar21 = uVar43 / 10;
          piVar26 = piVar26 + -1;
          *piVar26 = *(int *)(&DAT_005049b8 + (uVar43 % 10) * 4);
          uVar43 = uVar21;
        } while (uVar21 != 0);
        bVar9 = *(byte *)(param_2 + 3);
        if (iVar16 == 0) {
          iVar13 = ((bVar9 & 0x50) != 0) + 3;
        }
        else {
          iVar13 = 4;
        }
        puVar37 = auStack_c3 + -(long)puVar30;
        iVar42 = (iVar42 + -2) - (iVar18 + iVar13 + (int)puVar37);
        if ((0 < iVar18) || ((bVar9 >> 3 & 1) != 0)) {
          iVar13 = 1;
          if ((bVar10 & 1) == 0) {
            iVar13 = FUN_00401240(pcVar31);
          }
          iVar42 = iVar42 - iVar13;
        }
        if (((bVar9 >> 5 & 1) == 0) && (param_2[4] != 0x30 && 0 < iVar42)) {
          if ((bVar10 & 1) == 0) {
            lVar20 = FUN_0042b0b0(param_1,0x20,(long)iVar42);
          }
          else {
            lVar20 = FUN_0042ba58(param_1,0x20,(long)iVar42);
          }
          if (lVar20 != iVar42) {
            return -1;
          }
          iVar13 = iVar42;
        }
        else {
          iVar13 = 0;
        }
        if (iVar16 == 0) {
          if ((*(byte *)(param_2 + 3) >> 6 & 1) == 0) {
            if ((*(byte *)(param_2 + 3) >> 4 & 1) != 0) {
              if ((bVar10 & 1) == 0) {
                puVar5 = *(undefined1 **)(param_1 + 0x28);
                if (*(undefined1 **)(param_1 + 0x30) <= puVar5) {
                  iVar16 = FUN_00431788(param_1,0x20);
                  goto joined_r0x004282b8;
                }
                iVar13 = iVar13 + 1;
                *(undefined1 **)(param_1 + 0x28) = puVar5 + 1;
                *puVar5 = 0x20;
              }
              else {
                lVar20 = *(long *)(param_1 + 0xa0);
                if ((lVar20 == 0) ||
                   (puVar3 = *(undefined4 **)(lVar20 + 0x20),
                   *(undefined4 **)(lVar20 + 0x28) <= puVar3)) {
                  iVar16 = FUN_0042c0f8(param_1,0x20);
                  goto joined_r0x004282b8;
                }
                iVar13 = iVar13 + 1;
                *(undefined4 **)(lVar20 + 0x20) = puVar3 + 1;
                *puVar3 = 0x20;
              }
            }
          }
          else if ((bVar10 & 1) == 0) {
            puVar5 = *(undefined1 **)(param_1 + 0x28);
            if (*(undefined1 **)(param_1 + 0x30) <= puVar5) {
              iVar16 = FUN_00431788(param_1,0x2b);
              goto joined_r0x004282b8;
            }
            iVar13 = iVar13 + 1;
            *(undefined1 **)(param_1 + 0x28) = puVar5 + 1;
            *puVar5 = 0x2b;
          }
          else {
            lVar20 = *(long *)(param_1 + 0xa0);
            if ((lVar20 == 0) ||
               (puVar3 = *(undefined4 **)(lVar20 + 0x20), *(undefined4 **)(lVar20 + 0x28) <= puVar3)
               ) {
              iVar16 = FUN_0042c0f8(param_1,0x2b);
              goto joined_r0x004282b8;
            }
            iVar13 = iVar13 + 1;
            *(undefined4 **)(lVar20 + 0x20) = puVar3 + 1;
            *puVar3 = 0x2b;
          }
        }
        else {
          if ((bVar10 & 1) == 0) {
            puVar5 = *(undefined1 **)(param_1 + 0x28);
            if (puVar5 < *(undefined1 **)(param_1 + 0x30)) {
              iVar13 = iVar13 + 1;
              *(undefined1 **)(param_1 + 0x28) = puVar5 + 1;
              *puVar5 = 0x2d;
              goto LAB_004284c0;
            }
            iVar16 = FUN_00431788(param_1,0x2d);
joined_r0x004282b8:
            if (iVar16 == -1) {
              return -1;
            }
          }
          else {
            lVar20 = *(long *)(param_1 + 0xa0);
            if ((lVar20 == 0) ||
               (puVar3 = *(undefined4 **)(lVar20 + 0x20), *(undefined4 **)(lVar20 + 0x28) <= puVar3)
               ) {
              iVar16 = FUN_0042c0f8(param_1,0x2d);
              goto joined_r0x004282b8;
            }
            *(undefined4 **)(lVar20 + 0x20) = puVar3 + 1;
            *puVar3 = 0x2d;
          }
          iVar13 = iVar13 + 1;
        }
LAB_004284c0:
        if ((bVar10 & 1) == 0) {
          puVar5 = *(undefined1 **)(param_1 + 0x28);
          if (puVar5 < *(undefined1 **)(param_1 + 0x30)) {
            *(undefined1 **)(param_1 + 0x28) = puVar5 + 1;
            *puVar5 = 0x30;
            cVar8 = (char)param_2[2];
          }
          else {
            iVar16 = FUN_00431788(param_1,0x30);
            if (iVar16 == -1) {
              return -1;
            }
            cVar8 = (char)param_2[2];
          }
          pcVar35 = *(char **)(param_1 + 0x28);
          if (*(char **)(param_1 + 0x30) <= pcVar35) {
            iVar16 = FUN_00431788(param_1,cVar8 + '\x17');
            bVar11 = iVar16 == -1;
            goto LAB_00428510;
          }
          iVar16 = iVar13 + 2;
          *(char **)(param_1 + 0x28) = pcVar35 + 1;
          *pcVar35 = cVar8 + '\x17';
          if (((*(byte *)(param_2 + 3) >> 5 & 1) == 0) && (param_2[4] == 0x30 && 0 < iVar42))
          goto LAB_00428fb0;
LAB_00428a04:
          puVar5 = *(undefined1 **)(param_1 + 0x28);
          if (puVar5 < *(undefined1 **)(param_1 + 0x30)) {
            *(undefined1 **)(param_1 + 0x28) = puVar5 + 1;
            local_100 = (undefined1)uVar1;
            *puVar5 = local_100;
          }
          else {
            iVar13 = FUN_00431788(param_1,uVar1);
joined_r0x00428d2c:
            if (iVar13 == -1) {
              return -1;
            }
          }
        }
        else {
          lVar20 = *(long *)(param_1 + 0xa0);
          if ((lVar20 == 0) ||
             (puVar3 = *(undefined4 **)(lVar20 + 0x20), *(undefined4 **)(lVar20 + 0x28) <= puVar3))
          {
            iVar16 = FUN_0042c0f8(param_1,0x30);
            if (iVar16 == -1) {
              return -1;
            }
            lVar20 = *(long *)(param_1 + 0xa0);
            iVar16 = param_2[2];
            if (lVar20 != 0) goto LAB_004284f0;
          }
          else {
            *(undefined4 **)(lVar20 + 0x20) = puVar3 + 1;
            *puVar3 = 0x30;
            iVar16 = param_2[2];
LAB_004284f0:
            piVar39 = *(int **)(lVar20 + 0x20);
            if (piVar39 < *(int **)(lVar20 + 0x28)) {
              bVar11 = iVar16 + 0x17 == -1;
              *(int **)(lVar20 + 0x20) = piVar39 + 1;
              *piVar39 = iVar16 + 0x17;
              goto LAB_00428510;
            }
          }
          iVar16 = FUN_0042c0f8(param_1);
          bVar11 = iVar16 == -1;
LAB_00428510:
          if (bVar11) {
            return -1;
          }
          iVar16 = iVar13 + 2;
          if (((*(byte *)(param_2 + 3) >> 5 & 1) == 0) && (param_2[4] == 0x30 && 0 < iVar42)) {
            if ((bVar10 & 1) == 0) {
LAB_00428fb0:
              lVar20 = FUN_0042b0b0(param_1,0x30,(long)iVar42);
            }
            else {
              lVar20 = FUN_0042ba58(param_1,0x30,(long)iVar42);
            }
            if (lVar20 != iVar42) {
              return -1;
            }
            iVar16 = iVar13 + 2 + iVar42;
          }
          if ((bVar10 & 1) == 0) goto LAB_00428a04;
          lVar20 = *(long *)(param_1 + 0xa0);
          if ((lVar20 == 0) ||
             (puVar4 = *(uint **)(lVar20 + 0x20), *(uint **)(lVar20 + 0x28) <= puVar4)) {
            iVar13 = FUN_0042c0f8(param_1,uVar1);
            goto joined_r0x00428d2c;
          }
          *(uint **)(lVar20 + 0x20) = puVar4 + 1;
          *puVar4 = uVar1;
        }
        iVar13 = iVar16 + 1;
        if ((iVar18 < 1) && ((*(byte *)(param_2 + 3) >> 3 & 1) == 0)) {
LAB_004287c8:
          iVar18 = param_2[2] + 0xf;
          if ((bVar10 & 1) == 0) goto LAB_004287d4;
LAB_00428af8:
          lVar20 = *(long *)(param_1 + 0xa0);
          if ((lVar20 == 0) ||
             (piVar38 = *(int **)(lVar20 + 0x20), *(int **)(lVar20 + 0x28) <= piVar38)) {
            iVar18 = FUN_0042c0f8(param_1);
            bVar11 = iVar18 == -1;
          }
          else {
            bVar11 = iVar18 == -1;
            *(int **)(lVar20 + 0x20) = piVar38 + 1;
            *piVar38 = iVar18;
          }
LAB_00428b20:
          if (bVar11) {
            return -1;
          }
          uVar17 = 0x2b;
          if (bVar12) {
            uVar17 = 0x2d;
          }
          if ((bVar10 & 1) != 0) {
            lVar20 = *(long *)(param_1 + 0xa0);
            if ((lVar20 == 0) ||
               (puVar3 = *(undefined4 **)(lVar20 + 0x20), *(undefined4 **)(lVar20 + 0x28) <= puVar3)
               ) {
              iVar18 = FUN_0042c0f8(param_1);
              if (iVar18 == -1) {
                return -1;
              }
            }
            else {
              *(undefined4 **)(lVar20 + 0x20) = puVar3 + 1;
              *puVar3 = uVar17;
            }
            iVar13 = iVar13 + 2;
            while (puVar37 != (undefined1 *)0x0) {
              puVar37 = puVar37 + -1;
              lVar20 = *(long *)(param_1 + 0xa0);
              iVar18 = *piVar26;
              if ((lVar20 == 0) ||
                 (piVar38 = *(int **)(lVar20 + 0x20), *(int **)(lVar20 + 0x28) <= piVar38)) {
                iVar18 = FUN_0042c0f8(param_1);
              }
              else {
                *(int **)(lVar20 + 0x20) = piVar38 + 1;
                *piVar38 = iVar18;
              }
              if (iVar18 == -1) {
                return -1;
              }
              iVar13 = iVar13 + 1;
              piVar26 = piVar26 + 1;
            }
            goto LAB_00428bac;
          }
        }
        else {
          if ((bVar10 & 1) != 0) {
            lVar20 = *(long *)(param_1 + 0xa0);
            if ((lVar20 == 0) ||
               (piVar39 = *(int **)(lVar20 + 0x20), *(int **)(lVar20 + 0x28) <= piVar39)) {
              iVar15 = FUN_0042c0f8(param_1,iVar15);
            }
            else {
              *(int **)(lVar20 + 0x20) = piVar39 + 1;
              *piVar39 = iVar15;
            }
            if (iVar15 == -1) {
              return -1;
            }
            iVar13 = iVar16 + 2;
            if (0 < iVar18) {
              lVar40 = (long)puVar28 - (long)puVar22;
              lVar25 = (long)iVar18;
              lVar20 = lVar25;
              if (lVar40 < lVar25) {
                lVar20 = lVar40;
              }
              for (; lVar20 != 0; lVar20 = lVar20 + -1) {
                lVar23 = *(long *)(param_1 + 0xa0);
                iVar18 = *piVar38;
                if ((lVar23 == 0) ||
                   (piVar39 = *(int **)(lVar23 + 0x20), *(int **)(lVar23 + 0x28) <= piVar39)) {
                  iVar18 = FUN_0042c0f8(param_1);
                }
                else {
                  *(int **)(lVar23 + 0x20) = piVar39 + 1;
                  *piVar39 = iVar18;
                }
                if (iVar18 == -1) {
                  return -1;
                }
                iVar13 = iVar13 + 1;
                piVar38 = piVar38 + 1;
              }
              lVar25 = lVar25 - lVar40;
              if (0 < lVar25) {
                lVar20 = FUN_0042ba58(param_1,0x30,lVar25);
                goto LAB_0042894c;
              }
            }
            iVar18 = param_2[2] + 0xf;
            goto LAB_00428af8;
          }
          lVar20 = FUN_00401240(pcVar31);
          pcVar35 = pcVar31;
          if (lVar20 != 0) {
            do {
              pcVar27 = *(char **)(param_1 + 0x28);
              pcVar36 = pcVar35 + 1;
              cVar8 = *pcVar35;
              if (pcVar27 < *(char **)(param_1 + 0x30)) {
                *(char **)(param_1 + 0x28) = pcVar27 + 1;
                *pcVar27 = cVar8;
              }
              else {
                iVar15 = FUN_00431788(param_1);
                if (iVar15 == -1) {
                  return -1;
                }
              }
              iVar13 = iVar13 + 1;
              pcVar35 = pcVar36;
            } while (pcVar31 + lVar20 != pcVar36);
          }
          if (0 < iVar18) {
            lVar25 = (long)iVar18;
            lVar40 = (long)puVar28 - (long)puVar22;
            lVar20 = lVar25;
            if (lVar40 < lVar25) {
              lVar20 = lVar40;
            }
            for (; lVar20 != 0; lVar20 = lVar20 + -1) {
              puVar28 = *(undefined1 **)(param_1 + 0x28);
              uVar7 = *puVar22;
              if (puVar28 < *(undefined1 **)(param_1 + 0x30)) {
                *(undefined1 **)(param_1 + 0x28) = puVar28 + 1;
                *puVar28 = uVar7;
              }
              else {
                iVar18 = FUN_00431788(param_1);
                if (iVar18 == -1) {
                  return -1;
                }
              }
              iVar13 = iVar13 + 1;
              puVar22 = puVar22 + 1;
            }
            lVar25 = lVar25 - lVar40;
            if (0 < lVar25) {
              lVar20 = FUN_0042b0b0(param_1,0x30,lVar25);
LAB_0042894c:
              if (lVar20 != lVar25) {
                return -1;
              }
              iVar13 = iVar13 + (int)lVar20;
              goto LAB_004287c8;
            }
          }
          iVar18 = param_2[2] + 0xf;
LAB_004287d4:
          puVar22 = *(undefined1 **)(param_1 + 0x28);
          if (*(undefined1 **)(param_1 + 0x30) <= puVar22) {
            iVar18 = FUN_00431788(param_1,(char)iVar18);
            bVar11 = iVar18 == -1;
            goto LAB_00428b20;
          }
          *(undefined1 **)(param_1 + 0x28) = puVar22 + 1;
          *puVar22 = (char)iVar18;
          uVar17 = 0x2d;
          if (!bVar12) {
            uVar17 = 0x2b;
          }
        }
        puVar22 = *(undefined1 **)(param_1 + 0x28);
        if (puVar22 < *(undefined1 **)(param_1 + 0x30)) {
          *(undefined1 **)(param_1 + 0x28) = puVar22 + 1;
          *puVar22 = (char)uVar17;
        }
        else {
          iVar18 = FUN_00431788(param_1);
          if (iVar18 == -1) {
            return -1;
          }
        }
        iVar13 = iVar13 + 2;
        local_f0 = puVar30;
        if (puVar37 != (undefined1 *)0x0) {
          do {
            puVar22 = *(undefined1 **)(param_1 + 0x28);
            puVar28 = local_f0 + 1;
            uVar7 = *local_f0;
            if (puVar22 < *(undefined1 **)(param_1 + 0x30)) {
              *(undefined1 **)(param_1 + 0x28) = puVar22 + 1;
              *puVar22 = uVar7;
            }
            else {
              iVar18 = FUN_00431788(param_1);
              if (iVar18 == -1) {
                return -1;
              }
            }
            iVar13 = iVar13 + 1;
            local_f0 = puVar28;
          } while (puVar28 != puVar30 + (long)puVar37);
        }
LAB_00428bac:
        if ((*(byte *)(param_2 + 3) >> 5 & 1) == 0) {
          return iVar13;
        }
        iVar18 = param_2[4];
        if (iVar18 == 0x30 || iVar42 < 1) {
          return iVar13;
        }
        if ((bVar10 & 1) == 0) {
          lVar20 = FUN_0042b0b0(param_1,iVar18,(long)iVar42);
        }
        else {
          lVar20 = FUN_0042ba58(param_1,iVar18,(long)iVar42);
        }
        if (lVar20 == iVar42) {
          return iVar42 + iVar13;
        }
        return -1;
      }
      if ((*(ushort *)(*(long *)((undefined *)0x60 + lVar20) + (long)param_2[2] * 2) >> 8 & 1) == 0)
      {
        piVar38 = (int *)&UNK_004f15a0;
        puVar32 = &DAT_004ecf98;
      }
      else {
        piVar38 = (int *)&UNK_004f1580;
        puVar32 = &UNK_004f15d8;
      }
    }
    else {
      if ((*(ushort *)(*(long *)((undefined *)0x60 + lVar20) + (long)param_2[2] * 2) >> 8 & 1) != 0)
      {
        piVar38 = &DAT_004f1570;
        puVar32 = &DAT_004f15d0;
        uVar14 = FUN_0047a498(uVar21);
        goto LAB_00427bc4;
      }
      piVar38 = &DAT_004f1590;
      puVar32 = &DAT_004ecfa8;
    }
    uVar14 = FUN_0047a498(uVar21);
LAB_00427bc4:
    uVar1 = uVar14;
    if (uVar14 != 0) goto LAB_00427d14;
LAB_00427bc8:
    if ((bVar9 & 0x50) != 0) {
      iVar42 = iVar42 + -4;
      bVar11 = 0 < iVar42;
      if (((uint)bVar11 & (uint)((uVar43 ^ 0x20) >> 5) & 1) == 0) {
        iVar18 = 0;
        goto joined_r0x004283c8;
      }
      goto LAB_00427d34;
    }
    iVar42 = iVar42 + -3;
    bVar11 = 0 < iVar42;
    if (((uint)bVar11 & (uint)((uVar43 ^ 0x20) >> 5) & 1) != 0) goto LAB_00427d34;
    iVar18 = 0;
joined_r0x004283c8:
    if ((bVar9 >> 6 & 1) == 0) {
      if ((bVar9 >> 4 & 1) == 0) goto LAB_00427c30;
      if ((bVar10 & 1) == 0) {
        puVar22 = *(undefined1 **)(param_1 + 0x28);
        if (puVar22 < *(undefined1 **)(param_1 + 0x30)) {
          iVar18 = iVar18 + 1;
          *(undefined1 **)(param_1 + 0x28) = puVar22 + 1;
          *puVar22 = 0x20;
          goto LAB_00427c30;
        }
        iVar15 = FUN_00431788(param_1,0x20);
      }
      else {
        lVar20 = *(long *)(param_1 + 0xa0);
        if ((lVar20 != 0) &&
           (puVar3 = *(undefined4 **)(lVar20 + 0x20), puVar3 < *(undefined4 **)(lVar20 + 0x28))) {
          iVar18 = iVar18 + 1;
          *(undefined4 **)(lVar20 + 0x20) = puVar3 + 1;
          *puVar3 = 0x20;
          goto LAB_00427c30;
        }
        iVar15 = FUN_0042c0f8(param_1,0x20);
      }
    }
    else if ((bVar10 & 1) == 0) {
      puVar22 = *(undefined1 **)(param_1 + 0x28);
      if (puVar22 < *(undefined1 **)(param_1 + 0x30)) {
        iVar18 = iVar18 + 1;
        *(undefined1 **)(param_1 + 0x28) = puVar22 + 1;
        *puVar22 = 0x2b;
        goto LAB_00427c30;
      }
      iVar15 = FUN_00431788(param_1,0x2b);
    }
    else {
      lVar20 = *(long *)(param_1 + 0xa0);
      if ((lVar20 != 0) &&
         (puVar3 = *(undefined4 **)(lVar20 + 0x20), puVar3 < *(undefined4 **)(lVar20 + 0x28))) {
        iVar18 = iVar18 + 1;
        *(undefined4 **)(lVar20 + 0x20) = puVar3 + 1;
        *puVar3 = 0x2b;
        goto LAB_00427c30;
      }
      iVar15 = FUN_0042c0f8(param_1,0x2b);
    }
  }
  if (iVar15 == -1) {
    return -1;
  }
  iVar18 = iVar18 + 1;
LAB_00427c30:
  if ((bVar10 & 1) == 0) {
    puVar33 = puVar32;
    do {
      puVar22 = *(undefined1 **)(param_1 + 0x28);
      puVar34 = puVar33 + 1;
      uVar7 = *puVar33;
      if (puVar22 < *(undefined1 **)(param_1 + 0x30)) {
        *(undefined1 **)(param_1 + 0x28) = puVar22 + 1;
        *puVar22 = uVar7;
      }
      else {
        iVar15 = FUN_00431788(param_1);
        if (iVar15 == -1) {
          return -1;
        }
      }
      iVar18 = iVar18 + 1;
      puVar33 = puVar34;
    } while (puVar34 != puVar32 + 3);
    if ((bVar11 & *(byte *)(param_2 + 3) >> 5 & 1) == 0) {
      return iVar18;
    }
    lVar20 = FUN_0042b0b0(param_1,0x20,(long)iVar42);
  }
  else {
    piVar26 = piVar38;
    do {
      lVar20 = *(long *)(param_1 + 0xa0);
      piVar39 = piVar26 + 1;
      iVar15 = *piVar26;
      if ((lVar20 == 0) || (piVar26 = *(int **)(lVar20 + 0x20), *(int **)(lVar20 + 0x28) <= piVar26)
         ) {
        iVar15 = FUN_0042c0f8(param_1);
      }
      else {
        *(int **)(lVar20 + 0x20) = piVar26 + 1;
        *piVar26 = iVar15;
      }
      if (iVar15 == -1) {
        return -1;
      }
      iVar18 = iVar18 + 1;
      piVar26 = piVar39;
    } while (piVar39 != piVar38 + 3);
    if ((bVar11 & *(byte *)(param_2 + 3) >> 5 & 1) == 0) {
      return iVar18;
    }
    lVar20 = FUN_0042ba58(param_1,0x20,(long)iVar42);
  }
  if (lVar20 == iVar42) {
    return iVar18 + iVar42;
  }
  return -1;
}

