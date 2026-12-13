// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_001154e4
// address: 0x1154e4
// body: available
// range: 0x1154e4-0x115673 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_001154e4(long param_1,long param_2,long param_3,int param_4)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  long *__ptr;
  long lVar7;
  long *plVar8;
  code *pcVar9;
  long *plVar10;
  long *plVar11;
  
  uVar5 = (**(code **)(param_1 + 0x718))(param_2);
  __ptr = malloc(0x18);
  if (__ptr == (long *)0x0) {
    bVar4 = 0;
  }
  else {
    pcVar9 = *(code **)(param_1 + 0x728);
    *__ptr = 0;
    __ptr[1] = 0;
    __ptr[2] = 0;
    if (pcVar9 == (code *)0x0) {
      bVar3 = false;
      __ptr[1] = param_2;
    }
    else {
      iVar6 = (*pcVar9)(param_2,__ptr + 1);
      bVar3 = iVar6 == 0;
    }
    if (*(code **)(param_1 + 0x730) == (code *)0x0) {
      __ptr[2] = param_3;
    }
    else {
      iVar6 = (**(code **)(param_1 + 0x730))(param_3,__ptr + 2);
      bVar3 = (bool)(bVar3 | iVar6 == 0);
    }
    if (bVar3 == false) {
LAB_00115584:
      do {
        plVar10 = (long *)(param_1 + (ulong)(uVar5 % 0xe3) * 8);
        while( true ) {
          DataMemoryBarrier(2,3);
          plVar11 = (long *)*plVar10;
          if (plVar11 == (long *)0x0) break;
          iVar6 = (**(code **)(param_1 + 0x720))(plVar11[1],param_2);
          if (iVar6 == 0) {
            if (param_4 != 0) {
              *__ptr = *plVar11;
              goto LAB_00115640;
            }
            bVar3 = true;
            goto LAB_001155d4;
          }
          plVar10 = plVar11;
        }
        *__ptr = 0;
        do {
          lVar7 = *plVar10;
          if (lVar7 != 0) break;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(plVar10,0x10);
          if (bVar2) {
            *plVar10 = (long)__ptr;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        DataMemoryBarrier(2,3);
        if (lVar7 == 0) {
          return 1;
        }
      } while( true );
    }
LAB_001155d4:
    if ((__ptr[1] != 0) && (*(code **)(param_1 + 0x738) != (code *)0x0)) {
      (**(code **)(param_1 + 0x738))();
    }
    if ((__ptr[2] != 0) && (*(code **)(param_1 + 0x740) != (code *)0x0)) {
      (**(code **)(param_1 + 0x740))();
    }
    free(__ptr);
    bVar4 = bVar3 ^ 1;
  }
  return bVar4;
  while( true ) {
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(plVar10,0x10);
    if (bVar2) {
      *plVar10 = (long)__ptr;
      cVar1 = ExclusiveMonitorsStatus();
    }
    if (cVar1 == '\0') break;
LAB_00115640:
    plVar8 = (long *)*plVar10;
    if (plVar8 != plVar11) break;
  }
  DataMemoryBarrier(2,3);
  if (plVar8 == plVar11) {
    __ptr = plVar11;
    goto LAB_001155d4;
  }
  goto LAB_00115584;
}

