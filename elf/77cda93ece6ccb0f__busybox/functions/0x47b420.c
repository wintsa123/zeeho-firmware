// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0047b420
// address: 0x47b420
// body: available
// range: 0x47b420-0x47b623 inclusive
// range: 0x47b628-0x47b63b inclusive
// range: 0x47b640-0x47b653 inclusive
// range: 0x47b658-0x47b843 inclusive
// range: 0x47b848-0x47b8cb inclusive
// range: 0x47b8d0-0x47b9bb inclusive
// range: 0x47b9c0-0x47bd4b inclusive
// range: 0x47bd50-0x47c0cb inclusive
// range: 0x47c7d4-0x47c7f3 inclusive
// range: 0x47f3d8-0x47f413 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x47babc to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x47c7f0 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x47f410 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0047b6f0) */
/* WARNING: Removing unreachable block (ram,0x0047b50c) */
/* WARNING: Removing unreachable block (ram,0x0047b628) */

ulong FUN_0047b420(uint *param_1,long param_2,long *param_3)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  long lVar7;
  long lVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  long lVar16;
  undefined1 *puVar17;
  undefined8 *puVar18;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar19;
  undefined8 *extraout_x1;
  undefined *puVar20;
  long lVar21;
  ulong uVar22;
  undefined1 *puVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  undefined8 *puVar27;
  undefined8 uVar28;
  undefined1 auStack_1b40 [2320];
  undefined8 *local_10c8;
  undefined8 *local_10c0;
  int local_10a8;
  ulong local_1080;
  uint local_1064;
  ulong local_1038 [5];
  undefined8 *local_1010;
  long local_1008;
  long local_1000;
  undefined8 local_ff8;
  undefined1 *local_ff0;
  uint *local_fe8;
  int local_fa0;
  
  lVar7 = tpidr_el0;
  iVar12 = FUN_0042e458(param_1,1);
  if (iVar12 != 1) {
    return 0xffffffff;
  }
  if ((*param_1 >> 3 & 1) != 0) {
    *param_1 = *param_1 | 0x20;
    *(undefined4 *)((undefined *)0x80 + lVar7) = 9;
    return 0xffffffff;
  }
  if (param_2 == 0) {
    *(undefined4 *)((undefined *)0x80 + lVar7) = 0x16;
    return 0xffffffff;
  }
  iVar12 = FUN_0042e458(param_1,1);
  if (iVar12 != 1) {
    return 0xffffffff;
  }
  uVar13 = *param_1;
  if ((uVar13 >> 1 & 1) != 0) {
    uVar22 = FUN_004801e0(param_1,param_2);
    return uVar22;
  }
  local_1010 = (undefined8 *)*param_3;
  local_1008 = param_3[1];
  local_1000 = param_3[2];
  local_ff8 = param_3[3];
  piVar14 = (int *)FUN_0048bb18(param_2,0x25);
  if ((uVar13 >> 0xf & 1) == 0) {
    local_ff0 = &LAB_00429918;
    piVar15 = *(int **)(param_1 + 0x22);
    local_fe8 = param_1;
    if (lVar7 + -0x6f0 != *(long *)(piVar15 + 2)) {
      local_fa0 = 0;
      do {
        iVar12 = *piVar15;
        if (iVar12 != 0) break;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar15,0x10);
        if (bVar6) {
          *piVar15 = 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar12 != 0) {
        local_fa0 = iVar12;
        FUN_00463408();
      }
      piVar15 = *(int **)(param_1 + 0x22);
      *(long *)(piVar15 + 2) = lVar7 + -0x6f0;
    }
    piVar15[1] = piVar15[1] + 1;
  }
  local_1064 = 0xffffffff;
  lVar21 = (long)piVar14 - param_2 >> 2;
  lVar16 = (**(code **)(*(long *)(param_1 + 0x36) + 0x38))(param_1,param_2,lVar21);
  if (lVar21 != lVar16) goto LAB_0047b5ac;
  if (0x1ffffffff < (long)piVar14 - param_2) {
    *(undefined4 *)((undefined *)0x80 + lVar7) = 0x4b;
    goto LAB_0047b5ac;
  }
  local_1064 = (uint)lVar21;
  if (*piVar14 == 0) goto LAB_0047b5ac;
  if (((DAT_00529c58 == 0) && (DAT_00529c60 == 0)) && (DAT_00529f40 == 0)) {
    UNRECOVERED_JUMPTABLE = (code *)&LAB_0047e620;
    if (piVar14[1] - 0x20U < 0x5b) {
      UNRECOVERED_JUMPTABLE = (code *)(&PTR_LAB_00504a48)[(byte)(&DAT_00504b38)[piVar14[1] - 0x20U]]
      ;
    }
LAB_0047bf0c:
                    /* WARNING: Could not recover jumptable at 0x0047bf24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar22 = (*UNRECOVERED_JUMPTABLE)(UNRECOVERED_JUMPTABLE,&PTR_LAB_00504e68);
    return uVar22;
  }
  bVar6 = false;
  local_10a8 = 0;
  local_10c0 = (undefined8 *)0x0;
  local_1038[0] = 0;
  puVar11 = auStack_1b40;
  puVar23 = auStack_1b40;
  if (*piVar14 != 0) {
    uVar24 = 0;
    uVar22 = 0;
    local_1080 = 0;
    puVar11 = auStack_1b40;
    puVar23 = auStack_1b40;
    uVar26 = 0x900;
LAB_0047b724:
    do {
      local_1080 = local_1080 + 1;
      lVar16 = FUN_004881f8(piVar14,uVar24,puVar23 + uVar22,local_1038);
      piVar14 = *(int **)(puVar23 + uVar22 + 0x20);
      uVar24 = uVar24 + lVar16;
      if (*piVar14 == 0) goto LAB_0047b870;
      uVar22 = uVar22 + 0x48;
      if (uVar26 <= uVar22) {
        uVar25 = uVar26 * 2;
        if (uVar25 < uVar26) {
          lVar16 = 0;
          *(undefined4 *)((undefined *)0x80 + lVar7) = 0xc;
          goto LAB_0047b898;
        }
        if ((uVar25 < 0x8001) || (iVar12 = FUN_004633d8(uVar25), iVar12 != 0)) {
          lVar16 = -(uVar25 + 0x10);
          puVar10 = puVar11 + lVar16;
          puVar9 = puVar11 + lVar16;
          puVar17 = puVar11 + lVar16;
          uVar26 = uVar26 * 3;
          if (puVar23 != puVar11 + uVar25 + lVar16) {
            uVar26 = uVar25;
          }
          FUN_00401640((long)puVar11 + lVar16,puVar23,uVar22);
          if (bVar6) goto LAB_0047b830;
          puVar23 = puVar11 + lVar16;
        }
        else {
          puVar17 = (undefined1 *)FUN_00437870(uVar25);
          if (puVar17 == (undefined1 *)0x0) {
            lVar16 = 0;
            *(undefined4 *)((undefined *)0x80 + lVar7) = 0xc;
            goto LAB_0047b898;
          }
          FUN_00401640(puVar17,puVar23,uVar22);
          puVar10 = puVar11;
          uVar26 = uVar25;
          if (!bVar6) {
            bVar6 = true;
            puVar23 = puVar17;
            goto LAB_0047b724;
          }
LAB_0047b830:
          FUN_00437fd0(puVar23);
          puVar9 = puVar10;
          puVar23 = puVar17;
        }
        puVar11 = puVar9;
        if ((0x8000 < uVar26) && (iVar12 = FUN_004633d8(uVar26), iVar12 == 0)) {
          bVar6 = true;
        }
      }
    } while( true );
  }
  uVar24 = 0;
  uVar22 = 0;
  local_1080 = 0;
LAB_0047bdac:
  lVar16 = -(uVar24 + 0x1e & 0xfffffffffffffff0);
  puVar10 = puVar11 + lVar16;
  local_10c8 = (undefined8 *)(puVar11 + lVar16);
LAB_0047b960:
  lVar16 = (long)local_10c8 + uVar22 * 0x14;
  uVar19 = 0;
  if ((param_1[0x1d] & 4) != 0) {
    uVar19 = 0xff;
  }
  FUN_00401980(lVar16,uVar19);
  if (local_1080 != 0) {
    uVar24 = 0;
    puVar11 = puVar23;
    do {
      if (*(int *)(puVar11 + 0x2c) != -1) {
        *(undefined4 *)(lVar16 + (long)*(int *)(puVar11 + 0x2c) * 4) = 0;
      }
      if (*(int *)(puVar11 + 0x28) != -1) {
        *(undefined4 *)(lVar16 + (long)*(int *)(puVar11 + 0x28) * 4) = 0;
      }
      lVar21 = *(long *)(puVar11 + 0x38);
      if (lVar21 != 0) {
        if (lVar21 == 1) {
          *(undefined4 *)(lVar16 + (long)*(int *)(puVar11 + 0x30) * 4) =
               *(undefined4 *)(puVar11 + 0x34);
          *(undefined4 *)((long)local_10c8 + (long)*(int *)(puVar11 + 0x30) * 4 + uVar22 * 0x10) =
               *(undefined4 *)(puVar11 + 0x40);
        }
        else {
          (**(code **)(DAT_00529f38 + (ulong)*(uint *)(puVar11 + 8) * 8))
                    (puVar11,lVar21,lVar16 + (long)*(int *)(puVar11 + 0x30) * 4,
                     (long)local_10c8 + (long)*(int *)(puVar11 + 0x30) * 4 + uVar22 * 0x10);
        }
      }
      uVar24 = uVar24 + 1;
      puVar11 = puVar11 + 0x48;
    } while (uVar24 != local_1080);
  }
  uVar24 = 0;
  puVar20 = &DAT_00529000;
  lVar21 = -0x40;
  puVar27 = local_10c8;
  if (uVar22 != 0) {
    do {
      puVar18 = local_1010;
      uVar13 = *(uint *)(lVar16 + uVar24 * 4);
      iVar12 = (int)local_ff8;
      iVar4 = local_ff8._4_4_;
      if ((int)uVar13 < 6) {
        if (2 < (int)uVar13) goto LAB_0047bd28;
        if (((int)uVar13 < 2) && ((int)uVar13 < 0)) {
          if (uVar13 != 0xffffffff) goto LAB_0047bdd4;
          if ((param_1[0x1d] >> 2 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_004154f0("s->_flags2 & 4","vfprintf.c",0x76b,"_IO_vfwprintf");
          }
          iVar12 = FUN_0042edf8("*** invalid %N$ use detected ***\n");
          puVar18 = extraout_x1;
LAB_0047bea4:
          local_ff8 = CONCAT44(iVar12 + 0x10,(int)local_ff8);
          if (iVar12 + 0x10 < 1) {
            puVar18 = (undefined8 *)(local_1000 + iVar12);
          }
          else {
LAB_0047baf0:
            puVar18 = (undefined8 *)((long)puVar18 + 0xfU & 0xfffffffffffffff0);
            local_1010 = puVar18 + 2;
          }
          uVar28 = *puVar18;
          puVar27[1] = puVar18[1];
          *puVar27 = uVar28;
        }
        else {
LAB_0047bd50:
          if (((int)local_ff8 < 0) && (local_ff8._0_4_ = (int)local_ff8 + 8, (int)local_ff8 < 1)) {
            puVar18 = (undefined8 *)(local_1008 + iVar12);
          }
          else {
            local_1010 = (undefined8 *)((long)local_1010 + 0xbU & 0xfffffffffffffff8);
          }
          *(undefined4 *)puVar27 = *(undefined4 *)puVar18;
        }
      }
      else {
        if (uVar13 != 0x100) {
          if ((int)uVar13 < 0x101) {
            if ((int)uVar13 < 8) {
              if ((local_ff8 < 0) && (local_ff8._4_4_ = local_ff8._4_4_ + 0x10, local_ff8._4_4_ < 1)
                 ) {
                puVar18 = (undefined8 *)(local_1000 + iVar4);
              }
              else {
                local_1010 = (undefined8 *)((long)local_1010 + 0xfU & 0xfffffffffffffff8);
              }
              *puVar27 = *puVar18;
              goto LAB_0047bb08;
            }
          }
          else {
            if (uVar13 == 0x200) goto LAB_0047bd28;
            if (uVar13 == 0x400) goto LAB_0047bd50;
            if (uVar13 == 0x107) {
              iVar12 = local_ff8._4_4_;
              if (local_ff8 < 0) goto LAB_0047bea4;
              goto LAB_0047baf0;
            }
          }
LAB_0047bdd4:
          if ((uVar13 >> 0xb & 1) == 0) {
            if ((*(long *)(puVar20 + 0xf40) == 0) ||
               (lVar1 = lVar21 + (long)(int)uVar13 * 8,
               *(long *)(*(long *)(puVar20 + 0xf40) + lVar1) == 0)) {
              *puVar27 = 0;
              puVar27[1] = 0;
            }
            else {
              lVar8 = -((long)*(int *)((long)local_10c8 + uVar24 * 4 + uVar22 * 0x10) + 0x1eU &
                       0xfffffffffffffff0);
              *puVar27 = (long)puVar10 + lVar8;
              (**(code **)(*(long *)(puVar20 + 0xf40) + lVar1))((long)puVar10 + lVar8,&local_1010);
              puVar10 = puVar10 + lVar8;
            }
            goto LAB_0047bb08;
          }
        }
LAB_0047bd28:
        if (((int)local_ff8 < 0) && (local_ff8._0_4_ = (int)local_ff8 + 8, (int)local_ff8 < 1)) {
          puVar18 = (undefined8 *)(local_1008 + iVar12);
        }
        else {
          local_1010 = (undefined8 *)((long)local_1010 + 0xfU & 0xfffffffffffffff8);
        }
        *puVar27 = *puVar18;
      }
LAB_0047bb08:
      uVar24 = uVar24 + 1;
      puVar27 = puVar27 + 2;
    } while (uVar24 != uVar22);
  }
  for (; lVar16 = 0, (ulong)(long)local_10a8 < local_1080; local_10a8 = local_10a8 + 1) {
    piVar14 = (int *)(puVar23 + (long)local_10a8 * 0x48);
    iVar12 = *(int *)(puVar23 + (long)local_10a8 * 0x48);
    uVar13 = piVar14[0xb];
    uVar3 = piVar14[2];
    if (uVar13 != 0xffffffff) {
      iVar4 = *(int *)((long)local_10c8 +
                      (-(ulong)(uVar13 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar13 << 4));
      if (iVar4 < 0) {
        *(byte *)(piVar14 + 3) = *(byte *)(piVar14 + 3) | 0x20;
        piVar14[1] = -iVar4;
      }
      else {
        piVar14[1] = iVar4;
      }
    }
    uVar13 = piVar14[10];
    if (uVar13 != 0xffffffff) {
      iVar12 = *(int *)((long)local_10c8 +
                       (-(ulong)(uVar13 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar13 << 4));
      if (iVar12 < 0) {
        iVar12 = -1;
      }
      *piVar14 = iVar12;
      iVar12 = *piVar14;
    }
    iVar4 = piVar14[1];
    if (piVar14[1] < iVar12) {
      iVar4 = iVar12;
    }
    puVar11 = puVar10;
    if (iVar4 < 0x3c9) {
      lVar16 = 0;
    }
    else {
      uVar22 = -(ulong)(iVar4 + 0x20U >> 0x1f) & 0xfffffffc00000000 | (ulong)(iVar4 + 0x20U) << 2;
      if ((uVar22 < 0x8001) || (iVar12 = FUN_004633d8(uVar22), iVar12 != 0)) {
        lVar16 = 0;
        puVar11 = puVar10 + -(uVar22 + 0x1e & 0xfffffffffffffff0);
      }
      else {
        lVar16 = FUN_00437870(uVar22);
        if (lVar16 == 0) goto LAB_0047b898;
      }
    }
    if (((0xff < uVar3) || (DAT_00529c58 == 0)) || (*(long *)(DAT_00529c58 + (ulong)uVar3 * 8) == 0)
       ) {
LAB_0047bee4:
      if (uVar3 - 0x20 < 0x5b) {
        UNRECOVERED_JUMPTABLE = (code *)(&PTR_LAB_00505048)[(byte)(&DAT_00504b38)[uVar3 - 0x20]];
      }
      else {
        UNRECOVERED_JUMPTABLE = (code *)&LAB_0047c848;
      }
      goto LAB_0047bf0c;
    }
    uVar22 = *(ulong *)(piVar14 + 0xe);
    lVar21 = -(uVar22 * 8 + 0x1e & 0xfffffffffffffff0);
    puVar10 = puVar11 + lVar21;
    if (uVar22 != 0) {
      iVar12 = piVar14[0xc];
      uVar24 = 0;
      uVar13 = 0;
      do {
        uVar2 = iVar12 + uVar13;
        uVar13 = uVar13 + 1;
        *(undefined8 **)(puVar11 + uVar24 * 8 + lVar21) = local_10c8 + (ulong)uVar2 * 2;
        uVar24 = (ulong)uVar13;
      } while (uVar24 < uVar22);
    }
    uVar13 = (**(code **)(DAT_00529c58 + (ulong)uVar3 * 8))(param_1,piVar14);
    if (uVar13 == 0xfffffffe) goto LAB_0047bee4;
    if ((int)uVar13 < 0) goto LAB_0047b898;
    if (0x7ffffffe < local_1064) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("(unsigned int) done < (unsigned int) 0x7fffffff","vfprintf.c",0x7ef,
                   "_IO_vfwprintf");
    }
    if (0x7fffffff - local_1064 < uVar13) {
      *(undefined4 *)((undefined *)0x80 + lVar7) = 0x4b;
      goto LAB_0047b898;
    }
    iVar12 = uVar13 + local_1064;
    if (lVar16 != 0) {
      FUN_00437fd0(lVar16);
    }
    if (iVar12 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("(size_t) done <= (size_t) 0x7fffffff","vfprintf.c",0x81e,"_IO_vfwprintf");
    }
    lVar21 = (**(code **)(*(long *)(param_1 + 0x36) + 0x38))
                       (param_1,*(long *)(puVar23 + (long)local_10a8 * 0x48 + 0x18),
                        *(long *)(puVar23 + (long)local_10a8 * 0x48 + 0x20) -
                        *(long *)(puVar23 + (long)local_10a8 * 0x48 + 0x18) >> 2);
    lVar16 = 0;
    if (lVar21 != *(long *)(puVar23 + (long)local_10a8 * 0x48 + 0x20) -
                  *(long *)(puVar23 + (long)local_10a8 * 0x48 + 0x18) >> 2) goto LAB_0047b898;
    if (0x7fffffff - iVar12 < lVar21) {
      *(undefined4 *)((undefined *)0x80 + lVar7) = 0x4b;
      goto LAB_0047b898;
    }
    local_1064 = iVar12 + (int)lVar21;
  }
LAB_0047b8a0:
  if (bVar6) {
    FUN_00437fd0(puVar23);
  }
  if (local_10c0 != (undefined8 *)0x0) {
    FUN_00437fd0();
  }
  if (lVar16 != 0) {
    FUN_00437fd0(lVar16);
  }
LAB_0047b5ac:
  if ((*param_1 >> 0xf & 1) == 0) {
    piVar14 = *(int **)(param_1 + 0x22);
    iVar12 = piVar14[1];
    piVar14[1] = iVar12 + -1;
    if (iVar12 + -1 == 0) {
      piVar14[2] = 0;
      piVar14[3] = 0;
      do {
        iVar12 = *piVar14;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar14,0x10);
        if (bVar6) {
          *piVar14 = 0;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (1 < iVar12) {
        CallSupervisor(0);
      }
    }
  }
  return (ulong)local_1064;
LAB_0047b870:
  uVar22 = local_1038[0];
  if (local_1038[0] < uVar24) {
    uVar22 = uVar24;
  }
  if (uVar22 < 0x5555556) {
    uVar24 = uVar22 * 0x18;
    if ((uVar24 < 0x8001) || (iVar12 = FUN_004633d8(uVar24), iVar12 != 0)) goto LAB_0047bdac;
    local_10c8 = (undefined8 *)FUN_00437870(uVar24);
    local_10c0 = local_10c8;
    if (local_10c8 == (undefined8 *)0x0) {
      lVar16 = 0;
      goto LAB_0047b898;
    }
    puVar10 = puVar11;
    goto LAB_0047b960;
  }
  lVar16 = 0;
  *(undefined4 *)((undefined *)0x80 + lVar7) = 0x4b;
LAB_0047b898:
  local_1064 = 0xffffffff;
  goto LAB_0047b8a0;
}

