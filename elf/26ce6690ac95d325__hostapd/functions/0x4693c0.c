// 功能：功能未能确认；可见将 0 写入 lVar6 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_004693c0
// address: 0x4693c0
// body: available
// range: 0x4693c0-0x46947f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004693c0(long param_1)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  
  for (lVar7 = 0; (int)lVar7 < *(int *)(*(long *)(param_1 + 0x890) + 4); lVar7 = lVar7 + 1) {
    lVar6 = *(long *)(*(long *)(param_1 + 0x890) + 8) + lVar7 * 0x50;
    plVar1 = (long *)(lVar6 + 0x10);
    if (((*(uint *)(lVar6 + 8) >> 7 & 1) != 0) &&
       (plVar5 = *(long **)(lVar6 + 0x10), plVar5 != plVar1)) {
      plVar4 = (long *)*plVar5;
      while (plVar3 = plVar4, plVar1 != plVar5) {
        lVar2 = *plVar5;
        *(long *)(lVar2 + 8) = plVar5[1];
        *(long *)plVar5[1] = lVar2;
        free(plVar5 + -7);
        plVar4 = (long *)*plVar3;
        plVar5 = plVar3;
      }
    }
    *(long **)(lVar6 + 0x10) = plVar1;
    *(long **)(lVar6 + 0x18) = plVar1;
    *(uint *)(lVar6 + 8) = *(uint *)(lVar6 + 8) | 0x80;
    *(undefined1 *)(lVar6 + 0x20) = 0;
  }
  *(undefined4 *)(param_1 + 0x8e0) = 0;
  *(undefined4 *)(param_1 + 0x924) = 0;
  return;
}

