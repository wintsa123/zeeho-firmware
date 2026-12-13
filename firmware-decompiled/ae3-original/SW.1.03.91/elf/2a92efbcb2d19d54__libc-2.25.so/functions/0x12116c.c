// 功能：功能未能确认；可见对 tfind、strcmp 的调用。
// rea decompile_all
// name: FUN_0012116c
// address: 0x12116c
// body: available
// range: 0x12116c-0x12116f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0012116c(char *param_1,char *param_2,long *param_3,undefined8 param_4,uint param_5)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  long *plVar5;
  char *__s1;
  char *__s2;
  char *apcStack_10 [2];
  
  if (DAT_0024c038 == 0) {
    if (DAT_00248730 == 0) {
      FUN_00121e38();
      DAT_00248730 = DAT_00248730 | 2;
    }
  }
  else {
    (*(code *)(DAT_0024bfc0 ^ ___pointer_chk_guard))(&DAT_00248730,FUN_00121e38);
  }
  do {
    iVar4 = DAT_0024bc88;
    if (DAT_0024bc88 != 0) break;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x24bc88,0x10);
    if (bVar2) {
      DAT_0024bc88 = 1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (iVar4 != 0) {
    FUN_001d5870();
  }
  uVar3 = FUN_00127a08(param_1,param_2,param_3,param_4,param_5);
  if (uVar3 == 2) {
    if (DAT_0024bc90 != 0) {
      __s2 = (char *)0x0;
      apcStack_10[0] = param_2;
      plVar5 = tfind(apcStack_10,(void **)&DAT_0024bc80,(__compar_fn_t)&LAB_001206a8);
      if (plVar5 != (long *)0x0) {
        __s2 = *(char **)(*plVar5 + 8);
      }
      __s1 = (char *)0x0;
      apcStack_10[0] = param_1;
      plVar5 = tfind(apcStack_10,(void **)&DAT_0024bc80,(__compar_fn_t)&LAB_001206a8);
      if (plVar5 != (long *)0x0) {
        __s1 = *(char **)(*plVar5 + 8);
      }
      if (((param_5 & 1) != 0) &&
         (((iVar4 = strcmp(param_1,param_2), iVar4 == 0 ||
           ((__s1 != (char *)0x0 && (iVar4 = strcmp(__s1,param_2), iVar4 == 0)))) ||
          ((__s2 != (char *)0x0 &&
           ((iVar4 = strcmp(param_1,__s2), iVar4 == 0 ||
            ((__s1 != (char *)0x0 && (iVar4 = strcmp(__s1,__s2), iVar4 == 0)))))))))) {
        do {
          iVar4 = DAT_0024bc88;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(0x24bc88,0x10);
          if (bVar2) {
            DAT_0024bc88 = 0;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (iVar4 < 2) {
          return 0xffffffff;
        }
        CallSupervisor(0);
        return 0xffffffff;
      }
      uVar3 = FUN_001207c0(param_1,__s1,param_2,__s2,param_3,param_4);
      do {
        iVar4 = DAT_0024bc88;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(0x24bc88,0x10);
        if (bVar2) {
          DAT_0024bc88 = 0;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (1 < iVar4) {
        CallSupervisor(0);
      }
      if (uVar3 == 0) {
        return (uint)(*param_3 == 0);
      }
      return uVar3;
    }
    do {
      iVar4 = DAT_0024bc88;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(0x24bc88,0x10);
      if (bVar2) {
        DAT_0024bc88 = 0;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    uVar3 = 1;
  }
  else {
    do {
      iVar4 = DAT_0024bc88;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(0x24bc88,0x10);
      if (bVar2) {
        DAT_0024bc88 = 0;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
  }
  if (1 < iVar4) {
    CallSupervisor(0);
  }
  return uVar3;
}

