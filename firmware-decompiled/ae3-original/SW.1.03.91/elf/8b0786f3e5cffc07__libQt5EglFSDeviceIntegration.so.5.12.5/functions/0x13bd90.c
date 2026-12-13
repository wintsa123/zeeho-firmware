// 功能：功能未能确认；可见对 QFontEngine::loadKerningPairs、QFontEngine::doKerning 的调用。
// rea decompile_all
// name: FUN_0013bd90
// address: 0x13bd90
// body: available
// range: 0x13bd90-0x13be73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0013bd90(long *param_1,undefined8 param_2,uint param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 local_8 [2];
  
  if ((char)param_1[0x134] == '\0') {
    *(undefined1 *)(param_1 + 0x134) = 1;
    FUN_00138258(param_1,0);
    if (*(short *)(*(long *)(*(long *)param_1[0x16] + 0xa0) + 0x18) == 0) {
      FUN_00138374(param_1);
    }
    else {
      local_8[0] = (**(code **)(*param_1 + 0x48))(param_1);
      uVar2 = FUN_0013c27c(local_8,(ulong)*(ushort *)
                                           (*(long *)(*(long *)param_1[0x16] + 0xa0) + 0x18) << 6);
      FUN_00138374(param_1);
      QFontEngine::loadKerningPairs(param_1,uVar2);
    }
  }
  cVar1 = FUN_001380b4(param_1,param_3);
  if ((cVar1 == '\0') || ((*(ushort *)(param_1 + 7) >> 10 & 1) != 0)) {
    param_3 = param_3 & 0xfffffffd;
  }
  else {
    param_3 = param_3 | 2;
  }
  QFontEngine::doKerning(param_1,param_2,param_3);
  return;
}

