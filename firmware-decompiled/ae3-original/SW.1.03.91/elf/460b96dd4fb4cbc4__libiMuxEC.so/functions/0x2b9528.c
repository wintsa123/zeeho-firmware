// 功能：功能未能确认；可见对 ERR_put_error、ASN1_STRING_type_new 的调用。
// rea decompile_all
// name: c2i_ASN1_BIT_STRING
// address: 0x2b9528
// body: available
// range: 0x2b9528-0x2b975b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ASN1_BIT_STRING * c2i_ASN1_BIT_STRING(ASN1_BIT_STRING **a,uchar **pp,long length)

{
  byte *pbVar1;
  int reason;
  ASN1_STRING *a_00;
  uint uVar2;
  uchar *__dest;
  size_t __n;
  
  if (length < 1) {
    ERR_put_error(0xd,0xbd,0x98,"a_bitstr.c",0xba);
    return (ASN1_BIT_STRING *)0x0;
  }
  if (0x7fffffff < length) {
    ERR_put_error(0xd,0xbd,0x97,"a_bitstr.c",0xba);
    return (ASN1_BIT_STRING *)0x0;
  }
  if ((a == (ASN1_BIT_STRING **)0x0) || (a_00 = *a, a_00 == (ASN1_BIT_STRING *)0x0)) {
    a_00 = ASN1_STRING_type_new(3);
    if (a_00 == (ASN1_STRING *)0x0) {
      return (ASN1_BIT_STRING *)0x0;
    }
    pbVar1 = *pp;
    uVar2 = (uint)*pbVar1;
    if (uVar2 < 8) goto LAB_002b9570;
    reason = 0xdc;
LAB_002b96e4:
    ERR_put_error(0xd,0xbd,reason,"a_bitstr.c",0xba);
    if (a == (ASN1_BIT_STRING **)0x0) goto LAB_002b9674;
  }
  else {
    pbVar1 = *pp;
    uVar2 = (uint)*pbVar1;
    if (*pbVar1 < 8) {
LAB_002b9570:
      pbVar1 = pbVar1 + 1;
      __n = length - 1;
      a_00->flags = a_00->flags & 0xfffffffffffffff0U | (ulong)(uVar2 | 8);
      __dest = (uchar *)0x0;
      if (length == 1) {
LAB_002b95a4:
        a_00->length = (int)__n;
        if (a_00->data != (uchar *)0x0) {
          CRYPTO_free(a_00->data);
        }
        a_00->type = 3;
        a_00->data = __dest;
        if (a != (ASN1_BIT_STRING **)0x0) {
          *a = a_00;
        }
        *pp = pbVar1;
        return a_00;
      }
      __dest = CRYPTO_malloc((int)__n,"a_bitstr.c",0xa5);
      if (__dest != (uchar *)0x0) {
        memcpy(__dest,pbVar1,__n);
        pbVar1 = pbVar1 + __n;
        __dest[length + -2] = (byte)(0xff << (ulong)(uVar2 & 0x1f)) & __dest[length + -2];
        goto LAB_002b95a4;
      }
      reason = 0x41;
      goto LAB_002b96e4;
    }
    ERR_put_error(0xd,0xbd,0xdc,"a_bitstr.c",0xba);
  }
  if (*a == a_00) {
    return (ASN1_BIT_STRING *)0x0;
  }
LAB_002b9674:
  ASN1_STRING_free(a_00);
  return (ASN1_BIT_STRING *)0x0;
}

