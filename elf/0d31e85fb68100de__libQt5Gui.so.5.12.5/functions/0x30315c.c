// 功能：功能未能确认；函数体调用了 FUN_00302420。
// rea decompile_all
// name: FUN_0030315c
// address: 0x30315c
// body: available
// range: 0x30315c-0x303273 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030315c(undefined8 param_1,long param_2,ulong param_3,ulong param_4,undefined8 param_5,
                 int *param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  long extraout_x8;
  long extraout_x8_00;
  ulong extraout_x9;
  ulong extraout_x9_00;
  int iVar4;
  long lVar5;
  long extraout_x10;
  undefined *puVar6;
  undefined *extraout_x11;
  uint uVar7;
  
  param_3 = param_3 & 0xffffffff;
  param_4 = param_4 & 0xffffffff;
  lVar5 = 0;
  if (param_6 == (int *)0x0) {
    for (; (int)lVar5 < (int)param_4; lVar5 = lVar5 + 1) {
      uVar1 = *(uint *)(param_2 + lVar5 * 4);
      FUN_00302420(param_1,(int)param_3 + (int)lVar5,
                   (uVar1 >> 0x12 & 0x3f) << 0xc | (uVar1 >> 10 & 0x3f) << 6 |
                   uVar1 >> 2 & 0x3f | (uVar1 >> 0x1a) << 0x12);
      param_2 = extraout_x8;
      param_4 = extraout_x9;
    }
  }
  else {
    puVar6 = &DAT_004368d8 + ((ulong)(uint)param_6[1] & 0xf) * 0x40;
    lVar5 = 0;
    while (iVar4 = (int)lVar5, iVar4 < (int)param_4) {
      uVar1 = *(uint *)(param_2 + lVar5 * 4);
      uVar7 = uVar1 >> 8 & 0xff;
      iVar2 = *(int *)(puVar6 + ((ulong)(uint)(*param_6 + iVar4) & 0xf) * 4) -
              (*(int *)(puVar6 + ((ulong)(uint)(*param_6 + iVar4) & 0xf) * 4) + 1 >> 6);
      uVar3 = uVar1 >> 0x10 & 0xff;
      FUN_00302420(param_1,(int)param_3 + iVar4,
                   ((int)(uVar3 + ((int)(iVar2 - uVar3) >> 6) + 1) >> 2) << 0xc |
                   ((int)((uVar1 >> 0x18) + ((int)(iVar2 - (uVar1 >> 0x18)) >> 6) + 1) >> 2) << 0x12
                   | (int)((uVar1 & 0xff) + ((int)(iVar2 - (uVar1 & 0xff)) >> 6) + 1) >> 2 |
                     ((int)(uVar7 + ((int)(iVar2 - uVar7) >> 6) + 1) >> 2) << 6);
      param_2 = extraout_x8_00;
      param_4 = extraout_x9_00;
      puVar6 = extraout_x11;
      lVar5 = extraout_x10 + 1;
    }
  }
  return;
}

