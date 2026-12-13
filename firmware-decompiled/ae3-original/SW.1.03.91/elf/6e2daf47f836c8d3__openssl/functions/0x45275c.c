// 功能：功能未能确认；可见对 X509_STORE_new、X509_LOOKUP_file 的调用。
// rea decompile_all
// name: FUN_0045275c
// address: 0x45275c
// body: available
// range: 0x45275c-0x45287b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


X509_STORE * FUN_0045275c(char *param_1,char *param_2,int param_3,int param_4)

{
  int iVar1;
  X509_STORE *v;
  X509_LOOKUP_METHOD *pXVar2;
  X509_LOOKUP *pXVar3;
  char *format;
  
  v = X509_STORE_new();
  if (v == (X509_STORE *)0x0) goto LAB_004527e4;
  if (param_1 == (char *)0x0 && param_3 != 0) goto LAB_00452804;
  pXVar2 = X509_LOOKUP_file();
  pXVar3 = X509_STORE_add_lookup(v,pXVar2);
  if (pXVar3 == (X509_LOOKUP *)0x0) goto LAB_004527e4;
  if (param_1 == (char *)0x0) {
    X509_LOOKUP_ctrl(pXVar3,1,(char *)0x0,3,(char **)0x0);
LAB_00452804:
    if (param_2 == (char *)0x0 && param_4 != 0) goto LAB_00452860;
    pXVar2 = X509_LOOKUP_hash_dir();
    pXVar3 = X509_STORE_add_lookup(v,pXVar2);
    if (pXVar3 == (X509_LOOKUP *)0x0) goto LAB_004527e4;
    if (param_2 == (char *)0x0) {
      X509_LOOKUP_ctrl(pXVar3,2,(char *)0x0,3,(char **)0x0);
LAB_00452860:
      ERR_clear_error();
      return v;
    }
    iVar1 = X509_LOOKUP_ctrl(pXVar3,2,param_2,1,(char **)0x0);
    if (iVar1 != 0) goto LAB_00452860;
    format = "Error loading directory %s\n";
  }
  else {
    iVar1 = X509_LOOKUP_ctrl(pXVar3,1,param_1,1,(char **)0x0);
    if (iVar1 != 0) goto LAB_00452804;
    format = "Error loading file %s\n";
    param_2 = param_1;
  }
  BIO_printf(bio_err,format,param_2);
LAB_004527e4:
  X509_STORE_free(v);
  return (X509_STORE *)0x0;
}

