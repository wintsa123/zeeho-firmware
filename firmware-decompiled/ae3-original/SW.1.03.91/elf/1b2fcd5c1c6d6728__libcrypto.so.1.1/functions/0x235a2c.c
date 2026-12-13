// 功能：功能未能确认；可见对 OPENSSL_LH_new、OBJ_dup 的调用。
// rea decompile_all
// name: OBJ_add_object
// address: 0x235a2c
// body: available
// range: 0x235a2c-0x235bcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int OBJ_add_object(ASN1_OBJECT *obj)

{
  void **ppvVar1;
  long lVar2;
  ASN1_OBJECT *a;
  void *ptr;
  undefined4 *puVar3;
  long lVar4;
  void *local_20 [4];
  
  local_20[0] = (void *)0x0;
  local_20[1] = (void *)0x0;
  local_20[2] = (void *)0x0;
  local_20[3] = (void *)0x0;
  if ((DAT_00310ac8 == 0) &&
     (DAT_00310ac8 = OPENSSL_LH_new(&LAB_00235860,&LAB_002357b8), DAT_00310ac8 == 0)) {
    return 0;
  }
  a = OBJ_dup(obj);
  if (a == (ASN1_OBJECT *)0x0) goto LAB_00235a74;
  local_20[3] = CRYPTO_malloc(0x10,"crypto/objects/obj_dat.c",0xb9);
  if (local_20[3] != (void *)0x0) {
    if ((a->length != 0) && (obj->data != (uchar *)0x0)) {
      local_20[0] = CRYPTO_malloc(0x10,"crypto/objects/obj_dat.c",0xbc);
      if (local_20[0] == (void *)0x0) goto LAB_00235b7c;
    }
    if (a->sn != (char *)0x0) {
      local_20[1] = CRYPTO_malloc(0x10,"crypto/objects/obj_dat.c",0xbf);
      if (local_20[1] == (void *)0x0) goto LAB_00235b7c;
    }
    if (a->ln == (char **)0x0) {
LAB_00235afc:
      lVar4 = 0;
      do {
        lVar2 = DAT_00310ac8;
        puVar3 = local_20[lVar4];
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = (int)lVar4;
          *(ASN1_OBJECT **)(puVar3 + 2) = a;
          ptr = (void *)OPENSSL_LH_insert(lVar2);
          CRYPTO_free(ptr);
        }
        lVar4 = lVar4 + 1;
      } while (lVar4 != 4);
      a->flags = a->flags & 0xfffffff2;
      return a->nid;
    }
    local_20[2] = CRYPTO_malloc(0x10,"crypto/objects/obj_dat.c",0xc2);
    if (local_20[2] != (void *)0x0) goto LAB_00235afc;
  }
LAB_00235b7c:
  ERR_put_error(8,0x69,0x41,"crypto/objects/obj_dat.c",0xd4);
LAB_00235a74:
  lVar4 = 0;
  do {
    ppvVar1 = local_20 + lVar4;
    lVar4 = lVar4 + 1;
    CRYPTO_free(*ppvVar1);
  } while (lVar4 != 4);
  ASN1_OBJECT_free(a);
  return 0;
}

