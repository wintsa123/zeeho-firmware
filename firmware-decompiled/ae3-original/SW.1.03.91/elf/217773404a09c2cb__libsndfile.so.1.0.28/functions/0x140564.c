// 功能：功能未能确认；函数体调用了 FUN_0012c820、FUN_0012b2d0。
// rea decompile_all
// name: FUN_00140564
// address: 0x140564
// body: available
// range: 0x140564-0x14063b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00140564(long param_1)

{
  long lVar1;
  uint uVar2;
  undefined8 local_10;
  undefined2 local_8;
  
  local_10 = 0;
  local_8 = 0;
  FUN_0012c820(param_1,&DAT_00143d6d,0,&local_10,10);
  if ((((char)local_10 == 'I') && (local_10._1_1_ == 'D')) && (local_10._2_1_ == '3')) {
    uVar2 = local_8._1_1_ & 0x7f |
            ((byte)local_8 & 0x7f | (local_10._7_1_ & 0x7f | (local_10._6_1_ & 0x7f) << 7) << 7) <<
            7;
    FUN_0012b2d0(param_1,"ID3 length : %d\n--------------------\n",uVar2);
    lVar1 = *(long *)(param_1 + 0x3020) + (long)(int)(uVar2 + 10);
    *(long *)(param_1 + 0x3020) = lVar1;
    if (lVar1 < *(long *)(param_1 + 0x3018)) {
      FUN_0012c820(param_1,&DAT_001427ff);
      return 1;
    }
  }
  return 0;
}

