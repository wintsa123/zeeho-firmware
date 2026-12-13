// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_003f7c10
// address: 0x3f7c10
// body: available
// range: 0x3f7c10-0x3f7d97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_003f7c10(pthread_mutex_t *param_1,long param_2,long param_3,long param_4,int param_5)

{
  long *plVar1;
  uint uVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long local_18;
  long lStack_10;
  long local_8;
  
  if (param_2 == 0) {
    bVar3 = false;
  }
  else if ((param_5 == 0) || (bVar3 = param_4 == 0 && param_3 == 0, param_4 != 0 || param_3 != 0)) {
    pthread_mutex_lock(param_1);
    lVar5 = 0;
    do {
      if (*(uint *)((long)param_1 + 0x30) <= (uint)lVar5) {
        plVar7 = (long *)FUN_003f7dac();
        if (plVar7 != (long *)0x0) {
          *plVar7 = param_2;
          plVar7[1] = param_3;
          plVar7[2] = param_4;
        }
        pthread_mutex_unlock(param_1);
        goto LAB_003f7d44;
      }
      lVar4 = lVar5 * 0x18;
      lVar5 = lVar5 + 1;
      plVar7 = (long *)(*(long *)((long)param_1 + 0x38) + lVar4);
    } while (param_2 != *(long *)(*(long *)((long)param_1 + 0x38) + lVar4));
    if (param_5 == 0) {
      plVar7 = (long *)0x0;
      pthread_mutex_unlock(param_1);
    }
    else {
      local_18 = *plVar7;
      lStack_10 = plVar7[1];
      local_8 = plVar7[2];
      *plVar7 = param_2;
      plVar7[1] = param_3;
      plVar7[2] = param_4;
      pthread_mutex_unlock(param_1);
      FUN_003f7d98(&local_18);
    }
LAB_003f7d44:
    bVar3 = plVar7 != (long *)0x0;
  }
  else {
    pthread_mutex_lock(param_1);
    lVar5 = 0;
    do {
      if (*(uint *)((long)param_1 + 0x30) <= (uint)lVar5) {
        pthread_mutex_unlock(param_1);
        return bVar3;
      }
      lVar6 = lVar5 * 0x18;
      lVar4 = *(long *)((long)param_1 + 0x38);
      lVar5 = lVar5 + 1;
      plVar7 = (long *)(lVar4 + lVar6);
    } while (param_2 != *(long *)(lVar4 + lVar6));
    uVar2 = *(uint *)((long)param_1 + 0x30) - 1;
    local_18 = *plVar7;
    lStack_10 = plVar7[1];
    local_8 = plVar7[2];
    plVar1 = (long *)(lVar4 + (ulong)uVar2 * 0x18);
    lVar5 = plVar1[1];
    *plVar7 = *plVar1;
    plVar7[1] = lVar5;
    plVar7[2] = plVar1[2];
    *(uint *)((long)param_1 + 0x30) = uVar2;
    pthread_mutex_unlock(param_1);
    FUN_003f7d98(&local_18);
  }
  return bVar3;
}

