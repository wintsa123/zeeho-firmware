// 功能：功能未能确认；可见对 d2i_X509、d2i_X509_CERT_AUX 的调用。
// rea decompile_all
// name: d2i_X509_AUX
// address: 0x24ef68
// body: available
// range: 0x24ef68-0x24f033 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


X509 * d2i_X509_AUX(X509 **a,uchar **pp,long length)

{
  bool bVar1;
  X509 *a_00;
  X509_CERT_AUX *pXVar2;
  long len;
  uchar *local_8;
  
  bVar1 = true;
  local_8 = *pp;
  if (a != (X509 **)0x0) {
    bVar1 = *a == (X509 *)0x0;
  }
  a_00 = d2i_X509(a,&local_8,length);
  if (a_00 == (X509 *)0x0) {
    return (X509 *)0x0;
  }
  len = length - ((long)local_8 - (long)*pp);
  if ((len < 1) ||
     (pXVar2 = d2i_X509_CERT_AUX((X509_CERT_AUX **)(a_00->sha1_hash + 8),&local_8,len),
     pXVar2 != (X509_CERT_AUX *)0x0)) {
    *pp = local_8;
    return a_00;
  }
  if (!bVar1) {
    return (X509 *)0x0;
  }
  X509_free(a_00);
  if (a == (X509 **)0x0) {
    return (X509 *)0x0;
  }
  *a = (X509 *)0x0;
  return (X509 *)0x0;
}

