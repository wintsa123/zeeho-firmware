// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_001b8fe4
// address: 0x1b8fe4
// body: available
// range: 0x1b8fe4-0x1b90db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001b8fe4(long *param_1,long param_2,int param_3,undefined4 *param_4)

{
  undefined4 *__src;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  long lVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  param_2 = param_2 - (*param_1 + *(long *)(*param_1 + 0x10));
  if (param_3 != 0) {
    uVar1 = *param_4;
    uVar3 = param_4[1];
    uVar2 = param_4[2];
    uVar4 = param_4[3];
    cVar5 = FUN_001b8b98();
    lVar6 = *param_1;
    if ((cVar5 == '\0') ||
       ((int)(*(uint *)(lVar6 + 8) & 0x7fffffff) < param_3 + *(int *)(lVar6 + 4))) {
      FUN_001b8bac(param_1,*(int *)(lVar6 + 4),*(int *)(lVar6 + 4) + param_3,8);
    }
    lVar6 = *param_1;
    __src = (undefined4 *)(lVar6 + param_2 + *(long *)(lVar6 + 0x10));
    puVar7 = memmove(__src + (long)param_3 * 4,__src,
                     ((long)*(int *)(lVar6 + 4) - (param_2 >> 4)) * 0x10);
    while (puVar8 = puVar7, puVar8 != __src) {
      puVar7 = puVar8 + -4;
      if (puVar7 != (undefined4 *)0x0) {
        *puVar7 = uVar1;
        puVar8[-3] = uVar3;
        puVar8[-2] = uVar2;
        puVar8[-1] = uVar4;
      }
    }
    *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + param_3;
  }
  return *param_1 + param_2 + *(long *)(*param_1 + 0x10);
}

