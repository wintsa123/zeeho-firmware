// 功能：功能未能确认；可见对 ERR_put_error、ASN1_OBJECT_new 的调用。
// rea decompile_all
// name: c2i_ASN1_OBJECT
// address: 0x24b798
// body: available
// range: 0x24b798-0x24b98b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ASN1_OBJECT * c2i_ASN1_OBJECT(ASN1_OBJECT **a,uchar **pp,long length)

{
  int num;
  long lVar1;
  uchar *puVar2;
  uchar *__src;
  ASN1_OBJECT *a_00;
  
  if (((pp == (uchar **)0x0 || 0x7ffffffe < length - 1U) || (__src = *pp, __src == (uchar *)0x0)) ||
     ((char)__src[length - 1U] < '\0')) {
    ERR_put_error(0xd,0xc4,0xd8,"a_object.c",0x12a);
    return (ASN1_OBJECT *)0x0;
  }
  num = (int)length;
  lVar1 = 0;
  do {
    if (__src[lVar1] == 0x80) {
      ERR_put_error(0xd,0xc4,0xd8,"a_object.c",0x131);
      return (ASN1_OBJECT *)0x0;
    }
    lVar1 = lVar1 + 1;
  } while ((int)lVar1 < num);
  if (((a == (ASN1_OBJECT **)0x0) || (a_00 = *a, a_00 == (ASN1_OBJECT *)0x0)) ||
     ((a_00->flags & 1U) == 0)) {
    a_00 = ASN1_OBJECT_new();
    if (a_00 != (ASN1_OBJECT *)0x0) {
      __src = *pp;
      goto LAB_0024b848;
    }
LAB_0024b970:
    a_00 = (ASN1_OBJECT *)0x0;
  }
  else {
LAB_0024b848:
    puVar2 = a_00->data;
    a_00->data = (uchar *)0x0;
    if (puVar2 == (uchar *)0x0) {
      a_00->length = 0;
LAB_0024b86c:
      puVar2 = CRYPTO_malloc(num,"a_object.c",0x14a);
      if (puVar2 == (uchar *)0x0) {
        ERR_put_error(0xd,0xc4,0x41,"a_object.c",0x15f);
        if ((a == (ASN1_OBJECT **)0x0) || (*a != a_00)) {
          ASN1_OBJECT_free(a_00);
          return (ASN1_OBJECT *)0x0;
        }
        goto LAB_0024b970;
      }
      a_00->flags = a_00->flags | 8;
    }
    else if (a_00->length < num) {
      a_00->length = 0;
      CRYPTO_free(puVar2);
      goto LAB_0024b86c;
    }
    puVar2 = memcpy(puVar2,__src,(long)num);
    a_00->length = num;
    a_00->data = puVar2;
    a_00->ln = (char **)0x0;
    a_00->sn = (char *)0x0;
    if (a != (ASN1_OBJECT **)0x0) {
      *a = a_00;
    }
    *pp = __src + num;
  }
  return a_00;
}

