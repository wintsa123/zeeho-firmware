// 功能：功能未能确认；可见对 OBJ_NAME_init、CRYPTO_THREAD_write_lock 的调用。
// rea decompile_all
// name: OBJ_NAME_new_index
// address: 0x23514c
// body: available
// range: 0x23514c-0x2352f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int OBJ_NAME_new_index(hash_func *hash_func,cmp_func *cmp_func,free_func *free_func)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  
  iVar1 = OBJ_NAME_init();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    CRYPTO_THREAD_write_lock(DAT_00310ab0);
    if (DAT_00310aa0 == 0) {
      iVar1 = CRYPTO_mem_ctrl(3);
      DAT_00310aa0 = OPENSSL_sk_new_null(iVar1);
      CRYPTO_mem_ctrl(2);
    }
    iVar1 = DAT_0030dfa0;
    if (DAT_00310aa0 == 0) {
LAB_0023527c:
      iVar1 = 0;
    }
    else {
      DAT_0030dfa0 = DAT_0030dfa0 + 1;
      for (iVar2 = OPENSSL_sk_num(); iVar2 < DAT_0030dfa0; iVar2 = iVar2 + 1) {
        CRYPTO_mem_ctrl(3);
        puVar4 = (undefined8 *)CRYPTO_zalloc(0x18,"crypto/objects/o_names.c",0x6a);
        CRYPTO_mem_ctrl(2);
        if (puVar4 == (undefined8 *)0x0) {
          ERR_put_error(8,0x6a,0x41,"crypto/objects/o_names.c",0x6d);
          goto LAB_0023527c;
        }
        *puVar4 = FUN_0022cd00;
        puVar4[1] = strcasecmp;
        CRYPTO_mem_ctrl(3);
        iVar3 = OPENSSL_sk_push(DAT_00310aa0,puVar4);
        CRYPTO_mem_ctrl(2);
        if (iVar3 == 0) {
          ERR_put_error(8,0x6a,0x41,"crypto/objects/o_names.c",0x79);
          CRYPTO_free(puVar4);
          goto LAB_0023527c;
        }
      }
      puVar4 = (undefined8 *)OPENSSL_sk_value(DAT_00310aa0,iVar1);
      if (hash_func != (hash_func *)0x0) {
        *puVar4 = hash_func;
      }
      if (cmp_func != (cmp_func *)0x0) {
        puVar4[1] = cmp_func;
      }
      if (free_func != (free_func *)0x0) {
        puVar4[2] = free_func;
      }
    }
    CRYPTO_THREAD_unlock(DAT_00310ab0);
  }
  return iVar1;
}

