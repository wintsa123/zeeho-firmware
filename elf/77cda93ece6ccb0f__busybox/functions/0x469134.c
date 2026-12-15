// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00469134
// address: 0x469134
// body: available
// range: 0x469134-0x4691b3 inclusive
// range: 0x4691b8-0x469273 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00469134(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  char *pcVar7;
  long *plVar8;
  
  lVar6 = 0;
  pcVar7 = "aliases";
  while( true ) {
    iVar4 = FUN_00400fc0(param_1,pcVar7);
    if (iVar4 == 0) break;
    lVar6 = lVar6 + 1;
    if ((iVar4 < 0) || (pcVar7 = pcVar7 + 0x18, lVar6 == 0xe)) goto LAB_00469188;
  }
  plVar8 = (long *)(&DAT_004f5e88)[lVar6 * 3];
  if (plVar8 == (long *)0x0) {
    return 0;
  }
  lVar5 = FUN_00468930(param_2);
  if (lVar5 != 0) goto LAB_004691f0;
LAB_00469188:
  lVar6 = tpidr_el0;
  *(undefined4 *)((undefined *)0x80 + lVar6) = 0x16;
  return 0xffffffff;
  while( true ) {
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x528b80,0x10);
    if (bVar2) {
      DAT_00528b80 = 1;
      cVar1 = ExclusiveMonitorsStatus();
    }
    if (cVar1 == '\0') break;
LAB_004691f0:
    bVar3 = DAT_00528b80 != 0;
    if (bVar3) break;
  }
  if (bVar3) {
    FUN_00463408();
  }
  *plVar8 = lVar5;
  (&DAT_00529d10)[lVar6] = 1;
  do {
    iVar4 = DAT_00528b80;
    cVar1 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(0x528b80,0x10);
    if (bVar3) {
      DAT_00528b80 = 0;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (1 < iVar4) {
    CallSupervisor(0);
  }
  return 0;
}

