// 功能：功能未能确认；可见对 adb_connect、__errno_location 的调用。
// rea decompile_all
// name: do_sync_pull
// address: 0x2cb4e0
// body: available
// range: 0x2cb4e0-0x2cb9fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* do_sync_pull(char const*, char const*) */

undefined4 do_sync_pull(char *param_1,char *param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  int *piVar8;
  undefined8 uVar9;
  char *pcVar10;
  size_t sVar11;
  size_t sVar12;
  int iVar13;
  long *plVar14;
  long *__ptr;
  uint local_84;
  long *local_80 [2];
  uint local_70;
  
  iVar3 = adb_connect("sync:");
  if (iVar3 < 0) {
    piVar8 = __errno_location();
    iVar3 = *piVar8;
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    *piVar8 = iVar3;
    uVar9 = adb_error();
    ecLog(2,4,"ERROR","error: %s",uVar9);
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar8 = iVar3;
    return 1;
  }
  iVar4 = sync_readmode(iVar3,param_1,&local_84);
  if (iVar4 == 0) {
    if (local_84 == 0) {
      piVar8 = __errno_location();
      iVar3 = *piVar8;
      pthread_mutex_lock((pthread_mutex_t *)D_lock);
      pcVar10 = "remote object \'%s\' does not exist";
LAB_002cb828:
      *piVar8 = iVar3;
      ecLog(2,4,"ERROR",pcVar10,param_1);
      pthread_mutex_unlock((pthread_mutex_t *)D_lock);
      *piVar8 = iVar3;
      return 1;
    }
    if ((local_84 & 0xd000) == 0x8000 || (local_84 & 0xb000) == 0x2000) {
      uVar5 = __xstat(0,param_2,(stat *)local_80);
      pcVar10 = param_2;
      if ((uVar5 == 0) && (uVar5 = local_70 & 0xf000, uVar5 == 0x4000)) {
        pcVar10 = strrchr(param_1,0x2f);
        pcVar7 = param_1;
        if (pcVar10 != (char *)0x0) {
          pcVar7 = pcVar10 + 1;
        }
        sVar11 = strlen(pcVar7);
        sVar12 = strlen(param_2);
        sVar11 = (size_t)((int)sVar12 + (int)sVar11 + 2);
        pcVar10 = malloc(sVar11);
        if (pcVar10 == (char *)0x0) {
          return 1;
        }
        uVar5 = snprintf(pcVar10,sVar11,"%s/%s",param_2,pcVar7);
      }
      FUN_002c9a28(uVar5);
      iVar4 = sync_recv(iVar3,param_1,pcVar10);
      if (iVar4 == 0) {
        FUN_002c9a70();
        sync_quit(iVar3);
        return 0;
      }
    }
    else {
      if ((local_84 & 0xf000) != 0x4000) {
        piVar8 = __errno_location();
        iVar3 = *piVar8;
        pthread_mutex_lock((pthread_mutex_t *)D_lock);
        pcVar10 = "remote object \'%s\' not a file or directory";
        goto LAB_002cb828;
      }
      FUN_002c9a28();
      local_80[0] = (long *)0x0;
      if ((*param_1 != '\0') && (*param_2 != '\0')) {
        sVar11 = strlen(param_1);
        pcVar10 = param_1;
        if (param_1[sVar11 - 1] != '/') {
          sVar11 = (size_t)((int)sVar11 + 2);
          pcVar10 = malloc(sVar11);
          if (pcVar10 == (char *)0x0) {
            return 1;
          }
          snprintf(pcVar10,sVar11,"%s/",param_1);
        }
        sVar11 = strlen(param_2);
        if (param_2[sVar11 - 1] != '/') {
          sVar11 = (size_t)((int)sVar11 + 2);
          pcVar7 = malloc(sVar11);
          if (pcVar7 == (char *)0x0) {
            return 1;
          }
          snprintf(pcVar7,sVar11,"%s/",param_2);
          param_2 = pcVar7;
        }
        piVar8 = __errno_location();
        iVar4 = *piVar8;
        pthread_mutex_lock((pthread_mutex_t *)D_lock);
        *piVar8 = iVar4;
        ecLog(2,4,"ERROR","pull: building file list...");
        pthread_mutex_unlock((pthread_mutex_t *)D_lock);
        *piVar8 = iVar4;
        iVar4 = FUN_002ca138(iVar3,local_80,pcVar10,param_2);
        if (iVar4 == 0) {
          if (local_80[0] == (long *)0x0) {
            iVar6 = *piVar8;
            pthread_mutex_lock((pthread_mutex_t *)D_lock);
            iVar4 = 0;
            pcVar10 = "s";
            iVar13 = 0;
            pcVar7 = "s";
            *piVar8 = iVar6;
          }
          else {
            iVar4 = 0;
            iVar13 = 0;
            __ptr = local_80[0];
            do {
              plVar14 = (long *)*__ptr;
              if (*(int *)((long)__ptr + 0x24) == 0) {
                iVar6 = *piVar8;
                pthread_mutex_lock((pthread_mutex_t *)D_lock);
                iVar13 = iVar13 + 1;
                lVar1 = __ptr[1];
                lVar2 = __ptr[2];
                *piVar8 = iVar6;
                ecLog(2,4,"ERROR","pull: %s -> %s",lVar1,lVar2);
                pthread_mutex_unlock((pthread_mutex_t *)D_lock);
                pcVar10 = (char *)__ptr[1];
                pcVar7 = (char *)__ptr[2];
                *piVar8 = iVar6;
                iVar6 = sync_recv(iVar3,pcVar10,pcVar7);
                if (iVar6 != 0) {
                  return 1;
                }
              }
              else {
                iVar4 = iVar4 + 1;
              }
              free(__ptr);
              __ptr = plVar14;
            } while (plVar14 != (long *)0x0);
            iVar6 = *piVar8;
            pthread_mutex_lock((pthread_mutex_t *)D_lock);
            *piVar8 = iVar6;
            pcVar10 = "";
            if (iVar13 != 1) {
              pcVar10 = "s";
            }
            pcVar7 = "";
            if (iVar4 != 1) {
              pcVar7 = "s";
            }
          }
          ecLog(2,4,"ERROR","%d file%s pulled. %d file%s skipped.",iVar13,pcVar10,iVar4,pcVar7);
          iVar4 = pthread_mutex_unlock((pthread_mutex_t *)D_lock);
          *piVar8 = iVar6;
          FUN_002c9a70(iVar4);
          sync_quit(iVar3);
          return 0;
        }
      }
    }
  }
  return 1;
}

