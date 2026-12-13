// 功能：功能未能确认；函数体调用了 FUN_00357efc、FUN_001c6dc8。
// rea decompile_all
// name: FUN_001c56bc
// address: 0x1c56bc
// body: available
// range: 0x1c56bc-0x1c5797 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c56bc(long *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  undefined1 auStack_48 [72];
  
  lVar2 = FUN_00357efc();
  uVar4 = param_2 + 0x3ff + lVar2 & -lVar2;
  lVar2 = *param_1;
  lVar1 = param_1[1];
  if (uVar4 < 0x10000) {
    uVar4 = 0x10000;
  }
  while( true ) {
    if (lVar2 == lVar1) {
      FUN_001c6dc8(auStack_48,uVar4);
      lVar2 = param_1[1];
      if (lVar2 == param_1[2]) {
        FUN_001c73e4(param_1,lVar2,auStack_48);
      }
      else {
        if (lVar2 != 0) {
          FUN_001c6f80(lVar2,auStack_48);
        }
        param_1[1] = param_1[1] + 0x48;
      }
      FUN_001c6f3c(auStack_48);
      FUN_001c4564(param_1[1] + -0x48,uVar4);
      return;
    }
    if ((*(long *)(lVar2 + 0x30) != -1) && (lVar3 = FUN_001c4564(lVar2,uVar4), lVar3 != 0)) break;
    lVar2 = lVar2 + 0x48;
  }
  return;
}

