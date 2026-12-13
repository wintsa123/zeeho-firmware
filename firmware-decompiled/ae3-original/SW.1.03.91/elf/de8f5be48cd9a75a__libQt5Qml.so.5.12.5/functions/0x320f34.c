// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00320f34
// address: 0x320f34
// body: available
// range: 0x320f34-0x321033 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00320f34(long *param_1,long *param_2)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  int *piVar5;
  long lVar6;
  
  piVar5 = (int *)*param_2;
  if (*piVar5 != 0) {
    if (*piVar5 != -1) {
      do {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar2) {
          *piVar5 = *piVar5 + 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
    *param_1 = *param_2;
    return;
  }
  if (*(char *)((long)piVar5 + 0xb) < '\0') {
    lVar3 = FUN_00320f20(piVar5[2] & 0x7fffffff,0);
    *param_1 = lVar3;
    *(byte *)(lVar3 + 0xb) = *(byte *)(lVar3 + 0xb) | 0x80;
  }
  else {
    lVar3 = FUN_00320f20((long)piVar5[1],0);
    *param_1 = lVar3;
  }
  lVar3 = *param_1;
  if ((*(uint *)(lVar3 + 8) & 0x7fffffff) != 0) {
    lVar6 = *param_2 + *(long *)(*param_2 + 0x10);
    lVar4 = FUN_0032034c();
    lVar3 = lVar3 + *(long *)(lVar3 + 0x10);
    while (lVar4 != lVar6) {
      if (lVar3 != 0) {
        FUN_00320d40(lVar3,lVar6);
      }
      lVar3 = lVar3 + 0x38;
      lVar6 = lVar6 + 0x38;
    }
    *(undefined4 *)(*param_1 + 4) = *(undefined4 *)(*param_2 + 4);
  }
  return;
}

