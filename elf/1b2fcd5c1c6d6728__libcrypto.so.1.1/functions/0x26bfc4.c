// 功能：功能未能确认；可见对 BIO_printf、ASN1_INTEGER_get 的调用。
// rea decompile_all
// name: TS_STATUS_INFO_print_bio
// address: 0x26bfc4
// body: available
// range: 0x26bfc4-0x26c16f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 TS_STATUS_INFO_print_bio(BIO *param_1,undefined8 *param_2)

{
  int iVar1;
  ulong uVar2;
  ASN1_STRING *str;
  int iVar3;
  undefined **ppuVar4;
  ASN1_BIT_STRING *a;
  
  BIO_printf(param_1,"Status: ");
  uVar2 = ASN1_INTEGER_get((ASN1_INTEGER *)*param_2);
  if (uVar2 < 6) {
    BIO_printf(param_1,"%s\n",(&PTR_s_Granted__003007e0)[uVar2]);
  }
  else {
    BIO_printf(param_1,"out of bounds\n");
  }
  BIO_printf(param_1,"Status description: ");
  for (iVar3 = 0; iVar1 = OPENSSL_sk_num(param_2[1]), iVar3 < iVar1; iVar3 = iVar3 + 1) {
    if (0 < iVar3) {
      BIO_puts(param_1,"\t");
    }
    str = (ASN1_STRING *)OPENSSL_sk_value(param_2[1],iVar3);
    ASN1_STRING_print_ex(param_1,str,0);
    BIO_puts(param_1,"\n");
  }
  if (iVar3 == 0) {
    BIO_printf(param_1,"unspecified\n");
  }
  BIO_printf(param_1,"Failure info: ");
  a = (ASN1_BIT_STRING *)param_2[2];
  if (a != (ASN1_BIT_STRING *)0x0) {
    iVar3 = 0;
    for (ppuVar4 = &PTR_s_unrecognized_or_unsupported_algo_00300818; -1 < *(int *)(ppuVar4 + -1);
        ppuVar4 = ppuVar4 + 2) {
      iVar1 = ASN1_BIT_STRING_get_bit(a,*(int *)(ppuVar4 + -1));
      if (iVar1 != 0) {
        iVar3 = iVar3 + 1;
        if (iVar3 != 1) {
          BIO_printf(param_1,", ");
        }
        BIO_printf(param_1,"%s",*ppuVar4);
      }
    }
    if (iVar3 != 0) goto LAB_0026c0b4;
  }
  BIO_printf(param_1,"unspecified");
LAB_0026c0b4:
  BIO_printf(param_1,"\n");
  return 1;
}

