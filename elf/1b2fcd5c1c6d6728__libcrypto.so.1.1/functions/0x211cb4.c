// 功能：功能未能确认；可见对 CRYPTO_THREAD_write_lock、OPENSSL_LH_new 的调用。
// rea decompile_all
// name: FUN_00211cb4
// address: 0x211cb4
// body: available
// range: 0x211cb4-0x211e8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00211cb4(long *param_1,undefined8 param_2,undefined8 param_3,long param_4,ulong param_5,
            int param_6)

{
  int iVar1;
  long lVar2;
  undefined4 *puVar3;
  undefined4 *ptr;
  long lVar4;
  undefined4 uVar5;
  undefined4 local_20 [8];
  
  CRYPTO_THREAD_write_lock(DAT_003120b8);
  if (*param_1 == 0) {
    lVar2 = OPENSSL_LH_new(&LAB_00211bc4,&LAB_00211bcc);
    if (lVar2 == 0) {
LAB_00211d7c:
      uVar5 = 0;
      goto LAB_00211d80;
    }
    *param_1 = lVar2;
    FUN_00210724(param_2);
  }
  param_4 = param_4 + 4;
  lVar2 = param_4 + (param_5 & 0xffffffff) * 4;
  for (; param_4 != lVar2; param_4 = param_4 + 4) {
    local_20[0] = *(undefined4 *)(param_4 + -4);
    puVar3 = (undefined4 *)OPENSSL_LH_retrieve(*param_1,local_20);
    if (puVar3 == (undefined4 *)0x0) {
      ptr = CRYPTO_malloc(0x20,"crypto/engine/eng_table.c",100);
      if (ptr != (undefined4 *)0x0) {
        ptr[6] = 1;
        *ptr = *(undefined4 *)(param_4 + -4);
        lVar4 = OPENSSL_sk_new_null();
        *(long *)(ptr + 2) = lVar4;
        if (lVar4 != 0) {
          lVar4 = *param_1;
          *(undefined8 *)(ptr + 4) = 0;
          OPENSSL_LH_insert(lVar4,ptr);
          puVar3 = (undefined4 *)OPENSSL_LH_retrieve(*param_1,local_20);
          if (ptr == puVar3) goto LAB_00211e14;
          OPENSSL_sk_free(*(undefined8 *)(ptr + 2));
        }
        CRYPTO_free(ptr);
      }
      goto LAB_00211d7c;
    }
LAB_00211e14:
    OPENSSL_sk_delete_ptr(*(undefined8 *)(puVar3 + 2),param_3);
    iVar1 = OPENSSL_sk_push(*(undefined8 *)(puVar3 + 2),param_3);
    if (iVar1 == 0) goto LAB_00211d7c;
    puVar3[6] = 0;
    if (param_6 != 0) {
      iVar1 = FUN_00210270(param_3);
      if (iVar1 == 0) {
        ERR_put_error(0x26,0xb8,0x6d,"crypto/engine/eng_table.c",0x82);
        uVar5 = 0;
        goto LAB_00211d80;
      }
      if (*(long *)(puVar3 + 4) != 0) {
        FUN_002102cc(*(long *)(puVar3 + 4),0);
      }
      *(undefined8 *)(puVar3 + 4) = param_3;
      puVar3[6] = 1;
    }
  }
  uVar5 = 1;
LAB_00211d80:
  CRYPTO_THREAD_unlock(DAT_003120b8);
  return uVar5;
}

