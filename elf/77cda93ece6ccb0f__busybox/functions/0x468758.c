// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00468758
// address: 0x468758
// body: available
// range: 0x468758-0x46883f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00468758(void)

{
  long lVar1;
  short sVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  bool bVar8;
  undefined2 uVar9;
  int *piVar10;
  long local_8;
  
  lVar5 = tpidr_el0;
  piVar10 = *(int **)((undefined *)0x10 + lVar5);
  if (*piVar10 == 0) {
    *piVar10 = 5;
  }
  if (piVar10[1] == 0) {
    piVar10[1] = 4;
  }
  if ((*(ulong *)(piVar10 + 2) & 1) == 0) {
    piVar10[2] = 0x802c0;
    piVar10[3] = 0;
  }
  else if (0 < piVar10[4]) {
    FUN_0048ea08(piVar10,1);
    piVar10 = *(int **)((undefined *)0x10 + lVar5);
    sVar2 = (short)piVar10[0x11];
    goto joined_r0x00468830;
  }
  sVar2 = (short)piVar10[0x11];
joined_r0x00468830:
  if (sVar2 == 0) {
    uVar9 = FUN_0048e9f0();
    *(undefined2 *)(piVar10 + 0x11) = uVar9;
  }
  do {
    lVar6 = DAT_00529f00;
    lVar1 = DAT_00529f00 + 1;
    local_8 = DAT_00529f00;
    do {
      lVar7 = DAT_00529f00;
      bVar8 = DAT_00529f00 != lVar6;
      if (bVar8) break;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0x529f00,0x10);
      if (bVar4) {
        cVar3 = ExclusiveMonitorsStatus();
        DAT_00529f00 = lVar1;
      }
    } while (cVar3 != '\0');
    if (bVar8) {
      local_8 = lVar7;
    }
    if (lVar6 == local_8) {
      FUN_0048e040(*(undefined8 *)((undefined *)0x10 + lVar5),1);
      return;
    }
  } while( true );
}

