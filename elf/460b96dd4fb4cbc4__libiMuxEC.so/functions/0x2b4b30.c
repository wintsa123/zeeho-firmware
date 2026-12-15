// 功能：功能未能确认；可见对 CRYPTO_lock、lh_new 的调用。
// rea decompile_all
// name: engine_table_register
// address: 0x2b4b30
// body: available
// range: 0x2b4b30-0x2b4d67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
engine_table_register
          (long *param_1,undefined8 param_2,void *param_3,undefined4 *param_4,int param_5,
          int param_6)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *ptr;
  _STACK *p_Var3;
  _LHASH *p_Var4;
  undefined4 *puVar5;
  undefined4 local_24;
  undefined4 local_20 [8];
  
  CRYPTO_lock(9,0x1e,"eng_table.c",0x8a);
  if (*param_1 == 0) {
    p_Var4 = lh_new((LHASH_HASH_FN_TYPE)&LAB_002b4a48,(LHASH_COMP_FN_TYPE)&LAB_002b4a50);
    if (p_Var4 == (_LHASH *)0x0) {
LAB_002b4ce0:
      local_24 = 0;
      goto LAB_002b4ce4;
    }
    *param_1 = (long)p_Var4;
    engine_cleanup_add_first(param_2);
  }
  if (param_5 != 0) {
    puVar1 = param_4 + (ulong)(param_5 - 1) + 1;
    do {
      while( true ) {
        local_20[0] = *param_4;
        ptr = lh_retrieve((_LHASH *)*param_1,local_20);
        if (ptr == (undefined4 *)0x0) {
          ptr = CRYPTO_malloc(0x20,"eng_table.c",0x96);
          if (ptr == (undefined4 *)0x0) goto LAB_002b4ce0;
          ptr[6] = 1;
          *ptr = *param_4;
          p_Var3 = sk_new_null();
          *(_STACK **)(ptr + 2) = p_Var3;
          if (p_Var3 == (_STACK *)0x0) {
            local_24 = 0;
            CRYPTO_free(ptr);
            goto LAB_002b4ce4;
          }
          p_Var4 = (_LHASH *)*param_1;
          *(undefined8 *)(ptr + 4) = 0;
          lh_insert(p_Var4,ptr);
          puVar5 = lh_retrieve((_LHASH *)*param_1,local_20);
          if (ptr != puVar5) {
            local_24 = 0;
            sk_free(*(_STACK **)(ptr + 2));
            CRYPTO_free(ptr);
            goto LAB_002b4ce4;
          }
        }
        sk_delete_ptr(*(_STACK **)(ptr + 2),param_3);
        iVar2 = sk_push(*(_STACK **)(ptr + 2),param_3);
        if (iVar2 == 0) goto LAB_002b4ce0;
        ptr[6] = 0;
        if (param_6 != 0) break;
        param_4 = param_4 + 1;
        if (puVar1 == param_4) goto LAB_002b4c2c;
      }
      iVar2 = engine_unlocked_init(param_3);
      if (iVar2 == 0) {
        ERR_put_error(0x26,0xb8,0x6d,"eng_table.c",0xb4);
        local_24 = 0;
        goto LAB_002b4ce4;
      }
      if (*(long *)(ptr + 4) != 0) {
        engine_unlocked_finish(*(long *)(ptr + 4),0);
      }
      *(void **)(ptr + 4) = param_3;
      param_4 = param_4 + 1;
      ptr[6] = 1;
    } while (puVar1 != param_4);
  }
LAB_002b4c2c:
  local_24 = 1;
LAB_002b4ce4:
  CRYPTO_lock(10,0x1e,"eng_table.c",0xc0);
  return local_24;
}

