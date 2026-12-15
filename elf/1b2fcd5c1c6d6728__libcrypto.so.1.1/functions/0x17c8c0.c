// 功能：功能未能确认；可见对 ASN1_INTEGER_new、ASN1_STRING_set 的调用。
// rea decompile_all
// name: FUN_0017c8c0
// address: 0x17c8c0
// body: available
// range: 0x17c8c0-0x17c9c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ASN1_STRING * FUN_0017c8c0(long *param_1,long *param_2,long param_3)

{
  int iVar1;
  long lVar2;
  ASN1_INTEGER *str;
  int local_4;
  
  lVar2 = FUN_0017c2a4(0,0,*param_2,param_3);
  if (lVar2 != 0) {
    if ((param_1 == (long *)0x0) || (str = (ASN1_INTEGER *)*param_1, str == (ASN1_STRING *)0x0)) {
      str = ASN1_INTEGER_new();
      if (str == (ASN1_INTEGER *)0x0) {
        return (ASN1_STRING *)0x0;
      }
      str->type = 2;
    }
    iVar1 = ASN1_STRING_set(str,(void *)0x0,(int)lVar2);
    if (iVar1 != 0) {
      FUN_0017c2a4(str->data,&local_4,*param_2,param_3);
      if (local_4 != 0) {
        str->type = str->type | 0x100;
      }
      *param_2 = *param_2 + param_3;
      if (param_1 == (long *)0x0) {
        return str;
      }
      *param_1 = (long)str;
      return str;
    }
    ERR_put_error(0xd,0xc2,0x41,"crypto/asn1/a_int.c",0x139);
    if ((param_1 == (long *)0x0) || ((ASN1_STRING *)*param_1 != str)) {
      ASN1_INTEGER_free(str);
    }
  }
  return (ASN1_STRING *)0x0;
}

