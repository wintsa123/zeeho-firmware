// 功能：功能未能确认；可见对 CRYPTO_malloc、CRYPTO_realloc_clean 的调用。
// rea decompile_all
// name: ASN1_BIT_STRING_set_bit
// address: 0x2b9760
// body: available
// range: 0x2b9760-0x2b98db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ASN1_BIT_STRING_set_bit(ASN1_BIT_STRING *a,int n,int value)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uchar *puVar5;
  
  bVar2 = (byte)(1 << (ulong)(~n & 7));
  bVar1 = bVar2;
  if (value == 0) {
    bVar1 = 0;
  }
  if (a == (ASN1_BIT_STRING *)0x0) {
    return 0;
  }
  iVar4 = n + 7;
  if (-1 < n) {
    iVar4 = n;
  }
  iVar4 = iVar4 >> 3;
  a->flags = a->flags & 0xfffffffffffffff0;
  if (iVar4 < a->length) {
    puVar5 = a->data;
    if (puVar5 != (uchar *)0x0) goto LAB_002b97c0;
    if (value == 0) {
      return 1;
    }
LAB_002b9898:
    puVar5 = CRYPTO_malloc(iVar4 + 1,"a_bitstr.c",0xd7);
  }
  else {
    if (value == 0) {
      return 1;
    }
    if (a->data == (uchar *)0x0) goto LAB_002b9898;
    puVar5 = CRYPTO_realloc_clean(a->data,a->length,iVar4 + 1,"a_bitstr.c",0xda);
  }
  if (puVar5 == (uchar *)0x0) {
    ERR_put_error(0xd,0xb7,0x41,"a_bitstr.c",0xdc);
    return 0;
  }
  iVar3 = (iVar4 + 1) - a->length;
  if (0 < iVar3) {
    memset(puVar5 + a->length,0,(long)iVar3);
  }
  a->length = iVar4 + 1;
  a->data = puVar5;
LAB_002b97c0:
  puVar5[iVar4] = puVar5[iVar4] & (bVar2 ^ 0xff) | bVar1;
  iVar4 = a->length;
  if (0 < iVar4) {
    puVar5 = a->data + iVar4;
    do {
      if (puVar5[-1] != '\0') {
        return 1;
      }
      iVar4 = iVar4 + -1;
      a->length = iVar4;
      puVar5 = puVar5 + -1;
    } while (iVar4 != 0);
  }
  return 1;
}

