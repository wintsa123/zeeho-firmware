// 功能：功能未能确认；检查 param_3 与掩码 0xffff 按位与的结果是否为零。
// rea decompile_all
// name: FUN_001434f0
// address: 0x1434f0
// body: available
// range: 0x1434f0-0x1435eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001434f0(long param_1,long param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  float *pfVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  int iVar7;
  ulong uVar8;
  int iVar9;
  ulong uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  if ((param_3 & 0xffff) == 0) {
    param_3 = 0x20028888;
  }
  uVar10 = (ulong)(param_3 >> 0xc) & 0xf;
  uVar8 = (ulong)(param_3 >> 8) & 0xf;
  uVar6 = (ulong)(param_3 >> 4) & 0xf;
  param_3 = param_3 & 0xf;
  lVar4 = (long)(param_4 + -1);
  iVar9 = (int)uVar10;
  iVar7 = (int)uVar8;
  iVar5 = (int)uVar6;
  uVar2 = (1 << uVar10) - 1;
  fVar12 = *(float *)(&UNK_00145390 + (long)iVar9 * 4);
  fVar13 = *(float *)(&UNK_00145390 + (long)iVar7 * 4);
  fVar14 = *(float *)(&UNK_00145390 + (long)iVar5 * 4);
  fVar15 = *(float *)(&UNK_00145390 + (long)(int)param_3 * 4);
  pfVar3 = (float *)(param_1 + lVar4 * 0x10);
  for (; -1 < (int)lVar4; lVar4 = lVar4 + -1) {
    uVar1 = *(uint *)(param_2 + lVar4 * 4);
    if (uVar2 == 0) {
      fVar11 = 1.0;
    }
    else {
      fVar11 = (float)(int)(uVar1 >> (ulong)(0x20U - iVar9 & 0x1f) & uVar2) * fVar12;
    }
    *pfVar3 = fVar11;
    pfVar3[1] = (float)(int)(uVar1 >> (ulong)(0x18U - iVar7 & 0x1f) & (1 << uVar8) - 1U) * fVar13;
    pfVar3[2] = (float)(int)(uVar1 >> (ulong)(0x10U - iVar5 & 0x1f) & (1 << uVar6) - 1U) * fVar14;
    pfVar3[3] = (float)(int)(uVar1 >> (ulong)(8 - param_3 & 0x1f) & (1 << (ulong)param_3) - 1U) *
                fVar15;
    pfVar3 = pfVar3 + -4;
  }
  return;
}

