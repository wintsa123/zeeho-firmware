// 功能：功能未能确认；可见对 ASN1_STRING_type_new、ASN1_get_object 的调用。
// rea decompile_all
// name: d2i_ASN1_UINTEGER
// address: 0x24c8f8
// body: available
// range: 0x24c8f8-0x24caff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ASN1_INTEGER * d2i_ASN1_UINTEGER(ASN1_INTEGER **a,uchar **pp,long length)

{
  uint uVar1;
  uchar *__dest;
  int iVar2;
  ASN1_STRING *a_00;
  int local_18;
  int iStack_14;
  uchar *local_10;
  long local_8;
  
  if ((a == (ASN1_INTEGER **)0x0) || (a_00 = *a, a_00 == (ASN1_INTEGER *)0x0)) {
    a_00 = ASN1_STRING_type_new(2);
    if (a_00 == (ASN1_STRING *)0x0) {
      return (ASN1_INTEGER *)0x0;
    }
    a_00->type = 2;
    local_10 = *pp;
    uVar1 = ASN1_get_object(&local_10,&local_8,&local_18,&iStack_14,length);
    if ((uVar1 & 0x80) == 0) {
      iVar2 = 0x73;
      if (local_18 == 2) goto LAB_0024ca54;
    }
    else {
      iVar2 = 0x66;
    }
LAB_0024c9ec:
    ERR_put_error(0xd,0x96,iVar2,"a_int.c",0x152);
    if ((a != (ASN1_INTEGER **)0x0) && (*a == a_00)) {
      return (ASN1_INTEGER *)0x0;
    }
  }
  else {
    local_10 = *pp;
    uVar1 = ASN1_get_object(&local_10,&local_8,&local_18,&iStack_14,length);
    if ((uVar1 & 0x80) == 0) {
      if (local_18 == 2) {
LAB_0024ca54:
        __dest = CRYPTO_malloc((int)local_8 + 1,"a_int.c",0x13a);
        if (__dest != (uchar *)0x0) {
          a_00->type = 2;
          if (local_8 != 0) {
            if (*local_10 == '\0' && local_8 != 1) {
              local_10 = local_10 + 1;
              local_8 = local_8 + -1;
            }
            memcpy(__dest,local_10,(long)(int)local_8);
            local_10 = local_10 + local_8;
          }
          iVar2 = (int)local_8;
          if (a_00->data != (uchar *)0x0) {
            CRYPTO_free(a_00->data);
            iVar2 = (int)local_8;
          }
          a_00->length = iVar2;
          a_00->data = __dest;
          if (a != (ASN1_INTEGER **)0x0) {
            *a = a_00;
          }
          *pp = local_10;
          return a_00;
        }
        iVar2 = 0x41;
        goto LAB_0024c9ec;
      }
      ERR_put_error(0xd,0x96,0x73,"a_int.c",0x152);
    }
    else {
      ERR_put_error(0xd,0x96,0x66,"a_int.c",0x152);
    }
    if (*a == a_00) {
      return (ASN1_INTEGER *)0x0;
    }
  }
  ASN1_STRING_free(a_00);
  return (ASN1_INTEGER *)0x0;
}

