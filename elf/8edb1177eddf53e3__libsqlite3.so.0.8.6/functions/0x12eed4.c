// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0012eed4
// address: 0x12eed4
// body: available
// range: 0x12eed4-0x12efa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012eed4(long *param_1)

{
  ushort uVar1;
  int iVar2;
  undefined8 extraout_x1;
  long lVar3;
  long local_10;
  double local_8;
  
  if ((*(ushort *)(param_1 + 1) & 0xd) != 0) goto LAB_0012ef24;
  iVar2 = FUN_00113038(param_1[2],param_1,*(undefined4 *)((long)param_1 + 0xc),
                       *(undefined1 *)((long)param_1 + 10));
  if (iVar2 == 0) {
    uVar1 = *(ushort *)(param_1 + 1);
LAB_0012ef18:
    uVar1 = uVar1 & 0x3e00 | 4;
  }
  else {
    lVar3 = *param_1;
    FUN_0012e744(param_1[2],extraout_x1,*(undefined4 *)((long)param_1 + 0xc),
                 *(undefined1 *)((long)param_1 + 10));
    if (iVar2 == 1) {
      local_10 = *param_1;
      local_8 = (double)lVar3;
      iVar2 = memcmp(&local_10,&local_8,8);
      if (iVar2 == 0) {
        uVar1 = *(ushort *)(param_1 + 1);
        *param_1 = lVar3;
        goto LAB_0012ef18;
      }
    }
    uVar1 = *(ushort *)(param_1 + 1) & 0x3e00 | 8;
  }
  *(ushort *)(param_1 + 1) = uVar1;
LAB_0012ef24:
  *(ushort *)(param_1 + 1) = *(ushort *)(param_1 + 1) & 0xbfed;
  return 0;
}

