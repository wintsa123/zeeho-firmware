// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: _pthread_cleanup_push_defer
// address: 0x10fcd0
// body: available
// range: 0x10fcd0-0x10fd2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _pthread_cleanup_push_defer(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  uint *puVar7;
  
  lVar4 = tpidr_el0;
  *param_1 = param_2;
  param_1[1] = param_3;
  puVar7 = (uint *)(lVar4 + -0x5e8);
  uVar5 = *(uint *)(lVar4 + -0x5e8);
  uVar6 = (ulong)uVar5;
  param_1[3] = *(undefined8 *)(lVar4 + -0x5f8);
  if ((uVar5 >> 1 & 1) == 0) {
LAB_0010fcf0:
    *(uint *)(param_1 + 2) = (uint)(uVar6 >> 1) & 1;
    *(undefined8 **)(lVar4 + -0x5f8) = param_1;
    return;
  }
  do {
    uVar5 = (uint)uVar6;
    do {
      uVar1 = *puVar7;
      if (uVar1 != uVar5) break;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar7,0x10);
      if (bVar3) {
        *puVar7 = uVar5 & 0xfffffffd;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (uVar5 == uVar1) goto LAB_0010fcf0;
    uVar6 = (ulong)uVar1;
  } while( true );
}

