// 功能：功能未能确认；函数体调用了 FUN_0011da88、FUN_00114268。
// rea decompile_all
// name: FUN_00142660
// address: 0x142660
// body: available
// range: 0x142660-0x14272f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00142660(undefined8 *param_1,int param_2,char *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  long lVar5;
  long local_8;
  
  iVar1 = FUN_0011da88();
  iVar2 = FUN_00114268(*param_1,iVar1,&local_8,0);
  if (iVar2 == 0) {
    iVar1 = (param_2 - iVar1) * 5 + -5;
    if (iVar1 < 0) {
      FUN_001142b8(local_8);
      uVar4 = 0xf8d1;
    }
    else {
      lVar5 = *(long *)(local_8 + 8);
      *param_3 = *(char *)(lVar5 + iVar1);
      if (param_4 != (undefined4 *)0x0) {
        uVar3 = FUN_0011349c(lVar5 + (long)iVar1 + 1);
        *param_4 = uVar3;
      }
      FUN_001142b8(local_8);
      if ((byte)(*param_3 - 1U) < 5) {
        return 0;
      }
      uVar4 = 0xf8d9;
    }
    iVar2 = FUN_00142210(uVar4);
  }
  return iVar2;
}

