// 功能：功能未能确认；可见对 pthread_rwlock_tryrdlock、hashtable_search 的调用。
// rea decompile_all
// name: dynstats_inc
// address: 0x428670
// body: available
// range: 0x428670-0x428a4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int dynstats_inc(undefined8 *param_1,char *param_2)

{
  pthread_mutex_t *__mutex;
  uint uVar1;
  char cVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  char *pcVar7;
  undefined8 uVar8;
  long *plVar9;
  long *unaff_x22;
  long *unaff_x23;
  
  if (GatherStats == 0) {
    return 0;
  }
  if (*param_2 == '\0') {
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1b));
    param_1[0x1a] = param_1[0x1a] + 1;
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1b));
    return 0;
  }
  iVar4 = pthread_rwlock_tryrdlock((pthread_rwlock_t *)(param_1 + 2));
  if (iVar4 != 0) goto LAB_0042870c;
  plVar6 = (long *)hashtable_search(*param_1,param_2);
  if ((plVar6 != (long *)0x0) && (GatherStats != 0)) {
    pthread_mutex_lock((pthread_mutex_t *)(plVar6 + 1));
    *plVar6 = *plVar6 + 1;
    pthread_mutex_unlock((pthread_mutex_t *)(plVar6 + 1));
  }
  pthread_rwlock_unlock((pthread_rwlock_t *)(param_1 + 2));
  if (plVar6 != (long *)0x0) {
    return 0;
  }
  __mutex = (pthread_mutex_t *)(param_1 + 0x3f);
  pthread_mutex_lock(__mutex);
  uVar1 = *(uint *)((long)param_1 + 500);
  pthread_mutex_unlock(__mutex);
  if ((*(uint *)(param_1 + 0x3e) <= uVar1) || (plVar6 = calloc(1,0x58), plVar6 == (long *)0x0)) {
    iVar4 = -6;
    goto LAB_0042890c;
  }
  pcVar7 = strdup(param_2);
  plVar6[8] = (long)pcVar7;
  if (pcVar7 == (char *)0x0) {
    iVar4 = -6;
LAB_00428a30:
    free((void *)plVar6[8]);
    free(plVar6);
  }
  else {
    pthread_mutex_init((pthread_mutex_t *)(plVar6 + 1),(pthread_mutexattr_t *)0x0);
    pcVar3 = DAT_00487008;
    uVar8 = param_1[9];
    cVar2 = *(char *)(param_1 + 0x48);
    *plVar6 = 0;
    iVar4 = (*pcVar3)(uVar8,param_2,0,(ulong)(cVar2 != '\0') << 1,plVar6,plVar6 + 7,0);
    if (iVar4 != 0) goto LAB_00428a30;
    pthread_rwlock_wrlock((pthread_rwlock_t *)(param_1 + 2));
    plVar9 = (long *)hashtable_search(*param_1,plVar6[8]);
    if (plVar9 == (long *)0x0) {
      pcVar7 = strdup((char *)plVar6[8]);
      if (pcVar7 == (char *)0x0) goto LAB_0042888c;
      unaff_x23 = (long *)hashtable_search(param_1[0x3d],plVar6[8]);
      if (unaff_x23 == (long *)0x0) {
        unaff_x22 = plVar6;
      }
      else {
        if (unaff_x23[10] != 0) {
          *(long *)(unaff_x23[10] + 0x48) = unaff_x23[9];
        }
        if (unaff_x23[9] != 0) {
          *(long *)(unaff_x23[9] + 0x50) = unaff_x23[10];
        }
        if (unaff_x23 == (long *)param_1[0x3c]) {
          param_1[0x3c] = unaff_x23[9];
        }
        unaff_x22 = unaff_x23;
      }
      iVar5 = hashtable_insert(*param_1,pcVar7,unaff_x22);
      if (iVar5 != 0) {
        (*DAT_00487010)(param_1[9],unaff_x22[7]);
        if (param_1[0x3b] != 0) {
          *(long **)(param_1[0x3b] + 0x50) = unaff_x22;
        }
        unaff_x22[10] = 0;
        unaff_x22[9] = param_1[0x3b];
        param_1[0x3b] = unaff_x22;
        if (GatherStats != 0) {
          pthread_mutex_lock((pthread_mutex_t *)(unaff_x22 + 1));
          *unaff_x22 = *unaff_x22 + 1;
          pthread_mutex_unlock((pthread_mutex_t *)(unaff_x22 + 1));
        }
      }
    }
    else {
      if (GatherStats != 0) {
        pthread_mutex_lock((pthread_mutex_t *)(plVar9 + 1));
        *plVar9 = *plVar9 + 1;
        pthread_mutex_unlock((pthread_mutex_t *)(plVar9 + 1));
      }
LAB_0042888c:
      pcVar7 = (char *)0x0;
      iVar5 = 0;
    }
    pthread_rwlock_unlock((pthread_rwlock_t *)(param_1 + 2));
    if (plVar9 == (long *)0x0) {
      if (iVar5 == 0 || unaff_x23 == unaff_x22) {
        if (iVar5 == 0) {
          if (pcVar7 != (char *)0x0) {
            free(pcVar7);
          }
          iVar4 = -6;
          goto LAB_004288f8;
        }
      }
      else {
        pthread_mutex_lock(__mutex);
        *(int *)((long)param_1 + 500) = *(int *)((long)param_1 + 500) + 1;
        pthread_mutex_unlock(__mutex);
        if (GatherStats != 0) {
          pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x13));
          param_1[0x12] = param_1[0x12] + 1;
          pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x13));
        }
      }
LAB_004288f0:
      if (unaff_x22 == plVar6) {
        return 0;
      }
    }
    else if (iVar5 != 0) goto LAB_004288f0;
LAB_004288f8:
    FUN_004279dc(plVar6);
    if (iVar4 == 0) {
      return 0;
    }
  }
  if (iVar4 != -0x7d4) {
LAB_0042890c:
    if (GatherStats == 0) {
      return iVar4;
    }
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xb));
    param_1[10] = param_1[10] + 1;
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xb));
    return iVar4;
  }
LAB_0042870c:
  if (GatherStats != 0) {
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x2b));
    param_1[0x2a] = param_1[0x2a] + 1;
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x2b));
  }
  return -0x7d4;
}

