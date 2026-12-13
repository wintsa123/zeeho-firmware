// 功能：功能未能确认；可见将 0 写入 lVar5 偏移 4 处的操作。
// rea decompile_all
// name: FUN_001a3860
// address: 0x1a3860
// body: available
// range: 0x1a3860-0x1a39c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001a3860(long param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  
  iVar4 = FUN_001a3650(param_1 + 0x18);
  if (iVar4 < 1) {
    return 0;
  }
  plVar6 = *(long **)(param_1 + 0x18);
  if ((long)iVar4 <= *(long *)(param_1 + 8) - (long)plVar6) {
    lVar5 = (long)plVar6 + (long)iVar4;
    *(long *)(param_1 + 0x18) = lVar5;
    if (((*(uint *)(param_1 + 0x10) >> 2 & 1) == 0) ||
       (*(char *)((long)plVar6 + (long)iVar4) != '$')) {
      iVar1 = *(int *)(param_1 + 0x28);
      iVar2 = *(int *)(param_1 + 0x2c);
    }
    else {
      *(long *)(param_1 + 0x18) = lVar5 + 1;
      iVar1 = *(int *)(param_1 + 0x28);
      iVar2 = *(int *)(param_1 + 0x2c);
    }
    if ((((iVar4 < 10) || (*plVar6 != 0x5f4c41424f4c475f)) ||
        (cVar3 = (char)plVar6[1], (cVar3 != '.' && cVar3 != '_') && cVar3 != '$')) ||
       (*(char *)((long)plVar6 + 9) != 'N')) {
      if (iVar1 < iVar2) {
        lVar7 = *(long *)(param_1 + 0x20);
        lVar5 = lVar7 + (long)iVar1 * 0x18;
        *(undefined4 *)(lVar5 + 4) = 0;
        *(int *)(param_1 + 0x28) = iVar1 + 1;
        if (plVar6 != (long *)0x0) {
          *(undefined4 *)(lVar5 + 4) = 0;
          *(undefined4 *)(lVar7 + (long)iVar1 * 0x18) = 0;
          *(long **)(lVar5 + 8) = plVar6;
          *(int *)(lVar5 + 0x10) = iVar4;
          goto LAB_001a3940;
        }
      }
    }
    else {
      *(int *)(param_1 + 0x50) = (*(int *)(param_1 + 0x50) + 0x16) - iVar4;
      if (iVar1 < iVar2) {
        lVar7 = *(long *)(param_1 + 0x20);
        *(int *)(param_1 + 0x28) = iVar1 + 1;
        lVar5 = lVar7 + (long)iVar1 * 0x18;
        *(undefined4 *)(lVar5 + 4) = 0;
        *(undefined4 *)(lVar7 + (long)iVar1 * 0x18) = 0;
        *(char **)(lVar5 + 8) = "(anonymous namespace)";
        *(undefined4 *)(lVar5 + 0x10) = 0x15;
        goto LAB_001a3940;
      }
    }
  }
  lVar5 = 0;
LAB_001a3940:
  *(long *)(param_1 + 0x48) = lVar5;
  return lVar5;
}

