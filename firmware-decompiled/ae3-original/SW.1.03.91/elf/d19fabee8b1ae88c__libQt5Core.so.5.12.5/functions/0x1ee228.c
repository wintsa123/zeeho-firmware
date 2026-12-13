// 功能：功能未能确认；可见返回表达式 uVar4 | 0x80000000。
// rea decompile_all
// name: FUN_001ee228
// address: 0x1ee228
// body: available
// range: 0x1ee228-0x1ee36f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001ee228(long param_1,uint param_2,uint param_3)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  
  uVar1 = param_2 & param_3;
  if (((uVar1 == param_2) || (uVar1 == param_3)) && (-1 < (int)(param_2 | param_3))) {
    return uVar1;
  }
  lVar6 = *(long *)(param_1 + 0x40);
  uVar1 = *(uint *)(lVar6 + 4);
  if (0 < (int)uVar1) {
    uVar4 = uVar1 - 1;
    lVar5 = *(long *)(lVar6 + 0x10) + (long)(int)uVar4 * 8;
    if ((param_2 == *(uint *)(lVar6 + lVar5)) && (param_3 == *(uint *)(lVar6 + lVar5 + 4)))
    goto LAB_001ee298;
  }
  uVar7 = *(uint *)(lVar6 + 8);
  cVar2 = FUN_0019a450(lVar6);
  uVar4 = uVar1 + 1;
  uVar7 = uVar7 & 0x7fffffff;
  lVar6 = *(long *)(param_1 + 0x40);
  if (cVar2 == '\0') {
    if (uVar7 < uVar4) {
      lVar5 = 8;
      goto LAB_001ee328;
    }
    lVar5 = *(long *)(lVar6 + 0x10) + (long)*(int *)(lVar6 + 4) * 8;
  }
  else {
    lVar5 = (ulong)(uVar7 < uVar4) << 3;
LAB_001ee328:
    if (uVar7 < uVar4) {
      uVar4 = *(int *)(lVar6 + 4) + 1;
    }
    else {
      uVar4 = *(uint *)(lVar6 + 8) & 0x7fffffff;
    }
    FUN_001f418c(param_1 + 0x40,*(int *)(lVar6 + 4),uVar4,lVar5);
    lVar5 = *(long *)(param_1 + 0x40);
    lVar6 = *(long *)(lVar5 + 0x10) + (long)*(int *)(lVar5 + 4) * 8;
  }
  *(uint *)(lVar5 + lVar6) = param_2;
  lVar3 = *(long *)(param_1 + 0x40);
  *(uint *)(lVar5 + lVar6 + 4) = param_3;
  *(int *)(lVar3 + 4) = *(int *)(lVar3 + 4) + 1;
  uVar4 = uVar1;
LAB_001ee298:
  return uVar4 | 0x80000000;
}

