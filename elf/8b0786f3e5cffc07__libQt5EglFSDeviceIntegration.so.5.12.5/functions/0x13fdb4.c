// 功能：功能未能确认；可见将 param_2 写入 param_3 偏移 8 处的操作。
// rea decompile_all
// name: FT_Outline_Render
// address: 0x13fdb4
// body: available
// range: 0x13fdb4-0x13fe63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FT_Outline_Render(long param_1,long param_2,long param_3)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 local_8;
  
  if (param_1 == 0) {
    uVar3 = 0x21;
  }
  else if (param_2 == 0) {
    uVar3 = 0x14;
  }
  else {
    if (param_3 != 0) {
      uVar3 = 0x13;
      local_8 = *(undefined8 *)(param_1 + 0x118);
      lVar1 = *(long *)(param_1 + 0x128);
      *(long *)(param_3 + 8) = param_2;
      while (lVar1 != 0) {
        uVar2 = (**(code **)(lVar1 + 0x70))(*(undefined8 *)(lVar1 + 0x68),param_3);
        uVar3 = uVar2 & 0xffffffff;
        if (((uint)uVar2 == 0) || (((uint)uVar2 & 0xff) != 0x13)) break;
        lVar1 = FUN_0013f1b8(param_1,0x6f75746c,&local_8);
      }
      return uVar3 & 0xffffffff;
    }
    uVar3 = 6;
  }
  return uVar3;
}

