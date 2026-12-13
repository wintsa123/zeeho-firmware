// 功能：功能未能确认；可见对 i2d_X509、i2d_X509_CERT_AUX 的调用。
// rea decompile_all
// name: FUN_0024f034
// address: 0x24f034
// body: available
// range: 0x24f034-0x24f037 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0024f034(X509 *param_1,uchar **param_2)

{
  int iVar1;
  int iVar2;
  uchar *puVar3;
  uchar *puStack_8;
  
  if (param_2 == (uchar **)0x0) {
    puVar3 = (uchar *)0x0;
LAB_0024f060:
    iVar1 = i2d_X509(param_1,param_2);
    if (0 < iVar1 && param_1 != (X509 *)0x0) {
      iVar2 = i2d_X509_CERT_AUX(*(X509_CERT_AUX **)(param_1->sha1_hash + 8),param_2);
      iVar1 = iVar1 + iVar2;
      if ((iVar2 < 0) && (iVar1 = iVar2, puVar3 != (uchar *)0x0)) {
        *param_2 = puVar3;
      }
    }
    return iVar1;
  }
  puVar3 = *param_2;
  if (puVar3 != (uchar *)0x0) goto LAB_0024f060;
  iVar1 = i2d_X509(param_1,(uchar **)0x0);
  if (0 < iVar1 && param_1 != (X509 *)0x0) {
    iVar2 = i2d_X509_CERT_AUX(*(X509_CERT_AUX **)(param_1->sha1_hash + 8),(uchar **)0x0);
    if (iVar2 < 0) {
      return iVar2;
    }
    puVar3 = CRYPTO_malloc(iVar1 + iVar2,"x_x509.c",0x102);
    *param_2 = puVar3;
    if (puVar3 == (uchar *)0x0) {
      return -1;
    }
    puStack_8 = puVar3;
    iVar2 = i2d_X509(param_1,&puStack_8);
    iVar1 = iVar2;
    if (0 < iVar2) {
      iVar1 = i2d_X509_CERT_AUX(*(X509_CERT_AUX **)(param_1->sha1_hash + 8),&puStack_8);
      if (-1 < iVar1) {
        return iVar2 + iVar1;
      }
      puStack_8 = puVar3;
      goto LAB_0024f10c;
    }
  }
  else {
    if (iVar1 < 1) {
      return iVar1;
    }
    puStack_8 = CRYPTO_malloc(iVar1,"x_x509.c",0x102);
    *param_2 = puStack_8;
    if (puStack_8 == (uchar *)0x0) {
      return -1;
    }
    iVar1 = i2d_X509(param_1,&puStack_8);
  }
  if (0 < iVar1) {
    return iVar1;
  }
LAB_0024f10c:
  CRYPTO_free(*param_2);
  *param_2 = (uchar *)0x0;
  return iVar1;
}

