// 功能：功能未能确认；可见对 ASN1_BIT_STRING_get_bit、X509V3_add_value 的调用。
// rea decompile_all
// name: i2v_ASN1_BIT_STRING
// address: 0x2c8e38
// body: available
// range: 0x2c8e38-0x2c8eaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


stack_st_CONF_VALUE *
i2v_ASN1_BIT_STRING(X509V3_EXT_METHOD *method,ASN1_BIT_STRING *bits,stack_st_CONF_VALUE *extlist)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  int *piVar5;
  stack_st_CONF_VALUE *local_8;
  
  piVar4 = method->usr_data;
  lVar3 = *(long *)(piVar4 + 2);
  local_8 = extlist;
  do {
    piVar5 = piVar4;
    if (lVar3 == 0) {
      return local_8;
    }
    while (iVar2 = ASN1_BIT_STRING_get_bit(bits,*piVar5), iVar2 != 0) {
      X509V3_add_value(*(char **)(piVar5 + 2),(char *)0x0,&local_8);
      plVar1 = (long *)(piVar5 + 8);
      piVar5 = piVar5 + 6;
      if (*plVar1 == 0) {
        return local_8;
      }
    }
    piVar4 = piVar5 + 6;
    lVar3 = *(long *)(piVar5 + 8);
  } while( true );
}

