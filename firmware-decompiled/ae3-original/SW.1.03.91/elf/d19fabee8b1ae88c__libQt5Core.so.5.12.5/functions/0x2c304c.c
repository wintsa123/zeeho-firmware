// 功能：功能未能确认；可见对 QMessageLogger::warning、QDebug 的调用。
// rea decompile_all
// name: FUN_002c304c
// address: 0x2c304c
// body: available
// range: 0x2c304c-0x2c3187 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_002c304c(long *param_1,int param_2)

{
  int *piVar1;
  char *pcVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  undefined8 uVar6;
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  if (*param_1 == 0) {
    return false;
  }
  iVar5 = FUN_001945a4(param_1 + 0xb);
  if ((0 < iVar5) && (cVar4 = FUN_001b4998(param_1 + 0xb), cVar4 == '\0')) {
    if ((param_1[4] != 0) &&
       ((iVar5 = FUN_001945a4(param_1[4] + 4), iVar5 != 0 && ((long *)param_1[5] != (long *)0x0))))
    {
      (**(code **)(*(long *)param_1[5] + 0x20))();
    }
    if ((param_2 == 1) || (cVar4 = FUN_002c563c(param_1), cVar4 != '\0')) {
      cVar4 = FUN_002c2a7c();
      if (cVar4 != '\0') {
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        local_8 = "default";
        QMessageLogger::warning();
                    /* try { // try from 002c314c to 002c3173 has its CatchHandler @ 002c3188 */
        uVar6 = FUN_0019f0fc(aQStack_28,"QLibraryPrivate::unload succeeded on");
        uVar6 = FUN_001d9a00(uVar6,param_1 + 1);
        pcVar2 = "(faked)";
        if (param_2 != 1) {
          pcVar2 = "";
        }
        FUN_0019f0fc(uVar6,pcVar2);
        QDebug::~QDebug(aQStack_28);
      }
      piVar1 = (int *)((long)param_1 + 0x54);
      do {
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = *piVar1 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      *param_1 = 0;
      param_1[6] = 0;
    }
  }
  return *param_1 == 0;
}

