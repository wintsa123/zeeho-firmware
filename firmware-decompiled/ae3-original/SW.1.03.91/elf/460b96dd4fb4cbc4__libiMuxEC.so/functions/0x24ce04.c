// 功能：功能未能确认；可见对 ASN1_STRING_type_new、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_0024ce04
// address: 0x24ce04
// body: available
// range: 0x24ce04-0x24ce07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ASN1_STRING * FUN_0024ce04(BIGNUM *param_1,ASN1_STRING *param_2)

{
  int iVar1;
  int iVar2;
  uchar *to;
  ASN1_STRING *a;
  int iVar3;
  
  a = param_2;
  if ((param_2 == (ASN1_STRING *)0x0) && (a = ASN1_STRING_type_new(2), a == (ASN1_STRING *)0x0)) {
    ERR_put_error(0xd,0x8b,0x3a,"a_int.c",0x1a5);
    return (ASN1_STRING *)0x0;
  }
  iVar2 = 2;
  if ((param_1->neg != 0) && (iVar2 = 2, param_1->top != 0)) {
    iVar2 = 0x102;
  }
  a->type = iVar2;
  iVar1 = BN_num_bits(param_1);
  iVar3 = 3;
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar3 = iVar1 + 7;
    if (-1 < iVar1) {
      iVar3 = iVar1;
    }
    iVar2 = (iVar3 >> 3) + 1;
    iVar3 = (iVar3 >> 3) + 4;
  }
  to = a->data;
  if (a->length <= iVar3) {
    to = CRYPTO_realloc(to,iVar2 + 4,"a_int.c",0x1af);
    if (to == (uchar *)0x0) {
      ERR_put_error(0xd,0x8b,0x41,"a_int.c",0x1b1);
      if (param_2 == a) {
        return (ASN1_STRING *)0x0;
      }
      ASN1_STRING_free(a);
      return (ASN1_STRING *)0x0;
    }
    a->data = to;
  }
  iVar2 = BN_bn2bin(param_1,to);
  a->length = iVar2;
  if (iVar2 == 0) {
    *a->data = '\0';
    a->length = 1;
  }
  return a;
}

