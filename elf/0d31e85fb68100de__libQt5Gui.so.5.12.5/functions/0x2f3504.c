// 功能：功能未能确认；检查条件 param_2 == 0xd。
// rea decompile_all
// name: FUN_002f3504
// address: 0x2f3504
// body: available
// range: 0x2f3504-0x2f36b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002f3504(long param_1,long param_2,ulong *param_3)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  int extraout_w8;
  ulong extraout_x8;
  ulong uVar9;
  ulong extraout_x8_00;
  ulong extraout_x8_01;
  ulong extraout_x8_02;
  long extraout_x9;
  long extraout_x9_00;
  long extraout_x9_01;
  long extraout_x9_02;
  long extraout_x9_03;
  long extraout_x9_04;
  long extraout_x9_05;
  long extraout_x9_06;
  long extraout_x9_07;
  long extraout_x9_08;
  long extraout_x9_09;
  ulong *extraout_x10;
  ulong *extraout_x10_00;
  ulong *extraout_x10_01;
  ulong *extraout_x10_02;
  ulong *extraout_x10_03;
  
  param_1 = param_1 + 1;
  if (param_2 == 0xd) {
    uVar3 = FUN_002f34a0(param_1,4);
    uVar4 = FUN_002f34a0(extraout_x9 + 5,4);
    uVar5 = FUN_002f34a0(uVar4,extraout_x9_00 + 9,4);
    uVar9 = extraout_x8;
    param_3 = extraout_x10;
  }
  else if (param_2 == 10) {
    iVar6 = FUN_002f34a0(param_1,3);
    uVar4 = FUN_002f34a0(extraout_x9_01 + 4,3);
    iVar7 = FUN_002f34a0(uVar4,extraout_x9_02 + 7,3);
    uVar3 = iVar6 >> 8 | iVar6 << 4;
    uVar9 = (ulong)(uint)(extraout_w8 >> 8 | extraout_w8 << 4);
    uVar5 = iVar7 >> 8 | iVar7 << 4;
    param_3 = extraout_x10_00;
  }
  else {
    if (param_2 == 9) {
      iVar6 = FUN_002f34a0(param_1,2);
      uVar8 = (ulong)(uint)(iVar6 * 0x101);
      iVar6 = FUN_002f34a0(extraout_x9_03 + 3,2);
      uVar3 = iVar6 * 0x101;
      iVar6 = FUN_002f34a0(extraout_x9_04 + 5,2);
      iVar6 = FUN_002f34a0(iVar6 * 0x101,extraout_x9_05 + 7,2);
      uVar5 = iVar6 * 0x101;
      uVar9 = extraout_x8_00;
      param_3 = extraout_x10_01;
      goto LAB_002f35e4;
    }
    if (param_2 == 7) {
      iVar6 = FUN_002f34a0(param_1,2);
      uVar3 = iVar6 * 0x101;
      iVar6 = FUN_002f34a0(extraout_x9_06 + 3,2);
      iVar6 = FUN_002f34a0(iVar6 * 0x101,extraout_x9_07 + 5,2);
      uVar5 = iVar6 * 0x101;
      uVar9 = extraout_x8_01;
      param_3 = extraout_x10_02;
    }
    else if (param_2 == 4) {
      iVar6 = FUN_002f34a0(param_1,1);
      iVar7 = 0x1111;
      uVar3 = iVar6 * 0x1111;
      iVar6 = FUN_002f34a0(extraout_x9_08 + 2,1);
      iVar6 = FUN_002f34a0(iVar6 * iVar7,extraout_x9_09 + 3,1);
      uVar5 = iVar6 * iVar7;
      uVar9 = extraout_x8_02;
      param_3 = extraout_x10_03;
    }
    else {
      uVar5 = 0xffffffff;
      uVar9 = 0xffffffff;
      uVar3 = 0xffffffff;
    }
  }
  uVar8 = 0xffff;
LAB_002f35e4:
  bVar1 = false;
  bVar2 = true;
  if (uVar3 < 0x10000) {
    bVar2 = 0xfffe < (uint)uVar9;
    bVar1 = (uint)uVar9 == 0xffff;
  }
  if (!bVar2 || bVar1) {
    bVar1 = false;
    bVar2 = true;
    if (uVar5 < 0x10000) {
      bVar2 = 0xfffe < (uint)uVar8;
      bVar1 = (uint)uVar8 == 0xffff;
    }
    if (!bVar2 || bVar1) {
      *param_3 = -(uVar9 >> 0x1f & 1) & 0xffff000000000000 | (uVar9 & 0xffffffff) << 0x10 |
                 (ulong)uVar5 << 0x20 | (long)(int)uVar3 | uVar8 << 0x30;
      return 1;
    }
  }
  *param_3 = 0;
  return 0;
}

