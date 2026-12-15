// 功能：功能未能确认；可见对 ASN1_STRING_type_new、OPENSSL_gmtime 的调用。
// rea decompile_all
// name: ASN1_GENERALIZEDTIME_adj
// address: 0x2ba2a8
// body: available
// range: 0x2ba2a8-0x2ba3ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ASN1_GENERALIZEDTIME *
ASN1_GENERALIZEDTIME_adj(ASN1_GENERALIZEDTIME *s,time_t t,int offset_day,long offset_sec)

{
  int iVar1;
  int *piVar2;
  size_t sVar3;
  uchar *param0;
  time_t local_48 [2];
  undefined1 auStack_38 [56];
  
  local_48[0] = t;
  if ((((s == (ASN1_GENERALIZEDTIME *)0x0) &&
       (s = ASN1_STRING_type_new(0x18), s == (ASN1_STRING *)0x0)) ||
      (piVar2 = (int *)OPENSSL_gmtime(local_48,auStack_38), piVar2 == (int *)0x0)) ||
     ((offset_day != 0 || offset_sec != 0 &&
      (iVar1 = OPENSSL_gmtime_adj(piVar2,offset_day,offset_sec), iVar1 == 0)))) {
    return (ASN1_GENERALIZEDTIME *)0x0;
  }
  param0 = s->data;
  if ((param0 == (uchar *)0x0) || ((uint)s->length < 0x14)) {
    param0 = CRYPTO_malloc(0x14,"a_gentm.c",0x125);
    if (param0 == (uchar *)0x0) {
      ERR_put_error(0xd,0xd8,0x41,"a_gentm.c",0x127);
      return (ASN1_GENERALIZEDTIME *)0x0;
    }
    if (s->data != (uchar *)0x0) {
      CRYPTO_free(s->data);
    }
    s->data = param0;
  }
  BIO_snprintf((char *)param0,0x14,"%04d%02d%02d%02d%02d%02dZ",piVar2[5] + 0x76c,piVar2[4] + 1,
               piVar2[3],piVar2[2],piVar2[1],*piVar2);
  sVar3 = strlen((char *)param0);
  s->length = (int)sVar3;
  s->type = 0x18;
  return s;
}

