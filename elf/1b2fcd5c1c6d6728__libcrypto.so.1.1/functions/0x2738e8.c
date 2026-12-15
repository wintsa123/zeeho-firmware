// 功能：功能未能确认；可见对 X509_get_default_cert_file_env、secure_getenv 的调用。
// rea decompile_all
// name: FUN_002738e8
// address: 0x2738e8
// body: available
// range: 0x2738e8-0x273997 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_002738e8(X509_LOOKUP *param_1,int param_2,char *param_3,long param_4)

{
  bool bVar1;
  int iVar2;
  char *file;
  
  if (param_2 == 1) {
    if (param_4 == 3) {
      X509_get_default_cert_file_env();
      file = (char *)secure_getenv();
      if (file == (char *)0x0) {
        file = X509_get_default_cert_file();
      }
      iVar2 = X509_load_cert_crl_file(param_1,file,1);
      bVar1 = iVar2 != 0;
      if (!bVar1) {
        ERR_put_error(0xb,0x65,0x68,"crypto/x509/by_file.c",0x3c);
      }
    }
    else {
      if (param_4 == 1) {
        iVar2 = X509_load_cert_crl_file(param_1,param_3,1);
      }
      else {
        iVar2 = X509_load_cert_file(param_1,param_3,(int)param_4);
      }
      bVar1 = iVar2 != 0;
    }
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}

