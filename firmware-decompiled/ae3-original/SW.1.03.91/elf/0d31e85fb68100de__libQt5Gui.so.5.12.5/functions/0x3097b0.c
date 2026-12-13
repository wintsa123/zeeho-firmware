// 功能：功能未能确认；函数体调用了 FUN_00306e40、FUN_00302898。
// rea decompile_all
// name: FUN_003097b0
// address: 0x3097b0
// body: available
// range: 0x3097b0-0x309a1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003097b0(long param_1,long param_2,long *param_3,int *param_4,long param_5,int param_6)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  int *piVar10;
  long lVar11;
  int iVar12;
  ulong uVar13;
  uint uVar14;
  int iVar15;
  code *pcVar16;
  long lVar17;
  int local_4018;
  int aiStack_4014 [2051];
  undefined4 local_2008 [2050];
  
  lVar17 = param_3[6];
  pcVar16 = *(code **)(&DAT_0049c5f0 + (ulong)*(uint *)(param_3 + 5) * 0x40);
  local_4018 = (int)*(short *)(param_5 + 2);
  iVar12 = param_6;
  FUN_00306e40(*(undefined4 *)((long)param_3 + 0x14),*(int *)((long)param_3 + 0x1c) + -1,&local_4018
               ,aiStack_4014);
  iVar1 = -iVar12;
  if (-1 < iVar12) {
    iVar1 = iVar12;
  }
  lVar8 = *param_3;
  piVar2 = aiStack_4014 + 1;
  lVar11 = param_3[4];
  iVar15 = (int)(param_2 - param_1 >> 2);
  iVar6 = param_6 * iVar15;
  if (-1 < iVar12) {
    iVar6 = 0;
  }
  uVar14 = (uint)*(byte *)(param_5 + 1);
  iVar12 = iVar6 + *param_4 >> 0x10;
  iVar6 = (int)param_3[2];
  if ((int)param_3[2] < iVar12) {
    iVar6 = iVar12;
  }
  uVar7 = iVar6 - iVar12;
  uVar13 = -(ulong)(uVar7 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar7 << 2;
  iVar1 = (int)(((long)iVar15 * (long)iVar1 + 0xffff) / 0x10000) + 2;
  piVar10 = (int *)((long)piVar2 + uVar13);
  iVar15 = iVar12 + iVar1;
  if ((int)param_3[3] < iVar15) {
    iVar15 = (int)param_3[3];
  }
  iVar15 = iVar15 - iVar6;
  if (iVar15 < 1) {
    iVar15 = 1;
  }
  lVar9 = (*pcVar16)(piVar10,lVar8 + local_4018 * lVar11,iVar6,iVar15,lVar17,0);
  puVar3 = (undefined4 *)((long)local_2008 + uVar13);
  lVar8 = (*pcVar16)(puVar3,lVar8 + aiStack_4014[0] * lVar11,iVar6,iVar15,lVar17,0);
  lVar17 = 0;
  do {
    uVar4 = *(uint *)(lVar8 + lVar17 * 4);
    uVar5 = *(uint *)(lVar9 + lVar17 * 4);
    piVar10[lVar17] =
         (uVar4 & 0xff00ff) * uVar14 + (uVar5 & 0xff00ff) * (0x100 - uVar14) >> 8 & 0xff00ff;
    lVar11 = lVar17 + 1;
    piVar10[lVar17 + 0x802] =
         (uVar4 >> 8 & 0xff00ff) * uVar14 + (uVar5 >> 8 & 0xff00ff) * (0x100 - uVar14) >> 8 &
         0xff00ff;
    lVar17 = lVar11;
  } while ((int)lVar11 < iVar15);
  for (lVar17 = 0; (int)lVar17 < (int)uVar7; lVar17 = lVar17 + 1) {
    piVar2[lVar17] = *piVar10;
    local_2008[lVar17] = *puVar3;
  }
  iVar15 = uVar7 + iVar15;
  piVar10 = aiStack_4014 + iVar15;
  for (; iVar15 < iVar1; iVar15 = iVar15 + 1) {
    piVar10[1] = *piVar10;
    piVar10[0x803] = piVar10[0x802];
    piVar10 = piVar10 + 1;
  }
  FUN_00302898(param_1,param_2,piVar2,iVar12,param_4,param_6);
  return;
}

