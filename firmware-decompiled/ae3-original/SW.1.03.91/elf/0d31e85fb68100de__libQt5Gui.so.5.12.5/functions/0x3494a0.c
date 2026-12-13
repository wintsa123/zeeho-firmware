// 功能：功能未能确认；可见将 1 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_003494a0
// address: 0x3494a0
// body: available
// range: 0x3494a0-0x349753 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003494a0(double *param_1,long *param_2,uint param_3,int param_4,uint param_5,
                 undefined8 *param_6)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  int iVar15;
  ulong uVar16;
  int iVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  undefined8 local_90;
  undefined8 uStack_88;
  double local_80 [6];
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  if ((param_5 == 0x18) || ((int)(param_4 - param_3) < 0xb)) {
    *(undefined1 *)(param_1 + 2) = 1;
    *(uint *)((long)param_1 + 0x1c) = param_3;
    *(int *)(param_1 + 4) = param_4;
    return;
  }
  uVar5 = param_5 & 1;
  plVar1 = param_2 + 6;
  dVar20 = (double)param_6[(int)uVar5];
  dVar21 = (double)param_6[(long)(int)uVar5 + 2];
  iVar17 = 0x7fffffff;
  iVar7 = *(int *)(param_2[6] + 4);
  iVar15 = 0x7fffffff;
  plVar2 = param_2 + 1;
  dVar22 = (dVar20 + dVar21) * 0.5;
  FUN_003481e8(plVar1,iVar7 + 2);
  uVar16 = (ulong)param_3;
  iVar10 = param_4;
LAB_00349558:
  iVar10 = iVar10 + -1;
LAB_0034955c:
  if (iVar10 < (int)uVar16) {
    local_90 = *param_6;
    uStack_88 = param_6[1];
    dVar22 = (double)param_6[2];
    uVar6 = param_6[3];
    local_80[0] = dVar22;
    local_80[1] = (double)uVar6;
    local_80[2] = (double)local_90;
    local_80[3] = (double)uStack_88;
    local_80[(int)uVar5] = dVar20;
    local_80[4] = dVar22;
    local_80[5] = (double)uVar6;
    (local_80 + 2)[(int)uVar5] = dVar21;
    FUN_003494a0(&local_50,param_2,param_3,uVar16,param_5 + 1,&local_90);
    FUN_00348210(plVar1);
    puVar4 = (undefined8 *)(param_2[6] + (long)iVar7 * 0x28 + *(long *)(param_2[6] + 0x10));
    *puVar4 = local_50;
    puVar4[1] = uStack_48;
    puVar4[2] = local_40;
    puVar4[3] = uStack_38;
    puVar4[4] = local_30;
    FUN_003494a0(&local_28,param_2,uVar16,param_4,param_5 + 1,local_80 + 2);
    FUN_00348210(plVar1);
    lVar11 = param_2[6];
    *(undefined1 *)(param_1 + 2) = 0;
    lVar11 = lVar11 + (long)iVar7 * 0x28 + *(long *)(lVar11 + 0x10);
    *(undefined8 *)(lVar11 + 0x28) = local_28;
    *(undefined8 *)(lVar11 + 0x30) = uStack_20;
    *(int *)((long)param_1 + 0x14) = iVar15;
    *(int *)(param_1 + 3) = iVar17;
    *param_1 = dVar20;
    param_1[1] = dVar21;
    *(undefined8 *)(lVar11 + 0x38) = local_18;
    *(undefined8 *)(lVar11 + 0x40) = uStack_10;
    *(undefined8 *)(lVar11 + 0x48) = local_8;
    *(int *)((long)param_1 + 0x1c) = iVar7;
    *(int *)(param_1 + 4) = iVar7 + 1;
    return;
  }
  uVar14 = -(uVar16 >> 0x1f) & 0xfffffffc00000000 | uVar16 << 2;
  iVar8 = *(int *)(*plVar2 + uVar14 + *(long *)(*plVar2 + 0x10));
  lVar11 = *(long *)(*param_2 + 0x18) + (long)iVar8 * 0x30;
  dVar19 = *(double *)(lVar11 + 0x10);
  dVar18 = *(double *)(lVar11 + 0x18);
  if (uVar5 == 0) {
    dVar18 = *(double *)(lVar11 + 0x20);
    if (dVar22 <= dVar19 + dVar18 * 0.5) goto LAB_003495ac;
  }
  else {
    dVar19 = *(double *)(lVar11 + 0x28);
    if (dVar22 <= dVar18 + dVar19 * 0.5) goto code_r0x003495a8;
  }
  uVar16 = (ulong)((int)uVar16 + 1);
  if (dVar20 < dVar18 + dVar19) {
    dVar20 = dVar18 + dVar19;
  }
  if (iVar8 < iVar15) {
    iVar15 = iVar8;
  }
  goto LAB_0034955c;
code_r0x003495a8:
  dVar19 = dVar18;
LAB_003495ac:
  if (dVar19 < dVar21) {
    dVar21 = dVar19;
  }
  if (iVar8 < iVar17) {
    iVar17 = iVar8;
  }
  FUN_0027acc0(plVar2);
  lVar13 = *plVar2;
  lVar3 = uVar14 + *(long *)(lVar13 + 0x10);
  FUN_0027acc0(plVar2);
  lVar12 = *plVar2;
  uVar9 = *(undefined4 *)(lVar13 + lVar3);
  lVar11 = *(long *)(lVar12 + 0x10) + (long)iVar10 * 4;
  *(undefined4 *)(lVar13 + lVar3) = *(undefined4 *)(lVar12 + lVar11);
  *(undefined4 *)(lVar12 + lVar11) = uVar9;
  goto LAB_00349558;
}

