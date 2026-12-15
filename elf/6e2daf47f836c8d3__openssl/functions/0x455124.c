// 功能：功能未能确认；可见对 strcmp、X509_getm_notBefore 的调用。
// rea decompile_all
// name: FUN_00455124
// address: 0x455124
// body: available
// range: 0x455124-0x4551d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00455124(undefined8 param_1,char *param_2,long param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  ASN1_TIME *pAVar3;
  undefined8 uVar4;
  
  if ((param_2 == (char *)0x0) || (iVar2 = strcmp(param_2,"today"), iVar2 == 0)) {
    pAVar3 = (ASN1_TIME *)X509_getm_notBefore(param_1);
    pAVar3 = X509_gmtime_adj(pAVar3,0);
    if (pAVar3 == (ASN1_TIME *)0x0) {
      return false;
    }
  }
  else {
    uVar4 = X509_getm_notBefore(param_1);
    iVar2 = ASN1_TIME_set_string_X509(uVar4,param_2);
    if (iVar2 == 0) {
      return false;
    }
  }
  if (param_3 == 0) {
    pAVar3 = (ASN1_TIME *)X509_getm_notAfter(param_1);
    pAVar3 = X509_time_adj_ex(pAVar3,param_4,0,(time_t *)0x0);
    bVar1 = pAVar3 == (ASN1_TIME *)0x0;
  }
  else {
    uVar4 = X509_getm_notAfter(param_1);
    iVar2 = ASN1_TIME_set_string_X509(uVar4,param_3);
    bVar1 = iVar2 == 0;
  }
  return !bVar1;
}

