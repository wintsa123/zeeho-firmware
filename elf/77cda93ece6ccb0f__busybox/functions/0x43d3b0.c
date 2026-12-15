// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0043d3b0
// address: 0x43d3b0
// body: available
// range: 0x43d3b0-0x43d4e3 inclusive
// range: 0x43d4e8-0x43d4f3 inclusive
// range: 0x43d4f8-0x43d523 inclusive
// range: 0x43d528-0x43d53b inclusive
// range: 0x43d540-0x43d55b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0043d3b0(undefined8 *param_1,int param_2,int *param_3)

{
  char cVar1;
  bool bVar2;
  ulong uVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  int local_c;
  ulong local_8;
  
  if (param_1 == (undefined8 *)0x0) {
    lVar6 = tpidr_el0;
    *(undefined4 *)((undefined *)0x80 + lVar6) = 0x16;
    return ZEXT816((undefined *)0x80) << 0x40;
  }
  uVar3 = local_8 >> 0x20;
  local_8 = local_8 & 0xffffffff00000000;
  do {
    iVar5 = DAT_00527bfc;
    bVar4 = DAT_00527bfc != 0;
    if (bVar4) break;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x527bfc,0x10);
    if (bVar2) {
      DAT_00527bfc = 1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (bVar4) {
    local_8 = CONCAT44((int)uVar3,iVar5);
    FUN_00463408();
  }
  FUN_0043d018(param_3 == (int *)&DAT_00529c68 && param_2 != 0,1);
  if (DAT_00529f14 == 0) {
    iVar5 = FUN_0048cb30(param_1,0,param_3);
    if (iVar5 == 0) {
      param_3 = (int *)0x0;
    }
    else {
      FUN_0043d248(*param_1,param_3,param_2);
    }
    local_c = 0;
    local_8 = 0;
  }
  else {
    FUN_0043e388(*param_1,param_2,&local_8,&local_c,param_3);
  }
  if (param_3 != (int *)0x0) {
    if (param_2 == 0) {
      lVar6 = 0;
      param_3[8] = 0;
      param_3[10] = 0;
      param_3[0xb] = 0;
      *(undefined **)(param_3 + 0xc) = &DAT_004f3a98;
    }
    else {
      lVar6 = *(long *)(param_3 + 10);
    }
    iVar5 = FUN_0048cb30(param_1,lVar6 - local_8,param_3);
    if (iVar5 != 0) {
      *param_3 = *param_3 + local_c;
      goto LAB_0043d484;
    }
  }
  param_3 = (int *)0x0;
LAB_0043d484:
  do {
    iVar5 = DAT_00527bfc;
    cVar1 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(0x527bfc,0x10);
    if (bVar4) {
      DAT_00527bfc = 0;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (iVar5 < 2) {
    auVar8._8_4_ = iVar5;
    auVar8._0_8_ = param_3;
    auVar8._12_4_ = 0;
    return auVar8;
  }
  CallSupervisor(0);
  auVar7._8_8_ = 0x81;
  auVar7._0_8_ = param_3;
  return auVar7;
}

