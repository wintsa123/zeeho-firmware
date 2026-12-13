// 功能：功能未能确认；检查条件 param_4 == 0xff。
// rea decompile_all
// name: FUN_002fd25c
// address: 0x2fd25c
// body: available
// range: 0x2fd25c-0x2fd3c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fd25c(long param_1,long param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 extraout_x9;
  undefined8 extraout_x9_00;
  ulong extraout_x9_01;
  undefined8 extraout_x9_02;
  undefined8 extraout_x9_03;
  ulong extraout_x9_04;
  ulong extraout_x10;
  ulong extraout_x10_00;
  ulong uVar3;
  ulong extraout_x11;
  ulong extraout_x11_00;
  ulong extraout_x11_01;
  ulong extraout_x11_02;
  ulong uVar4;
  ulong extraout_x12;
  ulong extraout_x12_00;
  ulong extraout_x12_01;
  ulong extraout_x12_02;
  ulong extraout_x13;
  ulong extraout_x13_00;
  ulong extraout_x14;
  ulong extraout_x14_00;
  long lVar5;
  int local_8;
  int local_4;
  
  if (param_4 == 0xff) {
    for (lVar5 = 0; (int)lVar5 < param_3; lVar5 = lVar5 + 1) {
      uVar3 = *(ulong *)(param_1 + lVar5 * 8);
      uVar4 = *(ulong *)(param_2 + lVar5 * 8);
      FUN_002f7d40(uVar3 & 0xffff,uVar4 & 0xffff,uVar3 >> 0x30,uVar4 >> 0x30);
      FUN_002f7d40(extraout_x11 >> 0x20 & 0xffff,extraout_x12 >> 0x20 & 0xffff,extraout_x9);
      uVar3 = FUN_002f7d40(extraout_x11_00 >> 0x10 & 0xffff,extraout_x12_00 >> 0x10 & 0xffff,
                           extraout_x9_00);
      uVar3 = uVar3 & 0xffffffff;
      uVar1 = FUN_002f7af0(extraout_x9_01 & 0xffffffff,extraout_x10 & 0xffffffff);
      uVar2 = FUN_002fe378(extraout_x13 & 0xffffffff,uVar3 & 0xffffffff,extraout_x14 & 0xffffffff,
                           uVar1);
      *(undefined8 *)(param_1 + lVar5 * 8) = uVar2;
    }
  }
  else {
    local_4 = 0xff - param_4;
    local_8 = param_4;
    for (lVar5 = 0; (int)lVar5 < param_3; lVar5 = lVar5 + 1) {
      uVar3 = *(ulong *)(param_1 + lVar5 * 8);
      uVar4 = *(ulong *)(param_2 + lVar5 * 8);
      FUN_002f7d40(uVar3 & 0xffff,uVar4 & 0xffff,uVar3 >> 0x30,uVar4 >> 0x30);
      FUN_002f7d40(extraout_x11_01 >> 0x20 & 0xffff,extraout_x12_01 >> 0x20 & 0xffff,extraout_x9_02)
      ;
      uVar3 = FUN_002f7d40(extraout_x11_02 >> 0x10 & 0xffff,extraout_x12_02 >> 0x10 & 0xffff,
                           extraout_x9_03);
      uVar3 = uVar3 & 0xffffffff;
      uVar1 = FUN_002f7af0(extraout_x9_04 & 0xffffffff,extraout_x10_00 & 0xffffffff);
      uVar2 = FUN_002fe378(extraout_x13_00 & 0xffffffff,uVar3 & 0xffffffff,
                           extraout_x14_00 & 0xffffffff,uVar1);
      FUN_002fe634(&local_8,param_1 + lVar5 * 8,uVar2);
    }
  }
  return;
}

