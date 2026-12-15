// 功能：功能未能确认；函数体调用了 FUN_00304884、FUN_00302898。
// rea decompile_all
// name: FUN_003050d4
// address: 0x3050d4
// body: available
// range: 0x3050d4-0x30521b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003050d4(undefined8 param_1,undefined8 param_2,long *param_3,undefined8 param_4,
                 long param_5,int param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  long extraout_x8;
  long extraout_x9;
  int *extraout_x10;
  long lVar13;
  long lVar14;
  int local_4018;
  int iStack_4014;
  uint local_4010 [2050];
  uint local_2008 [2050];
  
  local_4018 = (int)*(short *)(param_5 + 2);
  FUN_00304884(param_1,*(undefined4 *)((long)param_3 + 0xc),&local_4018,&iStack_4014);
  lVar11 = param_3[4];
  iVar2 = (int)param_3[1];
  bVar5 = *(byte *)(param_5 + 1);
  iVar9 = 0x100 - (uint)bVar5;
  lVar14 = *param_3;
  iVar10 = (int)(extraout_x9 - extraout_x8 >> 2);
  iVar7 = param_6 * iVar10;
  if (-1 < param_6) {
    iVar7 = 0;
  }
  iVar1 = -param_6;
  if (-1 < param_6) {
    iVar1 = param_6;
  }
  iVar7 = iVar7 + *extraout_x10 >> 0x10;
  iVar8 = 0;
  if (iVar2 != 0) {
    iVar8 = iVar7 / iVar2;
  }
  uVar6 = iVar7 - iVar8 * iVar2;
  if ((int)uVar6 < 0) {
    uVar6 = uVar6 + iVar2;
  }
  for (lVar13 = 0; (int)lVar13 < (int)(((long)iVar10 * (long)iVar1 + 0xffff) / 0x10000) + 2;
      lVar13 = lVar13 + 1) {
    if (iVar2 <= (int)uVar6) {
      uVar6 = uVar6 - iVar2;
    }
    uVar12 = -(ulong)(uVar6 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar6 << 2;
    uVar6 = uVar6 + 1;
    uVar3 = *(uint *)(lVar14 + local_4018 * lVar11 + uVar12);
    uVar4 = *(uint *)(lVar14 + iStack_4014 * lVar11 + uVar12);
    local_4010[lVar13] =
         (uVar4 & 0xff00ff) * (uint)bVar5 + (uVar3 & 0xff00ff) * iVar9 >> 8 & 0xff00ff;
    local_2008[lVar13] =
         (uVar4 >> 8 & 0xff00ff) * (uint)bVar5 + (uVar3 >> 8 & 0xff00ff) * iVar9 >> 8 & 0xff00ff;
  }
  FUN_00302898(extraout_x8,extraout_x9,local_4010,iVar7,extraout_x10);
  return;
}

