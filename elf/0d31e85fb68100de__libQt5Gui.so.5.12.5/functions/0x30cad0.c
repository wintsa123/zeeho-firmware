// 功能：功能未能确认；函数体调用了 FUN_0023e028、FUN_00302420。
// rea decompile_all
// name: FUN_0030cad0
// address: 0x30cad0
// body: available
// range: 0x30cad0-0x30cbf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030cad0(undefined8 param_1,long param_2,int param_3,int param_4,undefined8 param_5,
                 int *param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  int iVar9;
  
  if (param_6 == (int *)0x0) {
    for (lVar8 = 0; (int)lVar8 < param_4; lVar8 = lVar8 + 1) {
      uVar4 = FUN_0023e028(*(undefined4 *)(param_2 + lVar8 * 4));
      FUN_00302420(param_1,param_3 + (int)lVar8,
                   ((uint)(uVar4 >> 0x12) & 0x3f) << 0xc | ((uint)(uVar4 >> 10) & 0x3f) << 6 |
                   (uint)(uVar4 >> 2) & 0x3f);
    }
  }
  else {
    uVar2 = param_6[1];
    for (lVar8 = 0; iVar9 = (int)lVar8, iVar9 < param_4; lVar8 = lVar8 + 1) {
      uVar5 = FUN_0023e028(*(undefined4 *)(param_2 + lVar8 * 4));
      uVar6 = (uint)((ulong)uVar5 >> 0x10) & 0xff;
      uVar7 = (uint)((ulong)uVar5 >> 8) & 0xff;
      uVar1 = (uint)uVar5 & 0xff;
      iVar3 = *(int *)(&DAT_004368d8 +
                      ((ulong)uVar2 & 0xf) * 0x40 + (ulong)(*param_6 + iVar9 & 0xf) * 4) -
              (*(int *)(&DAT_004368d8 +
                       ((ulong)uVar2 & 0xf) * 0x40 + (ulong)(*param_6 + iVar9 & 0xf) * 4) + 1 >> 6);
      FUN_00302420(param_1,param_3 + iVar9,
                   ((int)(uVar7 + ((int)(iVar3 - uVar7) >> 6) + 1) >> 2) << 6 |
                   ((int)(uVar6 + ((int)(iVar3 - uVar6) >> 6) + 1) >> 2) << 0xc |
                   (int)(uVar1 + ((int)(iVar3 - uVar1) >> 6) + 1) >> 2);
    }
  }
  return;
}

