// 功能：使用互斥锁并通过条件变量通知等待者。
// rea decompile_all
// name: wtpAdviseMaxWorkers
// address: 0x42c328
// body: available
// range: 0x42c328-0x42c553 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int wtpAdviseMaxWorkers(long param_1,int param_2)

{
  long lVar1;
  pthread_mutex_t *__mutex;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  undefined *puVar5;
  int iVar6;
  long lVar7;
  void *__arg;
  int iVar8;
  int iVar9;
  
  if (param_2 != 0) {
    __mutex = (pthread_mutex_t *)(param_1 + 0x118);
    iVar9 = *(int *)(param_1 + 0x14);
    if (param_2 < *(int *)(param_1 + 0x14)) {
      iVar9 = param_2;
    }
    pthread_mutex_lock(__mutex);
    iVar8 = *(int *)(param_1 + 0x18);
    pthread_mutex_unlock(__mutex);
    iVar8 = iVar9 - iVar8;
    if (iVar8 < 1) {
      lVar7 = 0;
      iVar8 = 0;
      while (((int)lVar7 < *(int *)(param_1 + 0x14) && (iVar8 < iVar9))) {
        cVar3 = wtiGetState(*(undefined8 *)(*(long *)(param_1 + 0x20) + lVar7 * 8));
        if (cVar3 != '\0') {
          iVar8 = iVar8 + 1;
          pthread_cond_signal((pthread_cond_t *)
                              (*(long *)(*(long *)(param_1 + 0x20) + lVar7 * 8) + 0x68));
        }
        lVar7 = lVar7 + 1;
      }
    }
    else {
      if (Debug != 0) {
        puVar5 = *(undefined **)(param_1 + 0x110);
        if (puVar5 == (undefined *)0x0) {
          puVar5 = &DAT_004576e6;
        }
        dbgprintf("%s: high activity - starting %d additional worker thread(s).\n",puVar5,iVar8);
      }
      iVar9 = 0;
      do {
        lVar7 = 0;
        pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x38));
        do {
          iVar6 = (int)lVar7;
          if (*(int *)(param_1 + 0x14) <= iVar6) break;
          lVar1 = lVar7 * 8;
          lVar7 = lVar7 + 1;
          cVar3 = wtiGetState(*(undefined8 *)(*(long *)(param_1 + 0x20) + lVar1));
        } while (cVar3 != '\0');
        if (iVar6 == *(int *)(param_1 + 0x14)) {
          iVar6 = -0x7fc;
        }
        else {
          if ((iVar6 == 0) || (*(int *)(param_1 + 0x28) == -1)) {
            wtiSetAlwaysRunning(*(undefined8 *)(*(long *)(param_1 + 0x20) + (long)iVar6 * 8));
          }
          __arg = *(void **)(*(long *)(param_1 + 0x20) + (long)iVar6 * 8);
          wtiSetState(__arg,1);
          iVar4 = pthread_create((pthread_t *)((long)__arg + 0x10),
                                 (pthread_attr_t *)(param_1 + 0xa0),FUN_0042bdd0,__arg);
          pthread_mutex_lock(__mutex);
          *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
          pthread_mutex_unlock(__mutex);
          iVar6 = 0;
          if (Debug != 0) {
            puVar5 = *(undefined **)(param_1 + 0x110);
            if (puVar5 == (undefined *)0x0) {
              puVar5 = &DAT_004576e6;
            }
            pthread_mutex_lock(__mutex);
            uVar2 = *(undefined4 *)(param_1 + 0x18);
            pthread_mutex_unlock(__mutex);
            iVar6 = 0;
            dbgprintf("%s: started with state %d, num workers now %d\n",puVar5,iVar4,uVar2);
          }
        }
        pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x38));
        if (iVar6 != 0) {
          return iVar6;
        }
        iVar9 = iVar9 + 1;
      } while (iVar8 != iVar9);
    }
  }
  return 0;
}

