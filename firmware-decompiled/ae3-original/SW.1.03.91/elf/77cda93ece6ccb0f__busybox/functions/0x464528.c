// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00464528
// address: 0x464528
// body: available
// range: 0x464528-0x464593 inclusive
// range: 0x464598-0x464643 inclusive
// range: 0x464648-0x464653 inclusive
// range: 0x464658-0x464663 inclusive
// range: 0x464668-0x4646bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00464528(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  bool bVar2;
  ulong uVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  ulong local_8;
  
  uVar3 = local_8 >> 0x20;
  local_8 = local_8 & 0xffffffff00000000;
  do {
    iVar6 = DAT_005288e0;
    bVar5 = DAT_005288e0 != 0;
    if (bVar5) break;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x5288e0,0x10);
    if (bVar2) {
      DAT_005288e0 = 1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (bVar5) {
    local_8 = CONCAT44((int)uVar3,iVar6);
    FUN_00463408();
  }
  if (DAT_00529f88 == 0) {
    lVar8 = 0x400;
    DAT_005288e8 = 0x400;
    DAT_00529f88 = FUN_00437870(0x400);
    if (DAT_00529f88 != 0) goto LAB_0046459c;
  }
  else {
    lVar8 = DAT_005288e8;
LAB_0046459c:
    while( true ) {
      iVar6 = FUN_004646c0(param_1,param_2,&DAT_005288f0,DAT_00529f88,lVar8,&local_8);
      lVar4 = DAT_00529f88;
      if (iVar6 != 0x22) break;
      lVar8 = DAT_005288e8 << 1;
      DAT_005288e8 = lVar8;
      lVar7 = FUN_00438090(DAT_00529f88,lVar8);
      if (lVar7 == 0) {
        FUN_00437fd0(lVar4);
        DAT_00529f88 = 0;
        lVar8 = tpidr_el0;
        *(undefined4 *)((undefined *)0x80 + lVar8) = 0xc;
        goto LAB_00464604;
      }
      DAT_00529f88 = lVar7;
    }
    if (DAT_00529f88 != 0) goto LAB_00464610;
  }
LAB_00464604:
  local_8 = 0;
LAB_00464610:
  do {
    iVar6 = DAT_005288e0;
    cVar1 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(0x5288e0,0x10);
    if (bVar5) {
      DAT_005288e0 = 0;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (iVar6 < 2) {
    auVar9._8_4_ = iVar6;
    auVar9._0_8_ = local_8;
    auVar9._12_4_ = 0;
    return auVar9;
  }
  CallSupervisor(0);
  auVar10._8_8_ = 0x81;
  auVar10._0_8_ = local_8;
  return auVar10;
}

