// 功能：功能未能确认；可见将 param_1 写入 lVar2 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_0042c210
// address: 0x42c210
// body: available
// range: 0x42c210-0x42c343 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0042c210(long param_1,int param_2)

{
  int iVar1;
  long lVar2;
  
  iVar1 = FUN_004293cc();
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0xb9c) == 0) {
      lVar2 = param_1;
    }
    else {
      lVar2 = *(long *)(param_1 + 0x20);
      *(long *)(lVar2 + 0x28) = param_1;
    }
    FUN_0041654c(lVar2,2,"P2P: Use primary interface for group operations");
    *(undefined4 *)(lVar2 + 0xd3c) = 0;
    if (lVar2 != *(long *)(lVar2 + 0x28)) {
      FUN_0042ae5c(*(undefined8 *)(lVar2 + 0xe0),*(undefined8 *)(*(long *)(lVar2 + 0x28) + 0xe0));
    }
  }
  else {
    iVar1 = FUN_0042b70c(param_1,(param_2 == 0) + '\x03');
    if (iVar1 < 0) {
      lVar2 = 0;
      FUN_00416828(param_1,5,"P2P: Failed to add group interface");
    }
    else {
      lVar2 = FUN_0042c04c(param_1,param_2);
      if (lVar2 == 0) {
        FUN_00416828(param_1,5,"P2P: Failed to initialize group interface");
        FUN_0042c180(param_1);
      }
      else {
        if ((param_2 != 0) && ((*(byte *)(param_1 + 0xd34) >> 2 & 1) != 0)) {
          *(byte *)(lVar2 + 0xd34) =
               *(byte *)(lVar2 + 0xd34) & 0xf8 |
               *(byte *)(lVar2 + 0xd34) & 3 | (*(byte *)(param_1 + 0xd34) >> 2 & 1) << 2;
          *(undefined4 *)(lVar2 + 0xd44) = *(undefined4 *)(param_1 + 0xd44);
          *(byte *)(param_1 + 0xd34) = *(byte *)(param_1 + 0xd34) & 0xfb;
        }
        FUN_0041654c(param_1,2,"P2P: Use separate group interface %s",lVar2 + 0x54);
        *(undefined4 *)(lVar2 + 0xd3c) = 0;
      }
    }
  }
  return lVar2;
}

