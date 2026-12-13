// 功能：功能未能确认；可见对 ASN1_OBJECT_new、ERR_put_error 的调用。
// rea decompile_all
// name: OBJ_dup
// address: 0x2226d8
// body: available
// range: 0x2226d8-0x2228b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ASN1_OBJECT * OBJ_dup(ASN1_OBJECT *o)

{
  ASN1_OBJECT *ptr;
  uchar *__dest;
  size_t sVar1;
  char **__dest_00;
  char *__dest_01;
  int iVar2;
  
  if (o == (ASN1_OBJECT *)0x0) {
    return (ASN1_OBJECT *)0x0;
  }
  if ((o->flags & 1U) == 0) {
    return o;
  }
  ptr = ASN1_OBJECT_new();
  if (ptr == (ASN1_OBJECT *)0x0) {
    ERR_put_error(8,0x65,0xd,"obj_lib.c",0x50);
    return (ASN1_OBJECT *)0x0;
  }
  __dest = CRYPTO_malloc(o->length,"obj_lib.c",0x53);
  if (__dest == (uchar *)0x0) {
    ERR_put_error(8,0x65,0x41,"obj_lib.c",0x73);
    goto LAB_00222844;
  }
  iVar2 = o->length;
  if (o->data != (uchar *)0x0) {
    memcpy(__dest,o->data,(long)iVar2);
    iVar2 = o->length;
  }
  ptr->nid = o->nid;
  ptr->length = iVar2;
  ptr->data = __dest;
  ptr->ln = (char **)0x0;
  ptr->sn = (char *)0x0;
  if (o->ln == (char **)0x0) {
    __dest_00 = (char **)0x0;
LAB_002227a0:
    if (o->sn == (char *)0x0) {
LAB_002227dc:
      ptr->flags = o->flags | 0xd;
      return ptr;
    }
    sVar1 = strlen(o->sn);
    iVar2 = (int)sVar1 + 1;
    __dest_01 = CRYPTO_malloc(iVar2,"obj_lib.c",0x68);
    if (__dest_01 != (char *)0x0) {
      memcpy(__dest_01,o->sn,(long)iVar2);
      ptr->sn = __dest_01;
      goto LAB_002227dc;
    }
    ERR_put_error(8,0x65,0x41,"obj_lib.c",0x73);
    if (__dest_00 != (char **)0x0) {
      CRYPTO_free(__dest_00);
    }
  }
  else {
    sVar1 = strlen((char *)o->ln);
    iVar2 = (int)sVar1 + 1;
    __dest_00 = CRYPTO_malloc(iVar2,"obj_lib.c",0x5f);
    if (__dest_00 != (char **)0x0) {
      memcpy(__dest_00,o->ln,(long)iVar2);
      ptr->ln = __dest_00;
      goto LAB_002227a0;
    }
    ERR_put_error(8,0x65,0x41,"obj_lib.c",0x73);
  }
  CRYPTO_free(__dest);
LAB_00222844:
  CRYPTO_free(ptr);
  return (ASN1_OBJECT *)0x0;
}

