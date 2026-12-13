// 功能：功能未能确认；可见返回表达式 uVar3 & 0xffffffff。
// rea decompile_all
// name: FUN_002c6a24
// address: 0x2c6a24
// body: available
// range: 0x2c6a24-0x2c6b1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_002c6a24(long *param_1,long *param_2)

{
  long *plVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  int iVar6;
  long *plVar7;
  long lVar8;
  
  lVar4 = *param_1;
  if (0 < *(int *)(lVar4 + 0xc) - *(int *)(lVar4 + 8)) {
    plVar7 = (long *)(lVar4 + 0x10 + (long)*(int *)(lVar4 + 8) * 8 + -8);
    do {
      plVar7 = plVar7 + 1;
      if (plVar7 == (long *)(lVar4 + 0x10 + (long)*(int *)(lVar4 + 0xc) * 8)) {
        return 0;
      }
      lVar8 = *plVar7;
    } while (lVar8 != *param_2);
    lVar4 = FUN_00194410();
    iVar6 = (int)((long)plVar7 - lVar4 >> 3);
    if (iVar6 != -1) {
      FUN_002c6994(param_1);
      lVar4 = *param_1;
      iVar2 = *(int *)(lVar4 + 0xc);
      plVar1 = (long *)(lVar4 + 0x10 + ((long)*(int *)(lVar4 + 8) + (long)iVar6) * 8);
      plVar7 = plVar1;
      plVar5 = plVar1;
      while (plVar7 = plVar7 + 1, plVar7 != (long *)(lVar4 + 0x10 + (long)iVar2 * 8)) {
        if (*plVar7 != lVar8) {
          *plVar5 = *plVar7;
          plVar5 = plVar5 + 1;
        }
      }
      uVar3 = (long)((long)plVar1 +
                    ((((long)plVar7 - (long)(plVar1 + 1) & 0xfffffffffffffff8U) + 8) - (long)plVar5)
                    ) >> 3;
      *(int *)(lVar4 + 0xc) = iVar2 - (int)uVar3;
      return uVar3 & 0xffffffff;
    }
  }
  return 0;
}

