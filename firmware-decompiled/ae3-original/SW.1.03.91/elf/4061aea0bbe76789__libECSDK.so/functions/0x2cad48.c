// 功能：功能未能确认；可见对 strlen、snprintf 的调用。
// rea decompile_all
// name: FUN_002cad48
// address: 0x2cad48
// body: available
// range: 0x2cad48-0x2cb13f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002cad48(int param_1,char *param_2,char *param_3,int param_4,int param_5)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  size_t sVar6;
  char *pcVar7;
  int *piVar8;
  char *pcVar9;
  int iVar10;
  long *plVar11;
  long *plVar12;
  long *local_20;
  int local_18;
  uint local_14;
  int iStack_10;
  uint local_c;
  
  local_20 = (long *)0x0;
  if ((*param_2 == '\0') || (*param_3 == '\0')) {
    return -1;
  }
  sVar6 = strlen(param_2);
  pcVar9 = param_2;
  if (param_2[sVar6 - 1] != '/') {
    sVar6 = (size_t)((int)sVar6 + 2);
    pcVar9 = malloc(sVar6);
    if (pcVar9 == (char *)0x0) {
      return -1;
    }
    snprintf(pcVar9,sVar6,"%s/",param_2);
  }
  sVar6 = strlen(param_3);
  pcVar7 = param_3;
  if (param_3[sVar6 - 1] != '/') {
    sVar6 = (size_t)((int)sVar6 + 2);
    pcVar7 = malloc(sVar6);
    if (pcVar7 == (char *)0x0) {
      return -1;
    }
    snprintf(pcVar7,sVar6,"%s/",param_3);
  }
  iVar4 = FUN_002caa30(&local_20,pcVar9,pcVar7);
  if (iVar4 != 0) {
    return -1;
  }
  if (param_4 == 0) {
LAB_002caef8:
    plVar12 = local_20;
    piVar8 = __errno_location();
    if (plVar12 != (long *)0x0) {
      iVar4 = 0;
      iVar10 = 0;
      do {
        while (plVar11 = (long *)*plVar12, *(int *)((long)plVar12 + 0x24) != 0) {
          iVar4 = iVar4 + 1;
          free(plVar12);
          plVar12 = plVar11;
          if (plVar11 == (long *)0x0) goto LAB_002cafac;
        }
        iVar5 = *piVar8;
        pthread_mutex_lock((pthread_mutex_t *)D_lock);
        *piVar8 = iVar5;
        if (param_5 == 0) {
          ecLog(2,4,"ERROR","%spush: %s -> %s","",plVar12[1],plVar12[2]);
          pthread_mutex_unlock((pthread_mutex_t *)D_lock);
          lVar2 = plVar12[1];
          lVar3 = plVar12[2];
          *piVar8 = iVar5;
          iVar5 = FUN_002c9b98(param_1,lVar2,lVar3,(int)plVar12[3],
                               *(undefined4 *)((long)plVar12 + 0x1c));
          if (iVar5 != 0) {
            return 1;
          }
        }
        else {
          ecLog(2,4,"ERROR","%spush: %s -> %s","would ",plVar12[1],plVar12[2]);
          pthread_mutex_unlock((pthread_mutex_t *)D_lock);
          *piVar8 = iVar5;
        }
        iVar10 = iVar10 + 1;
        free(plVar12);
        plVar12 = plVar11;
      } while (plVar11 != (long *)0x0);
LAB_002cafac:
      iVar5 = *piVar8;
      pthread_mutex_lock((pthread_mutex_t *)D_lock);
      pcVar9 = "s";
      if (iVar10 == 1) {
        pcVar9 = "";
      }
      pcVar7 = "s";
      if (iVar4 == 1) {
        pcVar7 = "";
      }
      *piVar8 = iVar5;
      goto LAB_002cafe8;
    }
  }
  else {
    if (local_20 != (long *)0x0) {
      plVar12 = local_20;
      do {
        pcVar9 = (char *)plVar12[2];
        sVar6 = strlen(pcVar9);
        local_18 = 0x54415453;
        local_14 = (uint)sVar6;
        iVar4 = writex(param_1,&local_18,8);
        if (iVar4 != 0) {
          return param_4;
        }
        iVar4 = writex(param_1,pcVar9,(long)(int)(uint)sVar6);
        if (iVar4 != 0) {
          return param_4;
        }
        plVar12 = (long *)*plVar12;
      } while (plVar12 != (long *)0x0);
      plVar12 = local_20;
      if (local_20 != (long *)0x0) {
        do {
          while( true ) {
            iVar4 = readx(param_1,&local_18,0x10);
            if (iVar4 != 0) {
              return param_4;
            }
            if (local_18 != 0x54415453) {
              return param_4;
            }
            if ((int)plVar12[4] != iStack_10) break;
            uVar1 = local_14 & 0xf000 & *(uint *)((long)plVar12 + 0x1c);
            if (uVar1 == 0x8000) {
              if (*(uint *)(plVar12 + 3) != local_c) break;
              *(undefined4 *)((long)plVar12 + 0x24) = 1;
            }
            else {
              if ((uVar1 != 0xa000) || (local_c < *(uint *)(plVar12 + 3))) break;
              *(undefined4 *)((long)plVar12 + 0x24) = 1;
            }
            plVar12 = (long *)*plVar12;
            if (plVar12 == (long *)0x0) goto LAB_002caef8;
          }
          plVar12 = (long *)*plVar12;
        } while (plVar12 != (long *)0x0);
        goto LAB_002caef8;
      }
    }
    piVar8 = __errno_location();
  }
  iVar5 = *piVar8;
  iVar4 = 0;
  iVar10 = 0;
  pthread_mutex_lock((pthread_mutex_t *)D_lock);
  *piVar8 = iVar5;
  pcVar9 = "s";
  pcVar7 = "s";
LAB_002cafe8:
  ecLog(2,4,"ERROR","%d file%s pushed. %d file%s skipped.",iVar10,pcVar9,iVar4,pcVar7);
  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
  *piVar8 = iVar5;
  return 0;
}

