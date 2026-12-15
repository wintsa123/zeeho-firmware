// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x448 处的操作。
// rea decompile_all
// name: FUN_0018289c
// address: 0x18289c
// body: available
// range: 0x18289c-0x1829df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018289c(long param_1,undefined4 *param_2)

{
  uint uVar1;
  
  if (param_1 == 0 || param_2 == (undefined4 *)0x0) {
    return;
  }
  if ((*(uint *)(param_1 + 0x19c) >> 10 & 1) == 0) {
    FUN_001850e8();
    if (((*(uint *)(param_1 + 0x19c) >> 0xc & 1) != 0) && (*(int *)(param_1 + 0x448) != 0)) {
      FUN_00171bc4(param_1,"MNG features are not allowed in a PNG datastream");
      *(undefined4 *)(param_1 + 0x448) = 0;
    }
    FUN_00185334(param_1,*param_2,param_2[1],*(undefined1 *)(param_2 + 9),
                 *(undefined1 *)((long)param_2 + 0x25),*(undefined1 *)((long)param_2 + 0x26),
                 *(undefined1 *)((long)param_2 + 0x27),*(undefined1 *)(param_2 + 10));
    if (((-1 < (short)*(ushort *)((long)param_2 + 0x7e)) &&
        ((*(ushort *)((long)param_2 + 0x7e) >> 3 & 1) != 0)) && ((param_2[2] & 1) != 0)) {
      FUN_00185930(param_1,param_2[0xd]);
    }
    if (-1 < *(short *)((long)param_2 + 0x7e)) {
      uVar1 = param_2[2] & 0x800;
      if (((uint)param_2[2] >> 0xc & 1) == 0) {
        if (uVar1 != 0) {
          FUN_00185968(param_1,*(undefined2 *)(param_2 + 0x1f));
        }
      }
      else {
        if (uVar1 != 0) {
          FUN_00171f1c(param_1,"profile matches sRGB but writing iCCP instead");
        }
        FUN_001859b8(param_1,*(undefined8 *)(param_2 + 0x20),*(undefined8 *)(param_2 + 0x22));
      }
    }
    if (((uint)param_2[2] >> 1 & 1) != 0) {
      FUN_00185c6c(param_1,param_2 + 0x2c,*(undefined1 *)((long)param_2 + 0x25));
    }
    if (((-1 < (short)*(ushort *)((long)param_2 + 0x7e)) &&
        ((*(ushort *)((long)param_2 + 0x7e) >> 4 & 1) != 0)) && (((uint)param_2[2] >> 2 & 1) != 0))
    {
      FUN_00185d38(param_1,param_2 + 0xe);
    }
    if (param_2[0x4e] != 0) {
      FUN_001827dc(param_1,param_2,1);
    }
    *(uint *)(param_1 + 0x19c) = *(uint *)(param_1 + 0x19c) | 0x400;
  }
  return;
}

