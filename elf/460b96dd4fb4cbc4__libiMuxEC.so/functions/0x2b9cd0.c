// 功能：功能未能确认；可见对 ASN1_STRING_type_new、OPENSSL_gmtime 的调用。
// rea decompile_all
// name: ASN1_UTCTIME_adj
// address: 0x2b9cd0
// body: available
// range: 0x2b9cd0-0x2b9e5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ASN1_UTCTIME * ASN1_UTCTIME_adj(ASN1_UTCTIME *s,time_t t,int offset_day,long offset_sec)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  size_t sVar4;
  uchar *param0;
  time_t local_48 [2];
  undefined1 auStack_38 [56];
  
  local_48[0] = t;
  if (s == (ASN1_UTCTIME *)0x0) {
    s = ASN1_STRING_type_new(0x17);
    if (s == (ASN1_STRING *)0x0) {
      return (ASN1_UTCTIME *)0x0;
    }
    piVar3 = (int *)OPENSSL_gmtime(local_48,auStack_38);
    if (piVar3 == (int *)0x0) goto LAB_002b9dfc;
    bVar1 = true;
  }
  else {
    piVar3 = (int *)OPENSSL_gmtime(local_48,auStack_38);
    if (piVar3 == (int *)0x0) {
      return (ASN1_UTCTIME *)0x0;
    }
    bVar1 = false;
  }
  if (((offset_day == 0 && offset_sec == 0) ||
      (iVar2 = OPENSSL_gmtime_adj(piVar3,offset_day,offset_sec), iVar2 != 0)) &&
     (iVar2 = piVar3[5], iVar2 - 0x32U < 100)) {
    param0 = s->data;
    if ((param0 != (uchar *)0x0) && (0x13 < (uint)s->length)) {
LAB_002b9d70:
      BIO_snprintf((char *)param0,0x14,"%02d%02d%02d%02d%02d%02dZ",iVar2 % 100,piVar3[4] + 1,
                   piVar3[3],piVar3[2],piVar3[1],*piVar3);
      sVar4 = strlen((char *)param0);
      s->length = (int)sVar4;
      s->type = 0x17;
      return s;
    }
    param0 = CRYPTO_malloc(0x14,"a_utctm.c",0x108);
    if (param0 != (uchar *)0x0) {
      if (s->data != (uchar *)0x0) {
        CRYPTO_free(s->data);
      }
      iVar2 = piVar3[5];
      s->data = param0;
      goto LAB_002b9d70;
    }
    ERR_put_error(0xd,0xda,0x41,"a_utctm.c",0x10a);
  }
  if (!bVar1) {
    return (ASN1_UTCTIME *)0x0;
  }
LAB_002b9dfc:
  ASN1_STRING_free(s);
  return (ASN1_UTCTIME *)0x0;
}

