// 功能：功能未能确认；可见对 rand_r、hashtable_search 的调用。
// rea decompile_all
// name: FUN_00101948
// address: 0x101948
// body: available
// range: 0x101948-0x101bf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f35e04c1378c5fd1e394529c1f009d937cad6bdb19c50c933a99a5af7b1211ca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00101948(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  int *__ptr;
  int *__ptr_00;
  pthread_mutex_t *__mutex;
  undefined8 uVar6;
  char *pcVar7;
  int *piVar8;
  undefined8 uVar9;
  
  piVar8 = (int *)*param_2;
  uVar9 = *param_1;
  iVar4 = *piVar8;
  if (iVar4 == 1) {
    iVar4 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00113228);
    if (iVar4 == 0) {
      if (piVar8[5] < piVar8[2] - piVar8[3]) {
        iVar4 = piVar8[5] + piVar8[3];
      }
      else {
        iVar4 = piVar8[1];
      }
      piVar8[5] = iVar4;
      __mutex = (pthread_mutex_t *)&DAT_00113228;
      iVar4 = piVar8[5];
LAB_00101a40:
      pthread_mutex_unlock(__mutex);
      goto LAB_001019b8;
    }
LAB_00101b5c:
    pcVar7 = "mmsequence: mutex lock has failed!";
    uVar6 = 0xfffff448;
  }
  else {
    if (iVar4 == 0) {
      iVar4 = piVar8[1];
      iVar3 = rand_r((uint *)(piVar8 + 4));
      iVar2 = piVar8[2] - piVar8[1];
      iVar1 = 0;
      if (iVar2 != 0) {
        iVar1 = iVar3 / iVar2;
      }
      iVar4 = (iVar3 - iVar1 * iVar2) + iVar4;
      goto LAB_001019b8;
    }
    if (iVar4 == 2) {
      iVar4 = pthread_mutex_lock((pthread_mutex_t *)&DAT_001131f0);
      uVar6 = DAT_00113220;
      if (iVar4 != 0) goto LAB_00101b5c;
      pcVar7 = *(char **)(piVar8 + 6);
      iVar4 = piVar8[2];
      __ptr = (int *)hashtable_search(DAT_00113220,pcVar7);
      if (__ptr == (int *)0x0) {
        __ptr_00 = (int *)strdup(pcVar7);
        if (__ptr_00 == (int *)0x0) {
          if (_Debug != 0) {
            dbgprintf("mmsequence: memory allocation for key failed\n");
          }
        }
        else {
          __ptr = malloc(4);
          if (__ptr == (int *)0x0) {
            if (_Debug != 0) {
              dbgprintf("mmsequence: memory allocation for value failed\n");
            }
            __ptr = __ptr_00;
          }
          else {
            *__ptr = iVar4;
            iVar4 = hashtable_insert(uVar6,__ptr_00,__ptr);
            if (iVar4 != 0) goto LAB_00101bc8;
            if (_Debug != 0) {
              dbgprintf("mmsequence: inserting element into hashtable failed\n");
            }
            free(__ptr_00);
          }
          free(__ptr);
        }
        (*DAT_001130e8)(0,0xfffff445,"mmsequence: unable to fetch the counter from hash");
        iVar4 = 0;
      }
      else {
LAB_00101bc8:
        iVar4 = *__ptr;
        if ((iVar4 < piVar8[2] - piVar8[3]) && (piVar8[1] <= iVar4)) {
          *__ptr = iVar4 + piVar8[3];
        }
        else {
          *__ptr = piVar8[1];
        }
        iVar4 = *__ptr;
      }
      __mutex = (pthread_mutex_t *)&DAT_001131f0;
      goto LAB_00101a40;
    }
    pcVar7 = "mmsequence: this mode is not currently implemented";
    uVar6 = 0xfffffff9;
  }
  iVar4 = 0;
  (*DAT_001130e8)(0,uVar6,pcVar7);
LAB_001019b8:
  lVar5 = fjson_object_new_int(iVar4);
  if (lVar5 == 0) {
    (*DAT_001130e8)(0,0xfffff440,"mmsequence: unable to create JSON");
  }
  else {
    iVar4 = msgAddJSON(uVar9,*(long *)(piVar8 + 8) + 1,lVar5,0,0);
    if (iVar4 != 0) {
      (*DAT_001130e8)(0,0xfffff440,"mmsequence: unable to pass out the value");
      fjson_object_put(lVar5);
    }
  }
  return 0;
}

