// 功能：功能未能确认；可见对 BIO_printf、OPENSSL_sk_num 的调用。
// rea decompile_all
// name: FUN_00286728
// address: 0x286728
// body: available
// range: 0x286728-0x2868bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00286728(BIO *param_1,int *param_2,int param_3,char *param_4)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  
  BIO_printf(param_1,"%*s%s:\n",param_3,"",param_4);
  if (*param_2 == 0) {
    BIO_printf(param_1,"%*sinherit\n",param_3 + 2,"");
  }
  else {
    if (*param_2 != 1) {
      return 0;
    }
    for (iVar4 = 0; iVar1 = OPENSSL_sk_num(*(undefined8 *)(param_2 + 2)), iVar4 < iVar1;
        iVar4 = iVar4 + 1) {
      piVar2 = (int *)OPENSSL_sk_value(*(undefined8 *)(param_2 + 2),iVar4);
      if (*piVar2 == 0) {
        pcVar3 = i2s_ASN1_INTEGER((X509V3_EXT_METHOD *)0x0,*(ASN1_INTEGER **)(piVar2 + 2));
        if (pcVar3 == (char *)0x0) {
          return 0;
        }
        BIO_printf(param_1,"%*s%s\n",param_3 + 2,"",pcVar3);
      }
      else {
        if (*piVar2 != 1) {
          return 0;
        }
        pcVar3 = i2s_ASN1_INTEGER((X509V3_EXT_METHOD *)0x0,
                                  (ASN1_INTEGER *)**(undefined8 **)(piVar2 + 2));
        if (pcVar3 == (char *)0x0) {
          return 0;
        }
        BIO_printf(param_1,"%*s%s-",param_3 + 2,"",pcVar3);
        CRYPTO_free(pcVar3);
        pcVar3 = i2s_ASN1_INTEGER((X509V3_EXT_METHOD *)0x0,
                                  *(ASN1_INTEGER **)(*(long *)(piVar2 + 2) + 8));
        if (pcVar3 == (char *)0x0) {
          return 0;
        }
        BIO_printf(param_1,"%s\n",pcVar3);
      }
      CRYPTO_free(pcVar3);
    }
  }
  return 1;
}

