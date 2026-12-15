// 功能：功能未能确认；可见对 SSL_CTX_remove_session 的调用。
// rea decompile_all
// name: FUN_0012a838
// address: 0x12a838
// body: available
// range: 0x12a838-0x12a92b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012a838(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  
  lVar3 = *(long *)(*(int **)(param_1 + 2) + 0x30);
  if (((((*(uint *)(lVar3 + 0x60) >> 3 & 1) == 0) &&
       (iVar1 = **(int **)(param_1 + 2), 0x303 < iVar1)) && (iVar1 != 0x10000)) ||
     ((param_1[0x21] - 1U < 4 || (param_1[0x138] == 1)))) {
    iVar1 = FUN_00157848();
  }
  else {
    iVar1 = (**(code **)(lVar3 + 0x50))(param_3);
  }
  if ((*param_1 == 0x300) && (iVar1 == 0x46)) {
    iVar1 = 0x28;
  }
  else if (iVar1 < 0) {
    return 0xffffffff;
  }
  if ((param_2 == 2) && (*(SSL_SESSION **)(param_1 + 0x144) != (SSL_SESSION *)0x0)) {
    SSL_CTX_remove_session(*(SSL_CTX **)(param_1 + 0x1d2),*(SSL_SESSION **)(param_1 + 0x144));
  }
  lVar3 = *(long *)(param_1 + 0x2a);
  *(undefined4 *)(lVar3 + 0xfc) = 1;
  *(char *)(lVar3 + 0x100) = (char)param_2;
  *(char *)(lVar3 + 0x101) = (char)iVar1;
  iVar1 = FUN_00122384(param_1 + 0x206);
  if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0012a928. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*(long *)(param_1 + 2) + 0x78))(param_1);
    return uVar2;
  }
  return 0xffffffff;
}

