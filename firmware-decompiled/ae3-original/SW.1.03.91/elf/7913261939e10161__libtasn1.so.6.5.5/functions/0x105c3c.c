// 功能：功能未能确认；可见对 asn1_get_tag_der、asn1_get_length_der 的调用。
// rea decompile_all
// name: FUN_00105c3c
// address: 0x105c3c
// body: available
// range: 0x105c3c-0x105d53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bea728d13d740a57d8ebd55187ffb7bc818bb0f5589ada4126cda9400bbdcd17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00105c3c(long param_1,int param_2,int *param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 uStack_11;
  int local_10;
  int local_c;
  undefined1 auStack_8 [8];
  
  iVar4 = 0;
  iVar3 = 0;
  while( true ) {
    while( true ) {
      lVar1 = param_1 + iVar3;
      if (((param_2 < 2) || (*(char *)(param_1 + iVar3) != '\0')) || (*(char *)(lVar1 + 1) != '\0'))
      break;
      iVar4 = iVar4 + -1;
      iVar3 = iVar3 + 2;
      if (iVar4 < 1) {
        *param_3 = iVar3;
        return 0;
      }
      param_2 = param_2 + -2;
    }
    iVar2 = asn1_get_tag_der(lVar1,param_2,&uStack_11,&local_10,auStack_8);
    if (iVar2 != 0) {
      return 4;
    }
    iVar2 = param_2 - local_10;
    if (iVar2 < 0) break;
    iVar3 = local_10 + iVar3;
    local_10 = asn1_get_length_der(param_1 + iVar3,iVar2,&local_c);
    if (local_10 < -1) {
      return 4;
    }
    if (local_10 == -1) {
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 1;
      param_2 = iVar2 + -1;
      if (iVar2 == 0) {
        return 4;
      }
    }
    else {
      iVar3 = local_c + local_10 + iVar3;
      param_2 = iVar2 - (local_c + local_10);
      if (param_2 < 0) {
        return 4;
      }
    }
  }
  return 4;
}

