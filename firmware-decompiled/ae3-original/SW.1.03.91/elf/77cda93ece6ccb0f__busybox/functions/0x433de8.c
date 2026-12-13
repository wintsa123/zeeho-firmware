// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00433de8
// address: 0x433de8
// body: available
// range: 0x433de8-0x433f33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00433de8(void)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  int *piVar5;
  long lVar6;
  
  if (DAT_005261e0 < 1) {
    return;
  }
  do {
    bVar4 = DAT_00527a60 != 0;
    if (bVar4) break;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(0x527a60,0x10);
    if (bVar3) {
      DAT_00527a60 = 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (bVar4) {
    lVar6 = tpidr_el0;
    if (*(long *)(lVar6 + 0x40) == -1) goto LAB_00433ecc;
    do {
      bVar4 = DAT_00527a60 != 0;
      if (bVar4) break;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0x527a60,0x10);
      if (bVar3) {
        DAT_00527a60 = 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (bVar4) {
      FUN_00463408();
    }
  }
  else {
    lVar6 = tpidr_el0;
  }
  piVar5 = &DAT_00525958;
LAB_00433e5c:
  do {
    iVar1 = *piVar5;
    if (iVar1 == 0) {
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar4) {
        *piVar5 = 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
      if (cVar2 != '\0') goto LAB_00433e5c;
    }
    if (iVar1 != 0) {
      FUN_00463408(piVar5);
    }
    piVar5 = *(int **)(piVar5 + 0x21a);
  } while (piVar5 != &DAT_00525958);
  DAT_00527a40 = *(undefined8 *)(lVar6 + 0x40);
  DAT_00527a48 = PTR_FUN_00526268;
  PTR_FUN_00526268 = &LAB_00437a50;
  DAT_00527a50 = DAT_00527ad0;
  *(undefined8 *)(lVar6 + 0x40) = 0xffffffffffffffff;
  DAT_00527ad0 = &LAB_00436f30;
LAB_00433ecc:
  DAT_00527a64 = DAT_00527a64 + 1;
  return;
}

