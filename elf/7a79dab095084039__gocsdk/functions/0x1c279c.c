// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0xa6 处的操作。
// rea decompile_all
// name: FUN_001c279c
// address: 0x1c279c
// body: available
// range: 0x1c279c-0x1c2a1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001c279c(int *param_1,long *param_2,ulong param_3,ulong param_4,int param_5,int *param_6)

{
  ushort uVar1;
  undefined8 uVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  short sVar6;
  long lVar7;
  short *psVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  
  if (*param_1 == 8000) {
    uVar10 = 0x157c;
  }
  else {
    uVar10 = 11000;
  }
  psVar8 = (short *)*param_2;
  uVar9 = (int)*psVar8 * (int)*psVar8;
  sVar6 = 0;
  for (uVar4 = 1; uVar4 < param_4; uVar4 = uVar4 + 1) {
    if (uVar9 < uVar10) {
      uVar9 = uVar9 + (int)psVar8[uVar4] * (int)psVar8[uVar4];
    }
    sVar6 = sVar6 - ((short)(psVar8[uVar4] ^ psVar8[uVar4 - 1]) >> 0xf);
  }
  if (uVar9 < 500 || sVar6 < 6) {
    *(undefined2 *)(param_1 + 0xa6) = 1;
  }
  else if (sVar6 < 0x10) {
    *(undefined2 *)(param_1 + 0xa6) = 0;
  }
  else if (uVar10 < uVar9) {
    if (sVar6 < 0x14) {
      *(undefined2 *)(param_1 + 0xa6) = 0;
    }
    else {
      *(undefined2 *)(param_1 + 0xa6) = 1;
    }
  }
  else {
    *(undefined2 *)(param_1 + 0xa6) = 1;
  }
  param_5 = param_5 << (ulong)((int)(short)param_1[0x57] & 0x1f);
  iVar11 = param_1[0x51];
  if (param_1[0x4f] <= param_1[0x51]) {
    iVar11 = param_1[0x4f];
  }
  if (param_1[0x4c] != param_5) {
    param_1[0x4c] = param_5;
    iVar11 = 0x7f;
    param_1[0x4f] = 0x7f;
    *param_6 = 0x7f;
    param_1[0x4e] = 0x7f;
  }
  if (iVar11 < 0x80) {
    uVar1 = (&DAT_00218948)[0x7f - iVar11];
  }
  else {
    uVar1 = *(ushort *)(&DAT_00218848 + (long)(iVar11 + -0x80) * 2);
  }
  uVar10 = (uint)uVar1;
  for (uVar4 = 0; uVar4 < param_4; uVar4 = uVar4 + 1) {
    lVar7 = uVar4 * 2;
    iVar3 = (int)((int)*(short *)(*param_2 + uVar4 * 2) * uVar10) >> 10;
    iVar12 = iVar11;
    if (0x7fff < iVar3) {
      iVar12 = iVar11 + -1;
      if (iVar12 < 0x7f) {
        uVar10 = (uint)(ushort)(&DAT_00218948)[0x80 - iVar11];
        iVar3 = 0x7fff;
      }
      else {
        uVar10 = (uint)*(ushort *)(&DAT_00218848 + (long)(iVar11 + -0x80) * 2);
        iVar3 = 0x7fff;
      }
    }
    iVar11 = iVar12;
    if (iVar3 < -0x8000) {
      iVar11 = iVar12 + -1;
      if (iVar11 < 0x7f) {
        uVar10 = (uint)(ushort)(&DAT_00218948)[0x80 - iVar12];
        iVar3 = -0x8000;
      }
      else {
        uVar10 = (uint)*(ushort *)(&DAT_00218848 + (long)(iVar12 + -0x80) * 2);
        iVar3 = -0x8000;
      }
    }
    *(short *)(*param_2 + lVar7) = (short)iVar3;
    for (uVar5 = 1; uVar5 < param_3; uVar5 = uVar5 + 1) {
      iVar3 = (int)((int)*(short *)(param_2[uVar5] + lVar7) * uVar10) >> 10;
      if (0x7fff < iVar3) {
        iVar3 = 0x7fff;
      }
      if (iVar3 < -0x8000) {
        iVar3 = -0x8000;
      }
      *(short *)(param_2[uVar5] + lVar7) = (short)iVar3;
    }
  }
  param_1[0x4e] = iVar11;
  *param_6 = iVar11 >> ((int)(short)param_1[0x57] & 0x1fU);
  uVar2 = FUN_001c2404();
  if ((int)uVar2 != 0) {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

