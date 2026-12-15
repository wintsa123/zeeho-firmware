// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0026825c
// address: 0x26825c
// body: available
// range: 0x26825c-0x268317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0026825c(long *param_1,long *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  
  lVar4 = *param_1;
  iVar1 = *(int *)(lVar4 + 8);
  iVar2 = *(int *)(lVar4 + 0xc);
  iVar3 = iVar2 - iVar1;
  if ((param_3 < 0) && (param_3 = param_3 + iVar3, param_3 < 0)) {
    param_3 = 0;
  }
  if (param_3 < iVar3) {
    lVar4 = lVar4 + 0x10;
    plVar8 = (long *)(lVar4 + ((long)iVar1 + (long)(param_3 + -1)) * 8);
    do {
      plVar8 = plVar8 + 1;
      if (plVar8 == (long *)(lVar4 + (long)iVar2 * 8)) goto LAB_00268298;
      lVar6 = *plVar8;
      lVar7 = *param_2;
    } while ((*(int *)(lVar6 + 4) != *(int *)(lVar7 + 4)) ||
            (iVar3 = memcmp((void *)(lVar6 + *(long *)(lVar6 + 0x10)),
                            (void *)(lVar7 + *(long *)(lVar7 + 0x10)),(long)*(int *)(lVar6 + 4)),
            iVar3 != 0));
    uVar5 = (ulong)((long)plVar8 - (lVar4 + (long)iVar1 * 8)) >> 3 & 0xffffffff;
  }
  else {
LAB_00268298:
    uVar5 = 0xffffffff;
  }
  return uVar5;
}

