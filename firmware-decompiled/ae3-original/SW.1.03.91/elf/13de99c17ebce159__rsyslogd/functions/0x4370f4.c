// 功能：功能未能确认；可见对 dbgprintf、srSleep 的调用。
// rea decompile_all
// name: FUN_004370f4
// address: 0x4370f4
// body: available
// range: 0x4370f4-0x4374b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004370f4(long param_1,long param_2)

{
  ushort uVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  size_t sVar6;
  undefined8 uVar7;
  int iVar8;
  undefined8 local_28;
  char acStack_20 [32];
  
  iVar8 = 0;
  iVar4 = 0;
  while( true ) {
    lVar5 = *(long *)(param_2 + 0x60) + (long)*(int *)(param_1 + 0x18) * 0x70;
    if ((**(int **)(param_2 + 0x20) != 0) || ((*(byte *)(lVar5 + 0x18) & 7) != 3)) break;
    if (Debug != 0) {
      dbgprintf("actionDoRetry: %s enter loop, iRetries=%d, ResumeInRow %d\n",
                *(undefined8 *)(param_1 + 200),iVar8,*(undefined2 *)(lVar5 + 0x10));
    }
    iVar4 = (**(code **)(*(long *)(param_1 + 0x50) + 0x60))
                      (*(undefined8 *)
                        (*(long *)(param_2 + 0x60) + (long)*(int *)(param_1 + 0x18) * 0x70 + 8));
    if (Debug != 0) {
      dbgprintf("actionDoRetry: %s action->tryResume returned %d\n",*(undefined8 *)(param_1 + 200),
                iVar4);
    }
    lVar5 = *(long *)(param_2 + 0x60) + (long)*(int *)(param_1 + 0x18) * 0x70;
    uVar1 = *(ushort *)(lVar5 + 0x10);
    bVar3 = false;
    if ((9 < uVar1) && ((uint)uVar1 % 10 == 0)) {
      *(undefined2 *)(lVar5 + 0x10) = 0;
      iVar4 = -0x7d7;
      bVar3 = true;
    }
    if (bVar3 || iVar4 != 0) {
      if (iVar4 == -0x7d7) {
        bVar3 = true;
      }
      if (bVar3) {
        if (Debug != 0) {
          dbgprintf("actionDoRetry: %s check for max retries, iResumeRetryCount %d, iRetries %d\n",
                    *(undefined8 *)(param_1 + 200),*(undefined4 *)(param_1 + 0x34),iVar8);
        }
        if ((*(int *)(param_1 + 0x34) == -1) || (iVar8 < *(int *)(param_1 + 0x34))) {
          iVar8 = iVar8 + 1;
          srSleep(*(undefined4 *)(param_1 + 0x30),0);
          if (**(int **)(param_2 + 0x20) != 0) {
            return -0x869;
          }
        }
        else {
          (*DAT_00488630)(&local_28);
          iVar2 = *(int *)(param_1 + 0x30) +
                  (*(int *)(*(long *)(param_2 + 0x60) + (long)*(int *)(param_1 + 0x18) * 0x70 + 0x14
                           ) / 10) * *(int *)(param_1 + 0x30);
          *(long *)(param_1 + 0x28) = local_28 + iVar2;
          FUN_0043704c(param_1 + 0x18,param_2,4);
          *(long *)(param_1 + 0x1f0) = *(long *)(param_1 + 0x1f0) + (long)iVar2;
          if ((*(int *)(*(long *)(param_2 + 0x60) + (long)*(int *)(param_1 + 0x18) * 0x70 + 0x14) ==
               0) && (GatherStats != 0)) {
            pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1c0));
            *(long *)(param_1 + 0x1b8) = *(long *)(param_1 + 0x1b8) + 1;
            pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1c0));
          }
          if ((*(char *)(param_1 + 0x1f) != '\0') ||
             ((*(char *)(param_1 + 0x1e) != '\0' &&
              (*(int *)(*(long *)(param_2 + 0x60) + (long)*(int *)(param_1 + 0x18) * 0x70 + 0x14) ==
               0)))) {
            ctime_r((time_t *)(param_1 + 0x28),acStack_20);
            sVar6 = strlen(acStack_20);
            uVar7 = *(undefined8 *)(param_1 + 200);
            acStack_20[sVar6 - 1] = '\0';
            (*DAT_00488660)(0,0xfffff829,4,"action \'%s\' suspended, next retry is %s",uVar7,
                            acStack_20);
          }
          if (Debug != 0) {
            dbgprintf("action \'%s\' suspended, earliest retry=%lld (now %lld), iNbrResRtry %d, duration %d\n"
                      ,*(undefined8 *)(param_1 + 200),*(undefined8 *)(param_1 + 0x28),local_28,
                      *(undefined4 *)
                       (*(long *)(param_2 + 0x60) + (long)*(int *)(param_1 + 0x18) * 0x70 + 0x14),
                      iVar2);
          }
          lVar5 = *(long *)(param_2 + 0x60) + (long)*(int *)(param_1 + 0x18) * 0x70;
          iVar2 = *(int *)(lVar5 + 0x14);
          if (iVar2 < 0x14) {
            *(int *)(lVar5 + 0x14) = iVar2 + 1;
          }
        }
      }
      else if (iVar4 == -0x7d6) {
        *(undefined1 *)(param_1 + 0x21) = 1;
      }
    }
    else {
      if (Debug != 0) {
        dbgprintf("actionDoRetry: %s had success RDY again (iRet=%d)\n",
                  *(undefined8 *)(param_1 + 200),0);
      }
      if (*(char *)(param_1 + 0x1e) != '\0') {
        (*DAT_00488660)(0,0xfffff6c9,6,"action \'%s\' resumed (module \'%s\')",
                        *(undefined8 *)(param_1 + 200),
                        *(undefined8 *)(*(long *)(param_1 + 0x50) + 0x20));
      }
      iVar4 = 0;
      lVar5 = *(long *)(param_2 + 0x60) + (long)*(int *)(param_1 + 0x18) * 0x70;
      *(byte *)(lVar5 + 0x18) = *(byte *)(lVar5 + 0x18) | 8;
      FUN_0043704c((int *)(param_1 + 0x18),param_2,0);
    }
  }
  if ((*(byte *)(lVar5 + 0x18) & 7) == 0) {
    *(undefined4 *)(lVar5 + 0x14) = 0;
    return iVar4;
  }
  return iVar4;
}

