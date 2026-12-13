// 功能：功能未能确认；可见对 ERR_put_error、strlen 的调用。
// rea decompile_all
// name: SXNET_add_id_INTEGER
// address: 0x26d348
// body: available
// range: 0x26d348-0x26d51b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int SXNET_add_id_INTEGER(SXNET **psx,ASN1_INTEGER *izone,char *user,int userlen)

{
  int iVar1;
  ASN1_OCTET_STRING *pAVar2;
  SXNETID *a;
  size_t sVar3;
  SXNET *sx;
  
  if ((izone == (ASN1_INTEGER *)0x0 || user == (char *)0x0) || psx == (SXNET **)0x0) {
    ERR_put_error(0x22,0x7e,0x6b,"v3_sxnet.c",0xbe);
    return 0;
  }
  if (userlen == -1) {
    sVar3 = strlen(user);
    userlen = (int)sVar3;
  }
  if (0x40 < userlen) {
    ERR_put_error(0x22,0x7e,0x84,"v3_sxnet.c",0xc4);
    return 0;
  }
  sx = *psx;
  if (sx == (SXNET *)0x0) {
    sx = SXNET_new();
    if ((sx == (SXNET *)0x0) || (iVar1 = ASN1_INTEGER_set(sx->version,0), iVar1 == 0)) {
      a = (SXNETID *)0x0;
      goto LAB_0026d470;
    }
    *psx = sx;
  }
  pAVar2 = SXNET_get_id_INTEGER(sx,izone);
  if (pAVar2 != (ASN1_OCTET_STRING *)0x0) {
    ERR_put_error(0x22,0x7e,0x85,"v3_sxnet.c",0xd0);
    return 0;
  }
  a = SXNETID_new();
  if (a != (SXNETID *)0x0) {
    if (userlen == -1) {
      sVar3 = strlen(user);
      userlen = (int)sVar3;
    }
    iVar1 = ASN1_STRING_set(a->user,user,userlen);
    if ((iVar1 != 0) && (iVar1 = sk_push(&sx->ids->stack,a), iVar1 != 0)) {
      a->zone = izone;
      return 1;
    }
  }
LAB_0026d470:
  ERR_put_error(0x22,0x7e,0x41,"v3_sxnet.c",0xe1);
  SXNETID_free(a);
  SXNET_free(sx);
  *psx = (SXNET *)0x0;
  return 0;
}

