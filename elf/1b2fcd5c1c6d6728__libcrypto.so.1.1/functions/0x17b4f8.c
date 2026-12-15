// 功能：功能未能确认；可见对 CRYPTO_clear_realloc、ERR_put_error 的调用。
// rea decompile_all
// name: ASN1_BIT_STRING_set_bit
// address: 0x17b4f8
// body: available
// range: 0x17b4f8-0x17b62b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ASN1_BIT_STRING_set_bit(ASN1_BIT_STRING *a,int n,int value)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uchar *puVar6;
  
  bVar3 = (byte)(1 << (ulong)(~n & 7));
  bVar2 = bVar3;
  if (value == 0) {
    bVar2 = 0;
  }
  if (a == (ASN1_BIT_STRING *)0x0) {
    return 0;
  }
  iVar4 = n / 8;
  a->flags = a->flags & 0xfffffffffffffff0;
  if ((a->length <= iVar4) || (a->data == (uchar *)0x0)) {
    if (value == 0) {
      return 1;
    }
    iVar1 = iVar4 + 1;
    puVar6 = (uchar *)CRYPTO_clear_realloc
                                (a->data,(long)a->length,(long)iVar1,"crypto/asn1/a_bitstr.c",0xa5);
    if (puVar6 == (uchar *)0x0) {
      ERR_put_error(0xd,0xb7,0x41,"crypto/asn1/a_bitstr.c",0xa7);
      return 0;
    }
    iVar5 = iVar1 - a->length;
    if (0 < iVar5) {
      memset(puVar6 + a->length,0,(long)iVar5);
    }
    a->length = iVar1;
    a->data = puVar6;
  }
  a->data[iVar4] = a->data[iVar4] & (bVar3 ^ 0xff) | bVar2;
  while ((iVar4 = a->length, 0 < iVar4 && (a->data[(long)iVar4 + -1] == '\0'))) {
    a->length = iVar4 + -1;
  }
  return 1;
}

