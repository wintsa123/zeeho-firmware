// 功能：功能未能确认；可见对 pthread_once、calloc 的调用。
// rea decompile_all
// name: FUN_00295fc8
// address: 0x295fc8
// body: available
// range: 0x295fc8-0x296387 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00295fc8(undefined4 param_1,__pid_t *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  __pid_t _Var4;
  int iVar5;
  __pid_t *p_Var6;
  undefined8 *__ptr;
  ssize_t sVar7;
  int *piVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  eventfd_t eStack_8;
  
  pthread_once((pthread_once_t *)&DAT_005045e0,FUN_00295bc0);
  puVar9 = (undefined8 *)&DAT_00504560;
  uVar10 = 0x10;
  puVar11 = &DAT_00504550;
  while (p_Var6 = (__pid_t *)FUN_00295a3c(puVar11,puVar9,uVar10), p_Var6 == (__pid_t *)0x0) {
    __ptr = (undefined8 *)FUN_00296388(puVar11);
    if (__ptr == (undefined8 *)0x0) {
      __ptr = calloc(1,0x810);
      if (__ptr == (undefined8 *)0x0) {
        piVar8 = __errno_location();
        *piVar8 = 0xc;
        return -1;
      }
      do {
        puVar9 = (undefined8 *)*puVar11;
        if (puVar9 != (undefined8 *)0x0) break;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(puVar11,0x10);
        if (bVar2) {
          *puVar11 = __ptr;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (puVar9 != (undefined8 *)0x0) {
        free(__ptr);
        __ptr = puVar9;
      }
    }
    uVar10 = 0x100;
    puVar9 = __ptr + 2;
    puVar11 = __ptr;
  }
  iVar3 = FUN_00295aa8(&local_18,param_1);
  if (iVar3 != -1) {
    iVar3 = eventfd(0,0x80000);
    if ((iVar3 != -1) || (iVar5 = FUN_00295aa8(&local_10,1), iVar5 != -1)) {
      _Var4 = fork();
      if (_Var4 != -1) {
        if (param_2 != (__pid_t *)0x0) {
          *param_2 = _Var4;
        }
        if (_Var4 != 0) {
          p_Var6[1] = local_14;
          *p_Var6 = _Var4;
          if (iVar3 == -1) {
            do {
              iVar3 = close(local_10);
              if (iVar3 != -1) break;
              piVar8 = __errno_location();
            } while (*piVar8 == 4);
            do {
              sVar7 = write(local_c,&DAT_0042b347,1);
              if ((int)sVar7 != -1) break;
              piVar8 = __errno_location();
            } while (*piVar8 == 4);
            do {
              iVar3 = close(local_c);
              if (iVar3 != -1) {
                return local_18;
              }
              piVar8 = __errno_location();
            } while (*piVar8 == 4);
            return local_18;
          }
          do {
            iVar5 = eventfd_write(iVar3,0x2a);
            if (iVar5 != -1) break;
            piVar8 = __errno_location();
          } while (*piVar8 == 4);
          do {
            iVar5 = close(iVar3);
            if (iVar5 != -1) {
              return local_18;
            }
            piVar8 = __errno_location();
          } while (*piVar8 == 4);
          return local_18;
        }
        if (iVar3 == -1) {
          do {
            iVar3 = close(local_c);
            if (iVar3 != -1) break;
            piVar8 = __errno_location();
          } while (*piVar8 == 4);
          do {
            sVar7 = read(local_10,&eStack_8,1);
            if ((int)sVar7 != -1) break;
            piVar8 = __errno_location();
          } while (*piVar8 == 4);
          do {
            iVar3 = close(local_10);
            if (iVar3 != -1) break;
            piVar8 = __errno_location();
          } while (*piVar8 == 4);
        }
        else {
          do {
            iVar5 = eventfd_read(iVar3,&eStack_8);
            if (iVar5 != -1) break;
            piVar8 = __errno_location();
          } while (*piVar8 == 4);
          do {
            iVar5 = close(iVar3);
            if (iVar5 != -1) break;
            piVar8 = __errno_location();
          } while (*piVar8 == 4);
        }
        do {
          iVar3 = close(local_18);
          if (iVar3 != -1) break;
          piVar8 = __errno_location();
        } while (*piVar8 == 4);
        do {
          iVar3 = close(local_14);
          if (iVar3 != -1) {
            return -2;
          }
          piVar8 = __errno_location();
        } while (*piVar8 == 4);
        return -2;
      }
      if (iVar3 == -1) {
        do {
          iVar3 = close(local_10);
          if (iVar3 != -1) break;
          piVar8 = __errno_location();
        } while (*piVar8 == 4);
        do {
          iVar3 = close(local_c);
          if (iVar3 != -1) break;
          piVar8 = __errno_location();
        } while (*piVar8 == 4);
      }
      else {
        do {
          iVar5 = close(iVar3);
          if (iVar5 != -1) break;
          piVar8 = __errno_location();
        } while (*piVar8 == 4);
      }
    }
    do {
      iVar3 = close(local_18);
      if (iVar3 != -1) break;
      piVar8 = __errno_location();
    } while (*piVar8 == 4);
    do {
      iVar3 = close(local_14);
      if (iVar3 != -1) break;
      piVar8 = __errno_location();
    } while (*piVar8 == 4);
  }
  FUN_00295b20(puVar11,p_Var6);
  return -1;
}

