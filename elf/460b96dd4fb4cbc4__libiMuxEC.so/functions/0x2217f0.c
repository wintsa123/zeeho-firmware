// 功能：功能未能确认；可见对 lh_new、OBJ_dup 的调用。
// rea decompile_all
// name: OBJ_add_object
// address: 0x2217f0
// body: available
// range: 0x2217f0-0x2219af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int OBJ_add_object(ASN1_OBJECT *obj)

{
  void **ppvVar1;
  _LHASH *lh;
  ASN1_OBJECT *a;
  void *ptr;
  undefined4 *data;
  long lVar2;
  void *local_20 [4];
  
  local_20[1] = (void *)0x0;
  local_20[0] = (void *)0x0;
  local_20[3] = (void *)0x0;
  local_20[2] = (void *)0x0;
  if (DAT_0035e998 == (_LHASH *)0x0) {
    DAT_0035e998 = lh_new(FUN_00221178,(LHASH_COMP_FN_TYPE)&LAB_002216a0);
    if (DAT_0035e998 == (_LHASH *)0x0) {
      return 0;
    }
  }
  a = OBJ_dup(obj);
  if (a == (ASN1_OBJECT *)0x0) goto LAB_0022193c;
  local_20[3] = CRYPTO_malloc(0x10,"obj_dat.c",0x10e);
  if (local_20[3] != (void *)0x0) {
    if ((a->length != 0) && (obj->data != (uchar *)0x0)) {
      local_20[0] = CRYPTO_malloc(0x10,"obj_dat.c",0x112);
      if (local_20[0] == (void *)0x0) goto LAB_00221920;
    }
    if (a->sn != (char *)0x0) {
      local_20[1] = CRYPTO_malloc(0x10,"obj_dat.c",0x117);
      if (local_20[1] == (void *)0x0) goto LAB_00221920;
    }
    if (a->ln == (char **)0x0) {
LAB_002218c0:
      lVar2 = 0;
      do {
        lh = DAT_0035e998;
        data = local_20[lVar2];
        if (data != (undefined4 *)0x0) {
          *data = (int)lVar2;
          *(ASN1_OBJECT **)(data + 2) = a;
          ptr = lh_insert(lh,data);
          if (ptr != (void *)0x0) {
            CRYPTO_free(ptr);
          }
        }
        lVar2 = lVar2 + 1;
      } while (lVar2 != 4);
      a->flags = a->flags & 0xfffffff2;
      return a->nid;
    }
    local_20[2] = CRYPTO_malloc(0x10,"obj_dat.c",0x11c);
    if (local_20[2] != (void *)0x0) goto LAB_002218c0;
  }
LAB_00221920:
  ERR_put_error(8,0x69,0x41,"obj_dat.c",0x12f);
LAB_0022193c:
  lVar2 = 0;
  do {
    ppvVar1 = local_20 + lVar2;
    lVar2 = lVar2 + 1;
    if (*ppvVar1 != (void *)0x0) {
      CRYPTO_free(*ppvVar1);
    }
  } while (lVar2 != 4);
  ASN1_OBJECT_free(a);
  return 0;
}

