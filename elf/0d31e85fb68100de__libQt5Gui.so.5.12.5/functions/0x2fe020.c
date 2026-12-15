// 功能：功能未能确认；检查条件 param_4 == 0xff。
// rea decompile_all
// name: FUN_002fe020
// address: 0x2fe020
// body: available
// range: 0x2fe020-0x2fe1b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fe020(ulong *param_1,int param_2,ulong param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  ulong uVar9;
  undefined8 uVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  ulong uVar14;
  int iVar15;
  uint uVar16;
  long lVar17;
  int local_8;
  int local_4;
  
  uVar16 = (uint)(param_3 >> 0x20) & 0xffff;
  uVar2 = (uint)param_3 & 0xffff;
  uVar4 = (uint)param_3 >> 0x10;
  if (param_4 == 0xff) {
    for (lVar17 = 0; (int)lVar17 < param_2; lVar17 = lVar17 + 1) {
      uVar9 = param_1[lVar17];
      uVar3 = (uint)uVar9 & 0xffff;
      uVar12 = (uint)(uVar9 >> 0x20) & 0xffff;
      uVar5 = (uint)uVar9 >> 0x10;
      uVar6 = uVar3 * uVar2 * 2;
      uVar7 = uVar4 * 2 * uVar5;
      uVar14 = (ulong)((uVar3 + uVar2) - (uVar6 + 0x8000 + (uVar6 >> 0x10) >> 0x10));
      uVar3 = uVar12 * uVar16 * 2;
      iVar15 = uVar3 + 0x8000;
      uVar13 = (ulong)((uVar12 + uVar16) - (iVar15 + (uVar3 >> 0x10) >> 0x10));
      uVar3 = uVar7 + 0x8000 + (uVar7 >> 0x10);
      uVar11 = (ulong)((uVar5 + uVar4) - (uVar3 >> 0x10));
      uVar8 = FUN_002f7af0(uVar9 >> 0x30,param_3 >> 0x30,iVar15,uVar3,uVar11,uVar13,uVar14);
      uVar9 = FUN_002fe378(uVar14 & 0xffffffff,uVar11 & 0xffffffff,uVar13 & 0xffffffff,uVar8);
      param_1[lVar17] = uVar9;
    }
  }
  else {
    local_4 = 0xff - param_4;
    local_8 = param_4;
    for (iVar15 = 0; iVar15 < param_2; iVar15 = iVar15 + 1) {
      uVar9 = *param_1;
      uVar3 = (uint)uVar9 & 0xffff;
      uVar12 = (uint)(uVar9 >> 0x20) & 0xffff;
      uVar5 = (uint)uVar9 >> 0x10;
      uVar6 = uVar2 * 2 * uVar3;
      uVar7 = uVar4 * 2 * uVar5;
      uVar14 = (ulong)((uVar2 + uVar3) - (uVar6 + 0x8000 + (uVar6 >> 0x10) >> 0x10));
      uVar3 = uVar16 * 2 * uVar12;
      iVar1 = uVar3 + 0x8000;
      uVar13 = (ulong)((uVar16 + uVar12) - (iVar1 + (uVar3 >> 0x10) >> 0x10));
      uVar3 = uVar7 + 0x8000 + (uVar7 >> 0x10);
      uVar11 = (ulong)((uVar5 + uVar4) - (uVar3 >> 0x10));
      uVar8 = FUN_002f7af0(uVar9 >> 0x30,param_3 >> 0x30,iVar1,uVar3,uVar11,uVar13,uVar14);
      uVar10 = FUN_002fe378(uVar14 & 0xffffffff,uVar11 & 0xffffffff,uVar13 & 0xffffffff,uVar8);
      FUN_002fe634(&local_8,param_1,uVar10);
      param_1 = param_1 + 1;
    }
  }
  return;
}

