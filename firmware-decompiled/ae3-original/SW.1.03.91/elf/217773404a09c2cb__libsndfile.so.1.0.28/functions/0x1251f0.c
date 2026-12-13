// 功能：功能未能确认；检查 param_3 与掩码 0xffffffff 按位与的结果是否为零。
// rea decompile_all
// name: FUN_001251f0
// address: 0x1251f0
// body: available
// range: 0x1251f0-0x12527f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001251f0(long param_1,long param_2,ulong param_3,long param_4)

{
  short sVar1;
  short sVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong extraout_x8;
  long extraout_x9;
  int extraout_w10;
  long extraout_x11;
  
  lVar3 = (param_3 & 0xffffffff) * 2;
  lVar6 = 0;
  param_1 = param_1 + 0x23c;
  if ((param_3 & 0xffffffff) == 0) {
    return;
  }
  do {
    uVar8 = (ulong)*(short *)(param_4 + lVar6);
    lVar4 = 0;
    uVar7 = uVar8 & 0xffffffff;
    do {
      sVar2 = *(short *)(param_2 + lVar4);
      sVar1 = *(short *)(param_1 + lVar4);
      iVar5 = (int)sVar1;
      *(short *)(param_1 + lVar4) = (short)uVar8;
      sVar2 = FUN_00124e34((int)sVar1,(int)uVar7 * (int)sVar2 + 0x4000U >> 0xf & 0xffff);
      sVar2 = FUN_00124e34((int)sVar2,uVar7 & 0xffffffff,
                           iVar5 * extraout_w10 + 0x4000U >> 0xf & 0xffff);
      lVar4 = lVar4 + 2;
      uVar7 = (ulong)(uint)(int)sVar2;
      uVar8 = extraout_x8;
      param_1 = extraout_x9;
      param_2 = extraout_x11;
    } while (lVar4 != 0x10);
    *(short *)(param_4 + lVar6) = sVar2;
    lVar6 = lVar6 + 2;
  } while (lVar3 != lVar6);
  return;
}

