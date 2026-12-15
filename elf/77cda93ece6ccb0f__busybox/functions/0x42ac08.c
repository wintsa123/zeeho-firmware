// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0042ac08
// address: 0x42ac08
// body: available
// range: 0x42ac08-0x42ad2b inclusive
// range: 0x42ad30-0x42ad7b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0042ac08(undefined8 param_1,ulong param_2,ulong param_3,uint *param_4)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  long lVar4;
  bool bVar5;
  int *piVar6;
  ulong uVar7;
  ulong uVar8;
  
  uVar8 = param_2 * param_3;
  if (uVar8 == 0) {
    return 0;
  }
  if ((*param_4 >> 0xf & 1) == 0) {
    piVar6 = *(int **)(param_4 + 0x22);
    lVar4 = tpidr_el0;
    if (lVar4 + -0x6f0 != *(long *)(piVar6 + 2)) {
      do {
        iVar1 = *piVar6;
        if (iVar1 != 0) break;
        cVar3 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar5) {
          *piVar6 = 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 != 0) {
        FUN_00463408();
      }
      piVar6 = *(int **)(param_4 + 0x22);
      *(long *)(piVar6 + 2) = lVar4 + -0x6f0;
    }
    piVar6[1] = piVar6[1] + 1;
  }
  if (param_4[0x30] == 0) {
    param_4[0x30] = 0xffffffff;
LAB_0042ac98:
                    /* try { // try from 0042acac to 0042ad27 has its CatchHandler @ 0042ad7c */
    uVar7 = (**(code **)(*(long *)(param_4 + 0x36) + 0x38))(param_4,param_1,uVar8);
    bVar5 = uVar7 == 0xffffffffffffffff;
    if ((*param_4 >> 0xf & 1) == 0) goto LAB_0042ad38;
  }
  else {
    if (param_4[0x30] == 0xffffffff) goto LAB_0042ac98;
    if ((*param_4 >> 0xf & 1) != 0) {
      uVar7 = 0;
      goto LAB_0042acd8;
    }
    bVar5 = false;
    uVar7 = 0;
LAB_0042ad38:
    piVar6 = *(int **)(param_4 + 0x22);
    iVar1 = piVar6[1];
    piVar6[1] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      piVar6[2] = 0;
      piVar6[3] = 0;
      do {
        iVar1 = *piVar6;
        cVar3 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar2) {
          *piVar6 = 0;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (1 < iVar1) {
        CallSupervisor(0);
      }
    }
  }
  if ((bool)(bVar5 | uVar8 == uVar7)) {
    return param_3;
  }
LAB_0042acd8:
  uVar8 = 0;
  if (param_2 != 0) {
    uVar8 = uVar7 / param_2;
  }
  return uVar8;
}

