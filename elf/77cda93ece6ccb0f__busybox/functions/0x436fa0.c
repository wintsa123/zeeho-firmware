// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00436fa0
// address: 0x436fa0
// body: available
// range: 0x436fa0-0x437033 inclusive
// range: 0x437038-0x437073 inclusive
// range: 0x437078-0x4370e3 inclusive
// range: 0x4370e8-0x4370ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00436fa0(long param_1)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  long lVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  if (param_1 == 0) {
    return (undefined4 *)0x0;
  }
  do {
    bVar3 = DAT_00525958 != 0;
    if (bVar3) break;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x525958,0x10);
    if (bVar2) {
      DAT_00525958 = 1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (bVar3) {
    FUN_00463408();
  }
  lVar4 = FUN_00433500(param_1,0);
  if (lVar4 == 0) {
    do {
      uVar6 = DAT_00525958;
      cVar1 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0x525958,0x10);
      if (bVar3) {
        DAT_00525958 = 0;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (1 < (int)uVar6) {
      CallSupervisor(0);
    }
    puVar5 = (undefined4 *)FUN_00433f48(DAT_00526248,"free(): invalid pointer",param_1,0);
  }
  else {
    if (((uint)*(undefined8 *)(lVar4 + 8) >> 1 & 1) != 0) {
      do {
        uVar6 = DAT_00525958;
        cVar1 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x525958,0x10);
        if (bVar3) {
          DAT_00525958 = 0;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      bVar3 = 1 < (int)uVar6;
      if (bVar3) {
        uVar6 = 0x81;
        CallSupervisor(0);
      }
      puVar5 = (undefined4 *)FUN_00434620(lVar4,uVar6,bVar3,0);
      return puVar5;
    }
    FUN_004346d0(&DAT_00525958,lVar4,1);
    do {
      uVar6 = DAT_00525958;
      puVar5 = (undefined4 *)(ulong)DAT_00525958;
      cVar1 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0x525958,0x10);
      if (bVar3) {
        DAT_00525958 = 0;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (1 < (int)uVar6) {
      puVar5 = &DAT_00525958;
      CallSupervisor(0);
    }
  }
  return puVar5;
}

