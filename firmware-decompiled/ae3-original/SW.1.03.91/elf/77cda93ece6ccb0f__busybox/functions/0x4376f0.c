// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_004376f0
// address: 0x4376f0
// body: available
// range: 0x4376f0-0x43775b inclusive
// range: 0x437760-0x4377ab inclusive
// range: 0x4377b0-0x4377df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_004376f0(undefined8 param_1,int *param_2,undefined8 param_3)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  undefined4 *puVar5;
  int iVar6;
  
  if (param_2 == &DAT_00525958) {
    do {
      iVar6 = DAT_00525958;
      cVar1 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0x525958,0x10);
      if (bVar4) {
        DAT_00525958 = 0;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    puVar5 = &DAT_00525958;
    if (1 < iVar6) {
      iVar6 = 0x81;
      puVar5 = (undefined4 *)0x1;
      param_1 = 0x62;
      CallSupervisor(0);
    }
    puVar5 = (undefined4 *)FUN_00433728(param_1,&DAT_00525958,iVar6,puVar5,0);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)FUN_00437390(param_3,&DAT_00525958);
    }
  }
  else {
    do {
      iVar6 = *param_2;
      cVar1 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(param_2,0x10);
      if (bVar4) {
        *param_2 = 0;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (1 < iVar6) {
      param_2 = (int *)0x1;
      param_1 = 0x62;
      CallSupervisor(0);
    }
    do {
      iVar6 = DAT_00525958;
      bVar4 = DAT_00525958 != 0;
      if (bVar4) break;
      bVar2 = 1;
      bVar3 = (bool)ExclusiveMonitorPass(0x525958,0x10);
      if (bVar3) {
        DAT_00525958 = 1;
        bVar2 = ExclusiveMonitorsStatus();
      }
      param_2 = (int *)(ulong)bVar2;
    } while (bVar2 != 0);
    puVar5 = &DAT_00525958;
    if (bVar4) {
      FUN_00463408(param_1,&DAT_00525958,iVar6,param_2,0);
      return &DAT_00525958;
    }
  }
  return puVar5;
}

