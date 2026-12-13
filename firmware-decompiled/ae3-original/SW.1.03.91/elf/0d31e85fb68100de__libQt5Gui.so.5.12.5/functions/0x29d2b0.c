// 功能：功能未能确认；可见调用方 QTextFormatCollection::hasFormatCached。
// rea decompile_all
// name: FUN_0029d2b0
// address: 0x29d2b0
// body: available
// range: 0x29d2b0-0x29d327 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0029d2b0(long *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  long *plVar3;
  uint uVar4;
  long lVar5;
  
  lVar5 = *param_1;
  if ((*(int *)(lVar5 + 0x20) == 0) && (param_3 == (uint *)0x0)) {
    uVar4 = 0;
  }
  else {
    uVar4 = *param_2 ^ *(uint *)(lVar5 + 0x24);
    if (param_3 != (uint *)0x0) {
      *param_3 = uVar4;
    }
  }
  uVar1 = *(uint *)(lVar5 + 0x20);
  if (uVar1 != 0) {
    uVar2 = 0;
    if (uVar1 != 0) {
      uVar2 = uVar4 / uVar1;
    }
    plVar3 = (long *)(*(long *)(lVar5 + 8) + (ulong)(uVar4 - uVar2 * uVar1) * 8);
    do {
      plVar3 = (long *)*plVar3;
      if ((long *)lVar5 == plVar3) break;
    } while ((uVar4 != *(uint *)(plVar3 + 1)) || (*param_2 != *(uint *)((long)plVar3 + 0xc)));
  }
  return;
}

