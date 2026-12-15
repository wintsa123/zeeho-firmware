// 功能：功能未能确认；可见对 X509_LOOKUP_file、X509_STORE_add_lookup 的调用。
// rea decompile_all
// name: FUN_0025c874
// address: 0x25c874
// body: available
// range: 0x25c874-0x25c877 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0025c874(X509_STORE *param_1,char *param_2,char *param_3)

{
  int iVar1;
  X509_LOOKUP_METHOD *pXVar2;
  X509_LOOKUP *pXVar3;
  
  if (param_2 != (char *)0x0) {
    pXVar2 = X509_LOOKUP_file();
    pXVar3 = X509_STORE_add_lookup(param_1,pXVar2);
    if (pXVar3 == (X509_LOOKUP *)0x0) {
      return false;
    }
    iVar1 = X509_LOOKUP_ctrl(pXVar3,1,param_2,1,(char **)0x0);
    if (iVar1 != 1) {
      return false;
    }
  }
  if (param_3 == (char *)0x0) {
    return param_2 != (char *)0x0;
  }
  pXVar2 = X509_LOOKUP_hash_dir();
  pXVar3 = X509_STORE_add_lookup(param_1,pXVar2);
  if (pXVar3 == (X509_LOOKUP *)0x0) {
    return false;
  }
  iVar1 = X509_LOOKUP_ctrl(pXVar3,2,param_3,1,(char **)0x0);
  return iVar1 == 1;
}

