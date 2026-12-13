// 功能：功能未能确认；可见对 dbgprintf、builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_00120ac0
// address: 0x120ac0
// body: available
// range: 0x120ac0-0x120c5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00120ac0(long param_1,undefined8 *param_2,undefined4 *param_3)

{
  byte *pbVar1;
  void *pvVar2;
  long lVar3;
  long lVar4;
  byte local_28 [16];
  char local_18 [24];
  
  dbgprintf("[getUUID] START\n");
  if (param_1 == 0) {
    dbgprintf("[getUUID] pM is NULL\n");
    *param_2 = "";
    *param_3 = 0;
  }
  else {
    if (*(long *)(param_1 + 0x260) == 0) {
      dbgprintf("[getUUID] pM->pszUUID is NULL\n");
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x18));
      if (*(long *)(param_1 + 0x260) == 0) {
        builtin_strncpy(local_18,"0123456789ABCDEF",0x11);
        dbgprintf("[MsgSetUUID] START, lenRes %llu\n",0x21);
        pvVar2 = malloc(0x21);
        *(void **)(param_1 + 0x260) = pvVar2;
        if (pvVar2 == (void *)0x0) {
          *(char **)(param_1 + 0x260) = "";
        }
        else {
          pthread_mutex_lock((pthread_mutex_t *)&DAT_0016dbc0);
          uuid_generate(local_28);
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_0016dbc0);
          lVar3 = 0;
          do {
            lVar4 = lVar3 * 2;
            *(char *)(*(long *)(param_1 + 0x260) + lVar4) = local_18[local_28[lVar3] >> 4];
            pbVar1 = local_28 + lVar3;
            lVar3 = lVar3 + 1;
            *(char *)(*(long *)(param_1 + 0x260) + lVar4 + 1) = local_18[(ulong)*pbVar1 & 0xf];
          } while (lVar3 != 0x10);
          *(undefined1 *)(*(long *)(param_1 + 0x260) + 0x20) = 0;
          dbgprintf("[MsgSetUUID] UUID : %s LEN: %d \n",*(undefined8 *)(param_1 + 0x260),0x21);
        }
        dbgprintf("[MsgSetUUID] END\n");
      }
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x18));
    }
    else {
      dbgprintf("[getUUID] pM->pszUUID already exists\n");
    }
    *param_2 = *(undefined8 *)(param_1 + 0x260);
    *param_3 = 0x20;
  }
  dbgprintf("[getUUID] END\n");
  return;
}

