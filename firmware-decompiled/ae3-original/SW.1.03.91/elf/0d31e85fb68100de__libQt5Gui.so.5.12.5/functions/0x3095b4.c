// 功能：功能未能确认；函数体调用了 FUN_00306e40、FUN_003041dc。
// rea decompile_all
// name: FUN_003095b4
// address: 0x3095b4
// body: available
// range: 0x3095b4-0x3097af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003095b4(uint *param_1,undefined8 param_2,long param_3,int *param_4,long param_5)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  uint *puVar4;
  ulong uVar5;
  long *extraout_x8;
  long *extraout_x8_00;
  long *plVar6;
  long *extraout_x8_01;
  long *extraout_x8_02;
  uint *extraout_x9;
  uint *extraout_x9_00;
  uint *puVar7;
  uint *extraout_x9_01;
  uint *extraout_x9_02;
  int iVar8;
  int extraout_w10;
  int extraout_w10_00;
  undefined8 extraout_x10;
  undefined8 uVar9;
  undefined8 extraout_x10_00;
  long lVar10;
  long extraout_x11;
  long extraout_x11_00;
  long extraout_x11_01;
  long lVar11;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x13;
  ulong uVar12;
  ulong extraout_x13_00;
  ulong extraout_x13_01;
  ulong extraout_x13_02;
  int iVar13;
  ulong uVar14;
  ulong extraout_x14;
  uint *puVar15;
  uint *extraout_x14_00;
  long extraout_x15;
  uint *extraout_x15_00;
  uint *extraout_x18;
  int local_10;
  int iStack_c;
  uint local_8;
  uint uStack_4;
  
  local_10 = (int)*(short *)(param_5 + 2);
  FUN_00306e40(*(undefined4 *)(param_3 + 0x14),*(int *)(param_3 + 0x1c) + -1,&local_10,&iStack_c);
  puVar4 = &uStack_4;
  uVar12 = (ulong)*(byte *)(extraout_x13 + 1);
  uVar5 = (ulong)*(uint *)(extraout_x8 + 2);
  uVar14 = (ulong)*(uint *)(extraout_x8 + 3);
  lVar10 = *extraout_x8 + (long)local_10 * extraout_x8[4];
  lVar11 = *extraout_x8 + (long)iStack_c * extraout_x8[4];
  plVar6 = extraout_x8;
  puVar7 = extraout_x9;
  uVar9 = extraout_x10;
  while( true ) {
    iVar13 = (int)uVar14;
    iVar8 = (int)uVar9;
    if (puVar7 <= param_1) break;
    local_8 = (uint)*(short *)((long)param_4 + 2);
    FUN_00306e40((int)plVar6[2],(int)plVar6[3] + -1,&local_8,puVar4);
    iVar13 = (int)extraout_x14;
    iVar8 = (int)extraout_x10_00;
    plVar6 = extraout_x8_00;
    puVar7 = extraout_x9_00;
    lVar10 = extraout_x11;
    lVar11 = extraout_x12;
    uVar12 = extraout_x13_00;
    if (local_8 != uStack_4) break;
    uVar3 = -(ulong)(local_8 >> 0x1f) & 0xfffffffc00000000 | (ulong)local_8 << 2;
    uVar14 = (ulong)*(uint *)(extraout_x11 + uVar3);
    uVar3 = (ulong)*(uint *)(extraout_x12 + uVar3);
    uVar14 = ((uVar3 | uVar3 << 0x18) & 0xff00ff00ff00ff) * (long)(int)extraout_x13_00 +
             ((uVar14 | uVar14 << 0x18) & 0xff00ff00ff00ff) * extraout_x15 >> 8 & 0xff00ff00ff00ff;
    *param_1 = (uint)(uVar14 >> 0x18) | (uint)uVar14;
    *param_4 = *param_4 + iVar8;
    param_1 = param_1 + 1;
    uVar9 = extraout_x10_00;
    uVar14 = extraout_x14;
    puVar4 = extraout_x18;
  }
  puVar4 = puVar7;
  if (iVar8 < 1) {
    if (iVar8 == 0) goto LAB_003096dc;
    lVar2 = 0;
    if ((long)iVar8 != 0) {
      lVar2 = (long)((-(uVar5 >> 0x1f & 1) & 0xffff000000000000 | (uVar5 & 0xffffffff) << 0x10) -
                    (long)*param_4) / (long)iVar8;
    }
  }
  else {
    lVar2 = 0;
    if ((long)iVar8 != 0) {
      lVar2 = (long)((-(ulong)(iVar13 - 1U >> 0x1f) & 0xffff000000000000 |
                     (ulong)(iVar13 - 1U) << 0x10) - (long)*param_4) / (long)iVar8;
    }
  }
  if (param_1 + lVar2 <= puVar7) {
    puVar4 = param_1 + lVar2;
  }
LAB_003096dc:
  for (; param_1 < puVar4; param_1 = param_1 + 1) {
    lVar2 = (long)*(short *)((long)param_4 + 2) * 4;
    uVar1 = FUN_003041dc(lVar10 + lVar2,lVar11 + lVar2,*(undefined1 *)((long)param_4 + 1),
                         uVar12 & 0xffffffff);
    *param_1 = uVar1;
    *param_4 = *param_4 + extraout_w10_00;
    plVar6 = extraout_x8_02;
    puVar7 = extraout_x9_02;
    lVar10 = extraout_x11_01;
    lVar11 = extraout_x12_01;
    uVar12 = extraout_x13_02;
  }
  puVar4 = &uStack_4;
  puVar15 = &local_8;
  for (; param_1 < puVar7; param_1 = param_1 + 1) {
    local_8 = (uint)*(short *)((long)param_4 + 2);
    FUN_00306e40((int)plVar6[2],(int)plVar6[3] + -1,puVar15,puVar4);
    uVar1 = FUN_0030416c(*(undefined4 *)(extraout_x11_00 + (long)(int)local_8 * 4),
                         *(undefined4 *)(extraout_x11_00 + (long)(int)uStack_4 * 4),
                         *(undefined4 *)(extraout_x12_00 + (long)(int)local_8 * 4),
                         *(undefined4 *)(extraout_x12_00 + (long)(int)uStack_4 * 4),
                         *(undefined1 *)((long)param_4 + 1),extraout_x13_01 & 0xffffffff);
    *param_1 = uVar1;
    *param_4 = *param_4 + extraout_w10;
    plVar6 = extraout_x8_01;
    puVar7 = extraout_x9_01;
    puVar15 = extraout_x14_00;
    puVar4 = extraout_x15_00;
  }
  return;
}

