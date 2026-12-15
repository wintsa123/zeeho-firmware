// 功能：功能未能确认；检查条件 param_4 == 0xff。
// rea decompile_all
// name: FUN_002fb0a4
// address: 0x2fb0a4
// body: available
// range: 0x2fb0a4-0x2fb217 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fb0a4(uint *param_1,int param_2,ulong param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  ulong uVar4;
  ulong extraout_x9;
  ulong extraout_x9_00;
  ulong extraout_x9_01;
  ulong extraout_x9_02;
  ulong extraout_x9_03;
  ulong extraout_x9_04;
  uint extraout_w10;
  uint extraout_w10_00;
  ulong extraout_x10;
  ulong extraout_x10_00;
  ulong extraout_x11;
  ulong extraout_x11_00;
  ulong extraout_x12;
  ulong extraout_x12_00;
  ulong uVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  int local_8;
  int local_4;
  
  uVar5 = param_3 >> 0x18 & 0xff;
  uVar1 = (uint)param_3 & 0xff;
  uVar9 = param_3 >> 0x10 & 0xff;
  uVar8 = param_3 >> 8 & 0xff;
  if (param_4 == 0xff) {
    for (lVar7 = 0; (int)lVar7 < param_2; lVar7 = lVar7 + 1) {
      FUN_002f7cd4(param_1[lVar7] >> 0x10 & 0xff,uVar9,param_1[lVar7] >> 0x18,uVar5);
      FUN_002f7cd4(extraout_w10 & 0xff,uVar1,extraout_x9 & 0xffffffff);
      uVar4 = FUN_002f7cd4(extraout_x10 >> 8 & 0xff,uVar8,extraout_x9_00 & 0xffffffff);
      uVar4 = uVar4 & 0xffffffff;
      uVar2 = FUN_002f7ad8(extraout_x9_01 & 0xffffffff,uVar5);
      uVar3 = FUN_002fe35c(extraout_x11 & 0xffffffff,uVar4 & 0xffffffff,extraout_x12 & 0xffffffff,
                           uVar2);
      param_1[lVar7] = uVar3;
    }
  }
  else {
    local_4 = 0xff - param_4;
    local_8 = param_4;
    for (iVar6 = 0; iVar6 < param_2; iVar6 = iVar6 + 1) {
      FUN_002f7cd4(*param_1 >> 0x10 & 0xff,uVar9,*param_1 >> 0x18,uVar5);
      FUN_002f7cd4(extraout_w10_00 & 0xff,uVar1,extraout_x9_02 & 0xffffffff);
      uVar4 = FUN_002f7cd4(extraout_x10_00 >> 8 & 0xff,uVar8,extraout_x9_03 & 0xffffffff);
      uVar4 = uVar4 & 0xffffffff;
      uVar2 = FUN_002f7ad8(extraout_x9_04 & 0xffffffff,uVar5);
      uVar2 = FUN_002fe35c(extraout_x11_00 & 0xffffffff,uVar4 & 0xffffffff,
                           extraout_x12_00 & 0xffffffff,uVar2);
      FUN_002fe5c8(&local_8,param_1,uVar2);
      param_1 = param_1 + 1;
    }
  }
  return;
}

