// 功能：功能未能确认；可见对 ASN1_OBJECT_new、ERR_put_error 的调用。
// rea decompile_all
// name: OBJ_dup
// address: 0x2367ac
// body: available
// range: 0x2367ac-0x2368c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ASN1_OBJECT * OBJ_dup(ASN1_OBJECT *o)

{
  int iVar1;
  ASN1_OBJECT *a;
  char *pcVar2;
  uchar *puVar3;
  char **ppcVar4;
  
  if (o == (ASN1_OBJECT *)0x0) {
    return (ASN1_OBJECT *)0x0;
  }
  if ((o->flags & 1U) == 0) {
    return o;
  }
  a = ASN1_OBJECT_new();
  if (a == (ASN1_OBJECT *)0x0) {
    ERR_put_error(8,0x65,0xd,"crypto/objects/obj_lib.c",0x1c);
    return (ASN1_OBJECT *)0x0;
  }
  iVar1 = o->length;
  a->flags = o->flags | 0xd;
  if (0 < iVar1) {
    puVar3 = (uchar *)CRYPTO_memdup(o->data,(long)iVar1,"crypto/objects/obj_lib.c",0x26);
    a->data = puVar3;
    if (puVar3 == (uchar *)0x0) goto LAB_00236878;
  }
  a->length = o->length;
  a->nid = o->nid;
  if (o->ln != (char **)0x0) {
    ppcVar4 = (char **)CRYPTO_strdup((char *)o->ln,"crypto/objects/obj_lib.c",0x2c);
    a->ln = ppcVar4;
    if (ppcVar4 == (char **)0x0) goto LAB_00236878;
  }
  if (o->sn == (char *)0x0) {
    return a;
  }
  pcVar2 = CRYPTO_strdup(o->sn,"crypto/objects/obj_lib.c",0x2f);
  a->sn = pcVar2;
  if (pcVar2 != (char *)0x0) {
    return a;
  }
LAB_00236878:
  ASN1_OBJECT_free(a);
  ERR_put_error(8,0x65,0x41,"crypto/objects/obj_lib.c",0x35);
  return (ASN1_OBJECT *)0x0;
}

