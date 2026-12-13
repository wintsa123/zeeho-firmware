// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_0040fd7c
// address: 0x40fd7c
// body: available
// range: 0x40fd7c-0x40fe53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040fd7c(undefined8 param_1,long param_2,undefined4 param_3,char *param_4)

{
  int iVar1;
  size_t sVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  
  sVar2 = strlen(param_4);
  iVar1 = (int)(sVar2 >> 1);
  if (iVar1 == 0) {
    FUN_004161dc(5,"Line %d: invalid ap_vendor_elements",param_3);
  }
  else {
    lVar5 = (long)iVar1;
    lVar3 = FUN_00416fcc(lVar5);
    if (lVar3 == 0) {
      FUN_004161dc(5,"Cannot allocate memory for ap_vendor_elements");
    }
    else {
      uVar4 = FUN_00417188(lVar3,lVar5);
      iVar1 = FUN_00414b54(param_4,uVar4,lVar5);
      if (iVar1 == 0) {
        FUN_0041711c(*(undefined8 *)(param_2 + 0x300));
        *(long *)(param_2 + 0x300) = lVar3;
        return 0;
      }
      FUN_004161dc(5,"Line %d: invalid ap_vendor_elements",param_3);
      FUN_0041711c(lVar3);
    }
  }
  return 0xffffffff;
}

