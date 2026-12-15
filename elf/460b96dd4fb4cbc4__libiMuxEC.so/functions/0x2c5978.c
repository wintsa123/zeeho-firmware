// 功能：功能未能确认；可见对 ASN1_get_object、ERR_put_error 的调用。
// rea decompile_all
// name: d2i_ASN1_type_bytes
// address: 0x2c5978
// body: available
// range: 0x2c5978-0x2c5b8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ASN1_STRING * d2i_ASN1_type_bytes(ASN1_STRING **a,uchar **pp,long length,int type)

{
  uint uVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  ASN1_STRING *a_00;
  uchar *__dest;
  int local_18;
  int iStack_14;
  uchar *local_10;
  int local_8;
  undefined4 uStack_4;
  
  local_10 = *pp;
  uVar1 = ASN1_get_object(&local_10,(long *)&local_8,&local_18,&iStack_14,length);
  if ((uVar1 & 0x80) != 0) {
    ERR_put_error(0xd,0x95,0,"a_bytes.c",0x80);
    return (ASN1_STRING *)0x0;
  }
  if (local_18 < 0x20) {
    uVar2 = ASN1_tag2bit(local_18);
    if (((long)type & uVar2) == 0) {
      ERR_put_error(0xd,0x95,0xa9,"a_bytes.c",0x80);
      return (ASN1_STRING *)0x0;
    }
    if (local_18 == 3) {
      a_00 = d2i_ASN1_BIT_STRING(a,pp,length);
    }
    else {
      if (((a == (ASN1_STRING **)0x0) || (a_00 = *a, a_00 == (ASN1_STRING *)0x0)) &&
         (a_00 = ASN1_STRING_new(), a_00 == (ASN1_STRING *)0x0)) {
        return (ASN1_STRING *)0x0;
      }
      __dest = (uchar *)0x0;
      lVar4 = 0;
      if (CONCAT44(uStack_4,local_8) != 0) {
        __dest = CRYPTO_malloc(local_8 + 1,"a_bytes.c",0x6b);
        if (__dest == (uchar *)0x0) {
          ERR_put_error(0xd,0x95,0x41,"a_bytes.c",0x80);
          if ((a == (ASN1_STRING **)0x0) || (*a != a_00)) {
            ASN1_STRING_free(a_00);
            return (ASN1_STRING *)0x0;
          }
          return (ASN1_STRING *)0x0;
        }
        memcpy(__dest,local_10,(long)local_8);
        __dest[CONCAT44(uStack_4,local_8)] = '\0';
        lVar4 = CONCAT44(uStack_4,local_8);
        local_10 = local_10 + lVar4;
      }
      iVar3 = (int)lVar4;
      if (a_00->data != (uchar *)0x0) {
        CRYPTO_free(a_00->data);
        iVar3 = local_8;
      }
      a_00->length = iVar3;
      a_00->type = local_18;
      a_00->data = __dest;
      if (a != (ASN1_STRING **)0x0) {
        *a = a_00;
      }
      *pp = local_10;
    }
  }
  else {
    a_00 = (ASN1_STRING *)0x0;
    ERR_put_error(0xd,0x95,0x99,"a_bytes.c",0x80);
  }
  return a_00;
}

