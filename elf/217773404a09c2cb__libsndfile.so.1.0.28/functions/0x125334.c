// 功能：功能未能确认；检查 param_3 与掩码 0xffffffff 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00125334
// address: 0x125334
// body: available
// range: 0x125334-0x1253ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00125334(long param_1,long param_2,ulong param_3,long param_4,long param_5)

{
  uint uVar1;
  bool bVar2;
  short sVar3;
  undefined2 uVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  long extraout_x8;
  ulong extraout_x9;
  long extraout_x10;
  long extraout_x11;
  uint extraout_w12;
  undefined8 uVar10;
  undefined8 extraout_x12;
  int extraout_w13;
  undefined8 uVar11;
  undefined8 extraout_x13;
  int extraout_w14;
  long extraout_x15;
  
  lVar6 = (param_3 & 0xffffffff) * 2;
  lVar9 = 0;
  param_1 = param_1 + 0x272;
  uVar10 = 0xffff8000;
  uVar11 = 0x7fff;
  if ((param_3 & 0xffffffff) == 0) {
    return;
  }
  do {
    uVar8 = (ulong)*(short *)(param_4 + lVar9);
    lVar9 = 0xe;
    do {
      sVar3 = *(short *)(param_2 + lVar9);
      iVar7 = (int)sVar3;
      iVar5 = (int)(short)(((ulong)((int)sVar3 * (int)*(short *)(param_1 + lVar9) + 0x4000) << 0x21)
                          >> 0x30);
      if (sVar3 == -0x8000 && (int)*(short *)(param_1 + lVar9) == (int)uVar10) {
        iVar5 = (int)uVar11;
      }
      sVar3 = FUN_00124e58(uVar8 & 0xffffffff,iVar5);
      uVar1 = (uint)sVar3;
      uVar8 = (ulong)uVar1;
      iVar5 = (int)(short)(((ulong)(iVar7 * uVar1 + 0x4000) << 0x21) >> 0x30);
      if (extraout_w14 == 0 && uVar1 == extraout_w12) {
        iVar5 = extraout_w13;
      }
      uVar4 = FUN_00124e34(extraout_x9 & 0xffffffff,iVar5);
      bVar2 = lVar9 != 0;
      *(undefined2 *)(extraout_x10 + lVar9 + 2) = uVar4;
      lVar9 = lVar9 + -2;
      param_1 = extraout_x10;
      uVar10 = extraout_x12;
      uVar11 = extraout_x13;
      param_2 = extraout_x15;
    } while (bVar2);
    *(short *)(extraout_x11 + 0x272) = (short)uVar8;
    *(short *)(param_5 + extraout_x8) = (short)uVar8;
    lVar9 = extraout_x8 + 2;
  } while (lVar9 != lVar6);
  return;
}

