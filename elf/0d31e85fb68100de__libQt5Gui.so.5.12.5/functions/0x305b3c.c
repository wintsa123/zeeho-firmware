// 功能：功能未能确认；函数体调用了 FUN_00304884、FUN_00302898。
// rea decompile_all
// name: FUN_00305b3c
// address: 0x305b3c
// body: available
// range: 0x305b3c-0x305e33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00305b3c(long param_1,long param_2,long *param_3,int *param_4,long param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  uint uVar13;
  long lVar14;
  ulong uVar15;
  int iVar16;
  int iVar17;
  uint *puVar18;
  code *pcVar19;
  long lVar20;
  int local_4018;
  int iStack_4014;
  uint local_4010 [2050];
  uint local_2008 [2050];
  
  pcVar19 = *(code **)(&DAT_0049c5f0 + (ulong)*(uint *)(param_3 + 5) * 0x40);
  local_4018 = (int)*(short *)(param_5 + 2);
  lVar20 = param_3[6];
  iVar12 = param_6;
  FUN_00304884(*(undefined4 *)((long)param_3 + 0xc),&local_4018,&iStack_4014);
  iVar3 = (int)param_3[1];
  lVar14 = *param_3 + (long)local_4018 * param_3[4];
  lVar8 = *param_3 + (long)iStack_4014 * param_3[4];
  uVar13 = (uint)*(byte *)(param_5 + 1);
  iVar7 = 0x100 - uVar13;
  iVar2 = -iVar12;
  if (-1 < iVar12) {
    iVar2 = iVar12;
  }
  iVar17 = (int)(param_2 - param_1 >> 2);
  iVar16 = iVar12 * iVar17;
  if (-1 < iVar12) {
    iVar16 = 0;
  }
  iVar12 = iVar16 + *param_4 >> 0x10;
  iVar16 = 0;
  if (iVar3 != 0) {
    iVar16 = iVar12 / iVar3;
  }
  iVar16 = iVar12 - iVar16 * iVar3;
  uVar1 = (int)(((long)iVar17 * (long)iVar2 + 0xffff) / 0x10000) + 2;
  if (iVar16 < 0) {
    iVar16 = iVar16 + iVar3;
  }
  uVar6 = iVar3 - iVar16;
  if ((int)uVar1 < iVar3 - iVar16) {
    uVar6 = uVar1;
  }
  iVar2 = uVar1 - uVar6;
  if (iVar16 < (int)(uVar1 - uVar6)) {
    iVar2 = iVar16;
  }
  puVar18 = local_2008;
  lVar9 = (*pcVar19)(local_4010,lVar14,iVar16,uVar6,lVar20,0);
  lVar10 = (*pcVar19)(puVar18,lVar8,iVar16,(ulong)uVar6,lVar20,0);
  for (lVar11 = 0; (int)lVar11 < (int)uVar6; lVar11 = lVar11 + 1) {
    uVar4 = *(uint *)(lVar10 + lVar11 * 4);
    uVar5 = *(uint *)(lVar9 + lVar11 * 4);
    local_4010[lVar11] = (uVar4 & 0xff00ff) * uVar13 + (uVar5 & 0xff00ff) * iVar7 >> 8 & 0xff00ff;
    local_2008[lVar11] =
         (uVar4 >> 8 & 0xff00ff) * uVar13 + (uVar5 >> 8 & 0xff00ff) * iVar7 >> 8 & 0xff00ff;
  }
  if (iVar2 != 0) {
    uVar15 = -(ulong)(uVar6 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar6 << 2;
    lVar11 = (long)local_4010 + uVar15;
    lVar14 = (*pcVar19)(lVar11,lVar14,0,iVar2,lVar20,0);
    lVar20 = (*pcVar19)((long)puVar18 + uVar15,lVar8,0,iVar2,lVar20,0);
    for (lVar8 = 0; (int)lVar8 < iVar2; lVar8 = lVar8 + 1) {
      uVar6 = *(uint *)(lVar20 + lVar8 * 4);
      uVar4 = *(uint *)(lVar14 + lVar8 * 4);
      *(uint *)(lVar11 + lVar8 * 4) =
           (uVar6 & 0xff00ff) * uVar13 + (uVar4 & 0xff00ff) * iVar7 >> 8 & 0xff00ff;
      *(uint *)(lVar11 + lVar8 * 4 + 0x2008) =
           (uVar6 >> 8 & 0xff00ff) * uVar13 + (uVar4 >> 8 & 0xff00ff) * iVar7 >> 8 & 0xff00ff;
    }
  }
  lVar14 = (long)(int)param_3[1];
  for (lVar8 = lVar14; (int)lVar8 < (int)uVar1; lVar8 = lVar8 + 1) {
    local_4010[lVar8] = local_4010[lVar8 - lVar14];
    puVar18[lVar14] = *puVar18;
    puVar18 = puVar18 + 1;
  }
  FUN_00302898(param_1,param_2,local_4010,iVar12,param_4,param_6);
  return;
}

