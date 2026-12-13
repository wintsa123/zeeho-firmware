// 功能：功能未能确认；函数体调用了 FUN_00113e48、FUN_0011d490。
// rea decompile_all
// name: FUN_0011d57c
// address: 0x11d57c
// body: available
// range: 0x11d57c-0x11d64b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011d57c(long param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  long *plVar6;
  uint uVar7;
  
  uVar7 = *(uint *)(param_1 + 0x2c);
  uVar1 = *(uint *)(param_1 + 0x38);
  if (uVar7 - param_2 < uVar1) {
    uVar5 = 0;
    if (uVar1 != 0) {
      uVar5 = param_2 / uVar1;
    }
    uVar2 = 0;
    if (uVar1 != 0) {
      uVar2 = uVar7 / uVar1;
    }
    uVar5 = param_2 - uVar5 * uVar1;
    uVar7 = uVar7 - uVar2 * uVar1;
  }
  else {
    uVar5 = uVar1 >> 1;
    uVar7 = uVar5 - 1;
  }
  while( true ) {
    plVar6 = (long *)(*(long *)(param_1 + 0x40) + (ulong)uVar5 * 8);
    while (lVar4 = *plVar6, lVar4 != 0) {
      if (*(uint *)(lVar4 + 0x10) < param_2) {
        plVar6 = (long *)(lVar4 + 0x18);
      }
      else {
        lVar3 = *(long *)(lVar4 + 0x18);
        *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + -1;
        *plVar6 = lVar3;
        if (*(long *)(lVar4 + 0x28) != 0) {
          FUN_00113e48(lVar4);
        }
        FUN_0011d490(lVar4);
      }
    }
    if (uVar5 == uVar7) break;
    uVar1 = *(uint *)(param_1 + 0x38);
    uVar2 = 0;
    if (uVar1 != 0) {
      uVar2 = (uVar5 + 1) / uVar1;
    }
    uVar5 = (uVar5 + 1) - uVar2 * uVar1;
  }
  return;
}

