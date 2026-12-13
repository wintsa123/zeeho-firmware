// 功能：功能未能确认；可见对 ASN1_get_object、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_002c5974
// address: 0x2c5974
// body: available
// range: 0x2c5974-0x2c5977 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ASN1_BIT_STRING * FUN_002c5974(ASN1_BIT_STRING **param_1,uchar **param_2,long param_3,int param_4)

{
  uint uVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  ASN1_STRING *a;
  uchar *__dest;
  int iStack_18;
  int iStack_14;
  uchar *puStack_10;
  int iStack_8;
  undefined4 uStack_4;
  
  puStack_10 = *param_2;
  uVar1 = ASN1_get_object(&puStack_10,(long *)&iStack_8,&iStack_18,&iStack_14,param_3);
  if ((uVar1 & 0x80) != 0) {
    ERR_put_error(0xd,0x95,0,"a_bytes.c",0x80);
    return (ASN1_BIT_STRING *)0x0;
  }
  if (iStack_18 < 0x20) {
    uVar2 = ASN1_tag2bit(iStack_18);
    if (((long)param_4 & uVar2) == 0) {
      ERR_put_error(0xd,0x95,0xa9,"a_bytes.c",0x80);
      return (ASN1_BIT_STRING *)0x0;
    }
    if (iStack_18 == 3) {
      a = d2i_ASN1_BIT_STRING(param_1,param_2,param_3);
    }
    else {
      if (((param_1 == (ASN1_BIT_STRING **)0x0) || (a = *param_1, a == (ASN1_BIT_STRING *)0x0)) &&
         (a = ASN1_STRING_new(), a == (ASN1_STRING *)0x0)) {
        return (ASN1_BIT_STRING *)0x0;
      }
      __dest = (uchar *)0x0;
      lVar4 = 0;
      if (CONCAT44(uStack_4,iStack_8) != 0) {
        __dest = CRYPTO_malloc(iStack_8 + 1,"a_bytes.c",0x6b);
        if (__dest == (uchar *)0x0) {
          ERR_put_error(0xd,0x95,0x41,"a_bytes.c",0x80);
          if ((param_1 == (ASN1_BIT_STRING **)0x0) || (*param_1 != a)) {
            ASN1_STRING_free(a);
            return (ASN1_BIT_STRING *)0x0;
          }
          return (ASN1_BIT_STRING *)0x0;
        }
        memcpy(__dest,puStack_10,(long)iStack_8);
        __dest[CONCAT44(uStack_4,iStack_8)] = '\0';
        lVar4 = CONCAT44(uStack_4,iStack_8);
        puStack_10 = puStack_10 + lVar4;
      }
      iVar3 = (int)lVar4;
      if (a->data != (uchar *)0x0) {
        CRYPTO_free(a->data);
        iVar3 = iStack_8;
      }
      a->length = iVar3;
      a->type = iStack_18;
      a->data = __dest;
      if (param_1 != (ASN1_BIT_STRING **)0x0) {
        *param_1 = a;
      }
      *param_2 = puStack_10;
    }
  }
  else {
    a = (ASN1_BIT_STRING *)0x0;
    ERR_put_error(0xd,0x95,0x99,"a_bytes.c",0x80);
  }
  return a;
}

