// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0046d490
// address: 0x46d490
// body: available
// range: 0x46d490-0x46d4db inclusive
// range: 0x46d4e0-0x46d5cb inclusive
// range: 0x46d5d0-0x46d5db inclusive
// range: 0x46d5e0-0x46d5fb inclusive
// range: 0x46d600-0x46d653 inclusive
// range: 0x46d658-0x46d68b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0046d490(undefined8 param_1,ulong param_2)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  undefined8 uVar8;
  long local_528;
  undefined1 auStack_520 [8];
  undefined1 auStack_518 [392];
  int local_390 [100];
  undefined1 auStack_200 [5];
  undefined1 auStack_1fb [507];
  
  uVar5 = FUN_0045f698(0,auStack_200,0x200);
  if ((int)uVar5 != 0) {
    return uVar5;
  }
  FUN_0043a160(auStack_518,auStack_1fb,0x20);
  local_390[0] = 0;
  do {
    iVar7 = DAT_00529f20;
    bVar3 = DAT_00529f20 != 0;
    if (bVar3) break;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x529f20,0x10);
    if (bVar2) {
      DAT_00529f20 = 1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (bVar3) {
    local_390[0] = iVar7;
    FUN_00463408();
  }
  (**(code **)PTR_PTR_005262a8)();
  uVar4 = (**(code **)(PTR_PTR_005262a8 + 0x18))(auStack_520,local_390,&local_528);
  if ((int)uVar4 < 0) {
    lVar6 = tpidr_el0;
    uVar4 = *(uint *)((undefined *)0x80 + lVar6);
    if (uVar4 != 3) goto LAB_0046d548;
    (**(code **)(PTR_PTR_005262a8 + 0x28))();
    do {
      iVar7 = DAT_00529f20;
      cVar1 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0x529f20,0x10);
      if (bVar3) {
        DAT_00529f20 = 0;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar7 < 2) {
      PTR_PTR_005262a8 = (undefined *)&PTR_FUN_004f6228;
      return 2;
    }
    uVar4 = 2;
  }
  else {
LAB_0046d548:
    (**(code **)(PTR_PTR_005262a8 + 0x28))();
    uVar8 = 0;
    do {
      iVar7 = DAT_00529f20;
      cVar1 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0x529f20,0x10);
      if (bVar3) {
        DAT_00529f20 = 0;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar7 < 2) goto LAB_0046d57c;
  }
  iVar7 = 0x81;
  uVar8 = 1;
  CallSupervisor(0);
LAB_0046d57c:
  PTR_PTR_005262a8 = (undefined *)&PTR_FUN_004f6228;
  if (uVar4 != 0) {
    return (ulong)uVar4;
  }
  lVar6 = FUN_00401240(local_528 + 0x2c,iVar7,uVar8,0);
  if (param_2 < lVar6 + 1U) {
    lVar6 = tpidr_el0;
    *(undefined4 *)((undefined *)0x80 + lVar6) = 0x22;
    return 0x22;
  }
  FUN_00401d00(param_1,local_528 + 0x2c);
  return 0;
}

