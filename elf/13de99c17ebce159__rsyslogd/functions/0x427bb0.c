// 功能：功能未能确认；可见对 pthread_rwlock_wrlock、create_hashtable 的调用。
// rea decompile_all
// name: FUN_00427bb0
// address: 0x427bb0
// body: available
// range: 0x427bb0-0x427d73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00427bb0(long *param_1)

{
  long lVar1;
  int *piVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  
  pthread_rwlock_wrlock((pthread_rwlock_t *)(param_1 + 2));
  uVar6 = (ulong)((double)*(uint *)(param_1 + 0x3e) * 1.25 + 1.0);
  if (*param_1 == 0) {
    lVar1 = create_hashtable(uVar6 & 0xffffffff,hash_from_string,key_equals_string,&DAT_004279d8);
    if (lVar1 != 0) goto LAB_00427ca4;
  }
  else {
    lVar1 = 0;
LAB_00427ca4:
    lVar3 = create_hashtable(uVar6 & 0xffffffff,hash_from_string,key_equals_string,&DAT_004279d8);
    if (lVar3 != 0) {
      (*DAT_00487028)(param_1[9]);
      if (param_1[0x3d] != 0) {
        FUN_00427a14(param_1,param_1[0x3d],param_1[0x3c]);
      }
      lVar4 = *param_1;
      *param_1 = lVar3;
      if (lVar4 != 0) {
        lVar1 = lVar4;
      }
      lVar3 = param_1[0x3b];
      param_1[0x3b] = 0;
      param_1[0x3c] = lVar3;
      param_1[0x3d] = lVar1;
      if (GatherStats != 0) {
        pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x33));
        param_1[0x32] = param_1[0x32] + 1;
        pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x33));
      }
      uVar5 = 0;
      timeoutComp(param_1 + 0x46,(int)param_1[0x45]);
      goto LAB_00427d40;
    }
  }
  piVar2 = __errno_location();
  (*DAT_00487040)(*piVar2,0xfffff781,
                  "error trying to evict TTL-expired metrics of dyn-stats bucket named: %s",
                  param_1[1]);
  (*DAT_00487040)(*piVar2,0xfffff781,
                  "error trying to initialize hash-table for dyn-stats bucket named: %s",param_1[1])
  ;
  if (*param_1 == 0) {
    if (lVar1 == 0) {
      (*DAT_00487040)(*piVar2,0xfffff781,
                      "error trying to initialize ttl-survivor hash-table for dyn-stats bucket named: %s"
                      ,param_1[1]);
    }
    else {
      hashtable_destroy(lVar1,0);
    }
  }
  uVar5 = 0xfffffffa;
LAB_00427d40:
  pthread_rwlock_unlock((pthread_rwlock_t *)(param_1 + 2));
  return uVar5;
}

