// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_002e95c0
// address: 0x2e95c0
// body: available
// range: 0x2e95c0-0x2e9677 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_002e95c0(undefined8 param_1,long *param_2,int param_3)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  
  iVar1 = FUN_001943e0();
  if ((param_3 < 0) && (param_3 = param_3 + iVar1, param_3 < 0)) {
    param_3 = 0;
  }
  if (param_3 < iVar1) {
    plVar3 = (long *)FUN_0019a460(param_1,param_3 + -1);
    plVar4 = (long *)FUN_00194424(param_1);
    do {
      plVar3 = plVar3 + 1;
      if (plVar4 == plVar3) goto LAB_002e95f4;
      lVar5 = *plVar3;
      lVar6 = *param_2;
    } while ((*(int *)(lVar5 + 4) != *(int *)(lVar6 + 4)) ||
            (iVar1 = memcmp((void *)(lVar5 + *(long *)(lVar5 + 0x10)),
                            (void *)(lVar6 + *(long *)(lVar6 + 0x10)),(long)*(int *)(lVar5 + 4)),
            iVar1 != 0));
    lVar5 = FUN_00194410(param_1);
    uVar2 = (ulong)((long)plVar3 - lVar5) >> 3 & 0xffffffff;
  }
  else {
LAB_002e95f4:
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

