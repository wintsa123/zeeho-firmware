// 功能：功能未能确认；可见对 strcmp、strdup 的调用。
// rea decompile_all
// name: utmpxname
// address: 0x1fead8
// body: available
// range: 0x1fead8-0x1feadb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 utmpxname(char *param_1)

{
  char cVar1;
  bool bVar2;
  undefined *__ptr;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  
  do {
    iVar3 = DAT_0024c260;
    if (DAT_0024c260 != 0) break;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x24c260,0x10);
    if (bVar2) {
      DAT_0024c260 = 1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (iVar3 != 0) {
    FUN_001d5870();
  }
  (**(code **)(PTR_PTR_002482a8 + 0x28))();
  __ptr = PTR_s__var_run_utmp_002482b0;
  PTR_PTR_002482a8 = (undefined *)&PTR_FUN_00246608;
  iVar3 = strcmp(param_1,PTR_s__var_run_utmp_002482b0);
  uVar5 = 0;
  if (iVar3 != 0) {
    iVar3 = strcmp(param_1,"/var/run/utmp");
    if (iVar3 == 0) {
      free(__ptr);
      PTR_s__var_run_utmp_002482b0 = s__var_run_utmp_002216d0;
      uVar5 = 0;
    }
    else {
      pcVar4 = strdup(param_1);
      if (pcVar4 == (char *)0x0) {
        uVar5 = 0xffffffff;
      }
      else {
        if (PTR_s__var_run_utmp_002482b0 != "/var/run/utmp") {
          free(PTR_s__var_run_utmp_002482b0);
        }
        uVar5 = 0;
        PTR_s__var_run_utmp_002482b0 = pcVar4;
      }
    }
  }
  do {
    iVar3 = DAT_0024c260;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x24c260,0x10);
    if (bVar2) {
      DAT_0024c260 = 0;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (iVar3 < 2) {
    return uVar5;
  }
  CallSupervisor(0);
  return uVar5;
}

