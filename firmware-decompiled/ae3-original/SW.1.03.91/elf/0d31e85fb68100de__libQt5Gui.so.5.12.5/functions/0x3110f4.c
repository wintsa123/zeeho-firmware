// 功能：功能未能确认；函数体调用了 FUN_002449dc。
// rea decompile_all
// name: FUN_003110f4
// address: 0x3110f4
// body: available
// range: 0x3110f4-0x311213 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_003110f4(long param_1,long param_2,int param_3,int param_4,undefined8 param_5,int *param_6)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  
  param_2 = param_2 + (long)param_3 * 4;
  if (param_6 == (int *)0x0) {
    if (param_2 == param_1) {
      for (lVar6 = 0; (int)lVar6 < param_4; lVar6 = lVar6 + 1) {
        uVar3 = FUN_002449dc(*(undefined4 *)(param_1 + lVar6 * 4));
        *(undefined4 *)(param_1 + lVar6 * 4) = uVar3;
      }
    }
    else {
      for (lVar6 = 0; (int)lVar6 < param_4; lVar6 = lVar6 + 1) {
        uVar3 = FUN_002449dc(*(undefined4 *)(param_2 + lVar6 * 4));
        *(undefined4 *)(param_1 + lVar6 * 4) = uVar3;
      }
    }
  }
  else {
    for (lVar6 = 0; (int)lVar6 < param_4; lVar6 = lVar6 + 1) {
      uVar1 = *(uint *)(param_2 + lVar6 * 4);
      uVar4 = uVar1 >> 10 & 0x3ff;
      uVar5 = uVar1 >> 0x14 & 0x3ff;
      iVar2 = (int)(short)(*(int *)(&DAT_004368d8 +
                                   (((ulong)(uint)param_6[1] & 0xf) * 0x10 +
                                   ((ulong)(uint)(*param_6 + (int)lVar6) & 0xf)) * 4) << 2);
      *(uint *)(param_1 + lVar6 * 4) =
           ((int)((uVar1 & 0x3ff) + ((int)(iVar2 - (uVar1 & 0x3ff)) >> 8)) >> 2 & 0xffU) << 0x10 |
           ((int)(uVar4 + ((int)(iVar2 - uVar4) >> 8)) >> 2 & 0xffU) << 8 |
           uVar5 + ((int)(iVar2 - uVar5) >> 8) >> 2 & 0xff |
           ((int)((uVar1 >> 0x1e) * 0x155 + ((int)(iVar2 + (uVar1 >> 0x1e) * -0x155) >> 8)) >> 2) <<
           0x18;
    }
  }
  return param_1;
}

