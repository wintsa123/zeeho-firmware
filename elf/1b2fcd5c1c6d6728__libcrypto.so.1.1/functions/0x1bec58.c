// 功能：功能未能确认；可见对 i2d_X509、X509_free 的调用。
// rea decompile_all
// name: FUN_001bec58
// address: 0x1bec58
// body: available
// range: 0x1bec58-0x1bee93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001bec58(long param_1,X509 *param_2,X509 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  X509 *x;
  X509_EXTENSION *pXVar5;
  X509_NAME *name;
  X509_EXTENSION *ex;
  ASN1_OCTET_STRING *data;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  uchar *local_10;
  void *local_8;
  
  local_10 = (uchar *)0x0;
  local_8 = (void *)0x0;
  iVar1 = FUN_001bea18(param_2,0x3b8,&local_20);
  if ((((local_20 == 0) &&
       ((iVar2 = 0, iVar1 != -1 ||
        ((param_3 == (X509 *)0x0 && (iVar2 = i2d_X509(param_2,&local_10), -1 < iVar2)))))) &&
      (iVar3 = FUN_001bea18(param_2,0x3b7,&local_1c), local_1c == 0)) &&
     ((iVar3 >= 0 && iVar1 < 0) != iVar3 < 0)) {
    if (iVar3 == -1) {
      iVar3 = iVar1;
    }
    if (iVar3 < 0) {
      x = (X509 *)0x0;
      iVar1 = 0;
LAB_001bee28:
      X509_free(x);
      CRYPTO_free(*(void **)(param_1 + 0x28));
      *(uchar **)(param_1 + 0x28) = local_10;
      *(long *)(param_1 + 0x30) = (long)iVar2;
      CRYPTO_free(*(void **)(param_1 + 0x38));
      *(void **)(param_1 + 0x38) = local_8;
      *(long *)(param_1 + 0x40) = (long)iVar1;
      return 1;
    }
    x = X509_dup(param_2);
    if (x != (X509 *)0x0) {
      pXVar5 = X509_delete_ext(x,iVar3);
      X509_EXTENSION_free(pXVar5);
      if (param_3 != (X509 *)0x0) {
        iVar1 = FUN_001bea18(param_3,0x5a,&local_18);
        iVar3 = FUN_001bea18(x,0x5a,&local_14);
        if ((((iVar1 < -1 || iVar3 < -1) || (local_18 != 0)) || (local_14 != 0)) ||
           ((-1 < iVar1 && iVar3 == -1 || (-1 < iVar3 && iVar1 == -1)))) goto LAB_001bed28;
        name = X509_get_issuer_name(param_3);
        iVar4 = X509_set_issuer_name(x,name);
        if (iVar4 == 0) goto LAB_001bed28;
        if (iVar1 != -1) {
          pXVar5 = X509_get_ext(param_3,iVar1);
          ex = X509_get_ext(x,iVar3);
          if (((pXVar5 == (X509_EXTENSION *)0x0 || ex == (X509_EXTENSION *)0x0) ||
              (data = X509_EXTENSION_get_data(pXVar5), data == (ASN1_OCTET_STRING *)0x0)) ||
             (iVar1 = X509_EXTENSION_set_data(ex,data), iVar1 == 0)) goto LAB_001bed28;
        }
      }
      iVar1 = i2d_re_X509_tbs(x,&local_8);
      if (0 < iVar1) goto LAB_001bee28;
      goto LAB_001bed28;
    }
  }
  x = (X509 *)0x0;
LAB_001bed28:
  CRYPTO_free(local_10);
  CRYPTO_free(local_8);
  X509_free(x);
  return 0;
}

