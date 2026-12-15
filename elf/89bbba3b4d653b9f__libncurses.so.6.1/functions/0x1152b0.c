// 功能：功能未能确认；可见对 _nc_render、wtouchln 的调用。
// rea decompile_all
// name: wbkgd
// address: 0x1152b0
// body: available
// range: 0x1152b0-0x11538f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 wbkgd(long param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  uVar1 = *(uint *)(param_1 + 0x14);
  lVar5 = FUN_00115258();
  *(uint *)(param_1 + 0x10) = *(uint *)(lVar5 + 0x14) & 0xffffff00;
  for (lVar5 = 0; (int)lVar5 <= (int)*(short *)(param_1 + 4); lVar5 = lVar5 + 1) {
    for (lVar4 = 0; (int)lVar4 <= (int)*(short *)(param_1 + 6); lVar4 = lVar4 + 1) {
      lVar6 = *(long *)(*(long *)(param_1 + 0x28) + lVar5 * 0x10);
      uVar2 = *(uint *)(lVar6 + lVar4 * 4);
      if (uVar1 == uVar2) {
        uVar3 = *(undefined4 *)(param_1 + 0x14);
      }
      else {
        uVar3 = _nc_render(param_1,uVar2 & 0x4000ff);
      }
      *(undefined4 *)(lVar6 + lVar4 * 4) = uVar3;
    }
  }
  wtouchln(param_1,0,*(short *)(param_1 + 4) + 1);
  _nc_synchook(param_1);
  return 0;
}

