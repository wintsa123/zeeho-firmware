// 功能：功能未能确认；函数体调用了 FUN_003f6a70。
// rea decompile_all
// name: FUN_003f4ef4
// address: 0x3f4ef4
// body: available
// range: 0x3f4ef4-0x3f5073 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003f4ef4(long param_1,uint param_2,uint param_3)

{
  long lVar1;
  int *piVar2;
  uint *puVar3;
  long lVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  
  if ((*(int *)(param_1 + 0x6c) != 2) && (uVar5 = (ulong)param_2, 1 < param_3 - param_2)) {
    lVar4 = *(long *)(param_1 + 200);
    uVar7 = *(uint *)(lVar4 + uVar5 * 0x14 + 8);
    param_2 = param_2 + 1;
    puVar3 = (uint *)(lVar4 + (ulong)param_2 * 0x14 + 8);
    while (param_2 < param_3) {
      param_2 = param_2 + 1;
      if (*puVar3 < uVar7) {
        uVar7 = *puVar3;
      }
      puVar3 = puVar3 + 5;
    }
    piVar2 = (int *)(lVar4 + uVar5 * 0x14 + 8);
    while ((int)uVar5 != 0) {
      uVar6 = (int)uVar5 - 1;
      if (*(int *)(lVar4 + (ulong)uVar6 * 0x14 + 8) != *piVar2) break;
      piVar2 = piVar2 + -5;
      uVar5 = (ulong)uVar6;
    }
    piVar2 = (int *)(lVar4 + (ulong)param_3 * 0x14 + 8);
    for (; param_3 < *(uint *)(param_1 + 0xb4); param_3 = param_3 + 1) {
      if (*(int *)(lVar4 + (ulong)(param_3 - 1) * 0x14 + 8) != *piVar2) goto LAB_003f502c;
      piVar2 = piVar2 + 5;
    }
    if (*(uint *)(param_1 + 0xb4) == param_3) {
      uVar6 = *(uint *)(param_1 + 0xac);
      while ((uVar6 < *(uint *)(param_1 + 0xb0) &&
             (lVar4 = *(long *)(param_1 + 0xc0) + (ulong)uVar6 * 0x14,
             *(int *)(lVar4 + 8) ==
             *(int *)(*(long *)(param_1 + 200) + (ulong)(param_3 - 1) * 0x14 + 8)))) {
        uVar6 = uVar6 + 1;
        FUN_003f6a70(lVar4,uVar7,0);
      }
    }
LAB_003f502c:
    lVar4 = uVar5 * 0x14;
    for (; (uint)uVar5 < param_3; uVar5 = (ulong)((uint)uVar5 + 1)) {
      lVar1 = *(long *)(param_1 + 200) + lVar4;
      lVar4 = lVar4 + 0x14;
      FUN_003f6a70(lVar1,uVar7,0);
    }
  }
  return;
}

