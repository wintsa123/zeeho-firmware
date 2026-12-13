// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00145694
// address: 0x145694
// body: available
// range: 0x145694-0x145877 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00145694(uint *param_1,ulong param_2,code *param_3,ulong param_4,ulong param_5)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  ulong uVar12;
  
  plVar11 = *(long **)(param_1 + 0x12);
  uVar12 = -(param_2 >> 0x1f & 1) & 0xfffffff000000000 | (param_2 & 0xffffffff) << 4;
  lVar7 = *(long *)((long)plVar11 + uVar12 + 8);
  plVar9 = *(long **)(param_1 + 0xe);
  if ((long)param_4 <= plVar11[1] && lVar7 <= (long)param_5) {
    uVar2 = param_1[1];
    uVar6 = (long)(int)-uVar2 & plVar11[1];
    if ((long)uVar6 < (long)param_5) {
      param_5 = uVar6;
    }
    if (lVar7 < (long)param_4) {
      uVar6 = param_4;
    }
    else {
      param_4 = ((int)uVar2 + lVar7) - 1U & (long)(int)-uVar2;
      if ((ushort)((short)uVar2 - 1U & (ushort)lVar7) == 0) {
        if (*(char *)((long)param_1 + 0x8b) != '\0') {
          plVar9 = plVar9 + -1;
          *(undefined1 *)((long)param_1 + 0x8b) = 0;
        }
        *plVar9 = *(long *)((long)plVar11 + uVar12);
        plVar9 = plVar9 + 1;
        uVar6 = (long)(int)uVar2 + param_4;
      }
      else {
        uVar6 = param_4;
      }
    }
    if (*(char *)((long)param_1 + 0x8a) != '\0') {
      *(long *)(*(long *)(param_1 + 0x24) + 0x28) = (long)param_4 >> ((ulong)*param_1 & 0x3f);
      *(undefined1 *)((long)param_1 + 0x8a) = 0;
    }
    if ((long)uVar6 <= (long)param_5) {
      if (*(long **)(param_1 + 0xc) <=
          plVar9 + ((long)(param_5 - uVar6) >> ((ulong)*param_1 & 0x3f)) + 1) {
        *(long **)(param_1 + 0xe) = plVar9;
        param_1[0x10] = 0x62;
        return 1;
      }
      plVar4 = plVar11;
      plVar10 = plVar9;
      do {
        *(undefined1 *)((long)param_1 + 0x8b) = 0;
        uVar8 = plVar4[1];
        plVar9 = plVar10;
        if ((long)uVar6 < (long)uVar8) {
          plVar5 = (long *)((long)plVar4 + uVar12);
          plVar1 = plVar5 + 1;
          lVar7 = uVar8 - *plVar1;
          if (lVar7 < (int)param_1[4]) {
            plVar9 = plVar10 + 1;
            plVar5 = (long *)((long)plVar4 + -uVar12);
            lVar3 = 0;
            if (lVar7 != 0) {
              lVar3 = (long)((*plVar4 - *(long *)((long)plVar4 + uVar12)) * (uVar6 - *plVar1)) /
                      lVar7;
            }
            uVar6 = uVar6 + (long)(int)param_1[1];
            *plVar10 = lVar3 + *(long *)((long)plVar4 + uVar12);
          }
          else {
            (*param_3)();
          }
        }
        else {
          if (uVar6 == uVar8) {
            *(undefined1 *)((long)param_1 + 0x8b) = 1;
            plVar9 = plVar10 + 1;
            *plVar10 = *plVar4;
            uVar6 = uVar6 + (long)(int)param_1[1];
          }
          plVar5 = (long *)((long)plVar4 + -uVar12);
        }
        plVar4 = plVar5;
        plVar10 = plVar9;
      } while (plVar11 <= plVar5 && (long)uVar6 <= (long)param_5);
    }
  }
  *(long **)(param_1 + 0xe) = plVar9;
  *(ulong *)(param_1 + 0x12) = *(long *)(param_1 + 0x12) - uVar12;
  return 0;
}

