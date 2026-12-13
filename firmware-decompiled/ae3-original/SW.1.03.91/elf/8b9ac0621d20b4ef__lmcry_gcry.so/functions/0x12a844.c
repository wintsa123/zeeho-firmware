// 功能：功能未能确认；可见对 pthread_self、dbgprintf 的调用。
// rea decompile_all
// name: FUN_0012a844
// address: 0x12a844
// body: available
// range: 0x12a844-0x12a973 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12a8b8 to 0x115640 dbgprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012a844(long param_1,long param_2,undefined4 param_3)

{
  long lVar1;
  char *pcVar2;
  pthread_t pVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  undefined8 uVar8;
  long lVar9;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0016dd10);
  lVar1 = FUN_00129d80(param_1,2,0);
  if (lVar1 == 0) {
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0016dd10);
    uVar8 = *(undefined8 *)(param_2 + 0x10);
    uVar5 = *(undefined8 *)(param_2 + 0x18);
    pcVar2 = "%s:%d:%s: mutex %p UNlocked [but we did not yet know this mutex!]\n";
  }
  else {
    pVar3 = pthread_self();
    iVar4 = 0;
    lVar9 = *(long *)(lVar1 + 0x20);
    plVar7 = (long *)(lVar9 + 0x28);
    do {
      if (((param_1 == *plVar7) && ((int)plVar7[1] != -1)) && (pVar3 == plVar7[2])) {
        lVar6 = ((long)iVar4 + 1) * 0x20;
        if (lVar9 + lVar6 + 8 != 0) {
          *(undefined4 *)(lVar9 + lVar6 + 0x10) = 0xffffffff;
        }
        break;
      }
      iVar4 = iVar4 + 1;
      plVar7 = plVar7 + 4;
    } while (iVar4 != 5);
    FUN_00129e98(lVar1);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0016dd10);
    if (DAT_0016dd40 == 0) {
      return;
    }
    pcVar2 = "%s:%d:%s: mutex %p UNlocked\n";
    uVar8 = *(undefined8 *)(param_2 + 0x10);
    uVar5 = *(undefined8 *)(param_2 + 0x18);
  }
  dbgprintf(pcVar2,uVar5,param_3,uVar8,param_1);
  return;
}

