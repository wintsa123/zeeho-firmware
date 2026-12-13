// 功能：功能未能确认；可见对 lh_retrieve、OBJ_bsearch_ 的调用。
// rea decompile_all
// name: OBJ_obj2nid
// address: 0x221d60
// body: available
// range: 0x221d60-0x221e03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int OBJ_obj2nid(ASN1_OBJECT *o)

{
  void *pvVar1;
  uint *puVar2;
  ASN1_OBJECT *local_18;
  undefined4 local_10 [2];
  ASN1_OBJECT *local_8;
  
  if (o != (ASN1_OBJECT *)0x0) {
    if (o->nid != 0) {
      return o->nid;
    }
    if (o->length != 0) {
      local_18 = o;
      if (DAT_0035e998 != (_LHASH *)0x0) {
        local_10[0] = 0;
        local_8 = o;
        pvVar1 = lh_retrieve(DAT_0035e998,local_10);
        if (pvVar1 != (void *)0x0) {
          return *(int *)(*(long *)((long)pvVar1 + 8) + 0x10);
        }
      }
      puVar2 = OBJ_bsearch_(&local_18,&DAT_002f4690,0x37a,4,(cmp *)&LAB_00221660);
      if (puVar2 != (uint *)0x0) {
        return *(int *)(&DAT_00336308 + (ulong)*puVar2 * 0x28);
      }
    }
  }
  return 0;
}

