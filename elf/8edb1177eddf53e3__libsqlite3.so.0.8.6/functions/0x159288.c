// 功能：功能未能确认；可见将 4 写入 param_1 偏移 0x2c 处的操作。
// rea decompile_all
// name: FUN_00159288
// address: 0x159288
// body: available
// range: 0x159288-0x15938f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x15931c to 0x124a74 FUN_00124a74 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00159288(long param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  
  bVar1 = *(byte *)(param_1 + 0x14);
  if (bVar1 == 6) {
    uVar2 = *(uint *)(param_1 + 0x2c);
  }
  else {
    if (1 < bVar1) {
      if (*(long *)(param_1 + 0x120) == 0) {
        if ((**(long **)(param_1 + 0x50) == 0) || (bVar1 == 2)) {
          uVar2 = FUN_0012ca60(param_1,0,0);
          if ((*(char *)(param_1 + 0x13) == '\0') && (bVar1 != 2)) {
            *(undefined4 *)(param_1 + 0x2c) = 4;
            *(undefined1 *)(param_1 + 0x14) = 6;
            *(undefined1 **)(param_1 + 0x108) = &LAB_0011425c;
            goto LAB_001592ac;
          }
        }
        else {
          uVar2 = FUN_00158dd8(param_1,0);
        }
      }
      else {
        uVar2 = *(uint *)(param_1 + 0x2c);
        if ((uVar2 == 0) && (-1 < *(int *)(param_1 + 0x80))) {
          uVar2 = FUN_001589d4(param_1,2,0xffffffff);
        }
        uVar3 = FUN_0012ca60(param_1,*(undefined1 *)(param_1 + 0x17),0);
        if (uVar2 == 0) {
          uVar2 = uVar3;
        }
      }
      uVar4 = FUN_00124a74(param_1,uVar2);
      return uVar4;
    }
    uVar2 = 0;
  }
LAB_001592ac:
  return (ulong)uVar2;
}

