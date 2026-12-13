// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_00409178
// address: 0x409178
// body: available
// range: 0x409178-0x40941f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a223d091caa566307176ae0c7f84bb1f5d051171aa63aff3bd4c0fd82d5c24e9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00409178(long *param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  undefined *puVar13;
  float fVar14;
  float fVar15;
  char acStack_200 [128];
  char acStack_180 [128];
  char acStack_100 [256];
  
  lVar1 = *param_1 - param_1[9];
  if (lVar1 < 0) {
    lVar1 = 0;
  }
  lVar10 = param_1[2] - param_1[0xb];
  if (lVar10 < 0) {
    lVar10 = 0;
  }
  lVar11 = param_1[1] - param_1[10];
  if (lVar11 < 0) {
    lVar11 = 0;
  }
  lVar6 = param_1[3] - param_1[0xc];
  if (lVar6 < 0) {
    lVar6 = 0;
  }
  lVar8 = param_1[4] - param_1[0xd];
  if (lVar8 < 0) {
    lVar8 = 0;
  }
  lVar3 = param_1[5] - param_1[0xe];
  if (lVar3 < 0) {
    lVar3 = 0;
  }
  lVar7 = param_1[6] - param_1[0xf];
  if (lVar7 < 0) {
    lVar7 = 0;
  }
  lVar9 = param_1[7] - param_1[0x10];
  if (lVar9 < 0) {
    lVar9 = 0;
  }
  lVar5 = lVar10 + lVar1 + lVar11 + lVar6 + lVar8 + lVar3 + lVar7 + lVar9;
  if (lVar5 < param_1[0x12]) {
    lVar9 = 0;
    lVar7 = 0;
    lVar3 = 0;
    lVar8 = 0;
    lVar11 = 0;
    lVar10 = 0;
    lVar1 = 0;
  }
  else if (0 < lVar5) goto LAB_00409244;
  lVar5 = 1;
  lVar6 = 1;
LAB_00409244:
  fVar15 = 100.0 / (float)lVar5;
  if (*(int *)(DAT_00424320 + 0xd4) == 0) {
    uVar2 = FUN_004044ac((double)((float)lVar1 * fVar15),(double)((float)lVar10 * fVar15),
                         (double)((float)lVar11 * fVar15),(double)((float)lVar6 * fVar15),
                         (double)((float)lVar8 * fVar15),(double)((float)lVar3 * fVar15),
                         (double)((float)lVar7 * fVar15),(double)((float)lVar9 * fVar15),
                         DAT_004243d0,param_2);
  }
  else {
    fVar14 = (float)(lVar1 + lVar11) * fVar15;
    fVar15 = (float)(lVar10 + lVar3 + lVar7) * fVar15;
    uVar4 = (uint)(DAT_004258fc * fVar14 + 0.5);
    uVar12 = (uint)(DAT_004258fc * fVar15 + 0.5);
    if (DAT_004258f8 < (int)(uVar4 + uVar12)) {
      uVar12 = DAT_004258f8 - uVar4;
    }
    lVar1 = (long)(*(int *)(DAT_00424320 + 0xd4) + -1);
    puVar13 = (&PTR_s__________________________________0040f4a0)[lVar1 * 3];
    snprintf(acStack_200,0x80,(&PTR_s_____s_7_0040f490)[lVar1 * 3],(ulong)uVar4,puVar13);
    snprintf(acStack_180,0x80,(&PTR_s_____s_8_0040f498)[lVar1 * 3],(ulong)uVar12,puVar13);
    snprintf(acStack_100,0x100,"%s%s",acStack_200,acStack_180);
    uVar2 = FUN_004044ac((double)fVar14,(double)fVar15,(double)(fVar14 + fVar15),
                         "%%%s ~3%#5.1f~2/%-#5.1f~3 %3.0f[~1%-*s]~1\n",param_2,DAT_004258f8 + 4,
                         acStack_100);
  }
  FUN_00408ed0(0,uVar2);
  return;
}

