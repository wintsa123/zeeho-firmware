// 功能：功能未能确认；检查条件 param_4 == 0xff。
// rea decompile_all
// name: FUN_002fbf78
// address: 0x2fbf78
// body: available
// range: 0x2fbf78-0x2fc10b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fbf78(uint *param_1,int param_2,ulong param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int local_8;
  int local_4;
  
  uVar14 = param_3 >> 0x18 & 0xff;
  uVar3 = (uint)param_3 & 0xff;
  uVar17 = (uint)(param_3 >> 0x10) & 0xff;
  uVar16 = (uint)(param_3 >> 8) & 0xff;
  if (param_4 == 0xff) {
    for (lVar15 = 0; (int)lVar15 < param_2; lVar15 = lVar15 + 1) {
      uVar7 = param_1[lVar15];
      uVar8 = uVar7 >> 0x10 & 0xff;
      uVar10 = uVar7 >> 8 & 0xff;
      iVar18 = (uVar7 & 0xff) + uVar3;
      uVar4 = uVar17 * uVar8;
      uVar5 = (uVar7 & 0xff) * uVar3;
      uVar9 = (ulong)((uVar17 + uVar8) - (uVar4 * 2 + (uVar4 >> 7) + 0x80 >> 8));
      uVar4 = uVar10 * uVar16;
      uVar13 = (ulong)(iVar18 - (uVar5 * 2 + (uVar5 >> 7) + 0x80 >> 8));
      iVar1 = uVar4 * 2 + (uVar4 >> 7);
      uVar11 = (ulong)((uVar10 + uVar16) - (iVar1 + 0x80U >> 8));
      uVar6 = FUN_002f7ad8(uVar7 >> 0x18,uVar14,iVar18,iVar1,uVar9,uVar11,uVar13);
      uVar7 = FUN_002fe35c(uVar9 & 0xffffffff,uVar11 & 0xffffffff,uVar13 & 0xffffffff,uVar6);
      param_1[lVar15] = uVar7;
    }
  }
  else {
    local_4 = 0xff - param_4;
    local_8 = param_4;
    for (iVar18 = 0; iVar18 < param_2; iVar18 = iVar18 + 1) {
      uVar7 = *param_1;
      uVar12 = uVar7 >> 0x10 & 0xff;
      uVar10 = uVar7 >> 8 & 0xff;
      uVar4 = uVar17 * uVar12;
      uVar5 = uVar10 * uVar16;
      uVar8 = (uVar7 & 0xff) * uVar3;
      iVar1 = uVar5 * 2 + (uVar5 >> 7);
      uVar13 = (ulong)((uVar17 + uVar12) - (uVar4 * 2 + (uVar4 >> 7) + 0x80 >> 8));
      iVar2 = (uVar7 & 0xff) + uVar3;
      uVar11 = (ulong)(iVar2 - (uVar8 * 2 + (uVar8 >> 7) + 0x80 >> 8));
      uVar9 = (ulong)((uVar10 + uVar16) - (iVar1 + 0x80U >> 8));
      uVar6 = FUN_002f7ad8(uVar7 >> 0x18,uVar14,iVar2,iVar1,uVar9,uVar11,uVar13);
      uVar6 = FUN_002fe35c(uVar13 & 0xffffffff,uVar9 & 0xffffffff,uVar11 & 0xffffffff,uVar6);
      FUN_002fe5c8(&local_8,param_1,uVar6);
      param_1 = param_1 + 1;
    }
  }
  return;
}

