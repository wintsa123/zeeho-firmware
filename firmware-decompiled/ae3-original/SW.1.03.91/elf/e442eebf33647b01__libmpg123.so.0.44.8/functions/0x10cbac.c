// 功能：功能未能确认；检查 uVar5 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0010cbac
// address: 0x10cbac
// body: available
// range: 0x10cbac-0x10cd8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010cbac(long param_1)

{
  uint uVar1;
  long lVar2;
  double dVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 uVar12;
  ushort uVar13;
  double dVar14;
  double dVar15;
  
  dVar15 = -0.5;
  dVar14 = *(double *)(param_1 + 0x4f28);
  lVar11 = *(long *)(param_1 + 0x2490);
  if (dVar14 < 0.0) {
    dVar14 = *(double *)(param_1 + 0x7198);
  }
  dVar14 = dVar14 * -0.5;
  lVar8 = *(long *)(param_1 + 0x2488);
  lVar9 = 0;
  uVar5 = 0;
  do {
    if ((int)uVar5 < 0x210) {
      lVar6 = (&DAT_0011f020)[lVar9];
      uVar7 = -(uVar5 >> 0x1f) & 0xfffffffc00000000 | uVar5 << 2;
      *(float *)(lVar8 + uVar7) = (float)((double)lVar6 * dVar14);
      *(float *)(lVar8 + uVar7 + 0x40) = (float)((double)lVar6 * dVar14);
    }
    if (((uint)lVar9 & 0x1f) == 0x1f) {
      uVar5 = (ulong)((int)uVar5 - 0x3ff);
    }
    if (((uint)lVar9 & 0x3f) == 0x3f) {
      dVar14 = -dVar14;
    }
    lVar9 = lVar9 + 1;
    uVar5 = (ulong)((int)uVar5 + 0x20);
  } while (lVar9 != 0x100);
  lVar9 = 0;
  do {
    uVar1 = (int)lVar9 + 0x100;
    if ((int)uVar5 < 0x210) {
      uVar7 = -(uVar5 >> 0x1f) & 0xfffffffc00000000 | uVar5 << 2;
      lVar6 = (&DAT_0011f820)[-lVar9];
      *(float *)(lVar8 + uVar7) = (float)((double)lVar6 * dVar14);
      *(float *)(lVar8 + uVar7 + 0x40) = (float)((double)lVar6 * dVar14);
    }
    if ((uVar1 & 0x1f) == 0x1f) {
      uVar5 = (ulong)((int)uVar5 - 0x3ff);
    }
    if ((uVar1 & 0x3f) == 0x3f) {
      dVar14 = -dVar14;
    }
    lVar9 = lVar9 + 1;
    uVar5 = (ulong)((int)uVar5 + 0x20);
  } while (lVar9 != 0x100);
  uVar5 = 0;
  dVar14 = 0.5;
  uVar12 = 0xffff8000;
  uVar10 = 0x7fff;
  do {
    dVar3 = dVar15;
    if ((uVar5 & 1) != 0) {
      dVar3 = dVar14;
    }
    iVar4 = FUN_0010cadc((double)*(float *)(lVar8 + uVar5 * 4) * dVar3);
    if (iVar4 < -0x8000) {
      iVar4 = (int)uVar12;
    }
    if ((int)uVar10 < iVar4) {
      iVar4 = (int)uVar10;
    }
    *(short *)(lVar11 + uVar5 * 2) = (short)iVar4;
    uVar5 = uVar5 + 1;
  } while (uVar5 != 0x200);
  dVar14 = 0.5;
  uVar12 = 0xffff8000;
  uVar10 = 0x7fff;
  uVar5 = 0x200;
  do {
    uVar13 = (ushort)uVar5 & 1;
    if ((uVar5 & 1) != 0) {
      iVar4 = FUN_0010cadc((double)*(float *)(lVar8 + uVar5 * 4) * dVar14);
      if (iVar4 < -0x8000) {
        iVar4 = (int)uVar12;
      }
      if ((int)uVar10 < iVar4) {
        iVar4 = (int)uVar10;
      }
      uVar13 = (ushort)iVar4;
    }
    *(ushort *)(lVar11 + uVar5 * 2) = uVar13;
    uVar5 = uVar5 + 1;
  } while (uVar5 != 0x220);
  lVar9 = 0;
  lVar6 = -2;
  uVar12 = 0xffff8000;
  uVar10 = 0x7fff;
  do {
    iVar4 = FUN_0010cadc((double)*(float *)(lVar8 + lVar9 * lVar6 + 0x7fc) * dVar15);
    lVar2 = lVar11 + lVar9;
    if (iVar4 < -0x8000) {
      iVar4 = (int)uVar12;
    }
    lVar9 = lVar9 + 2;
    if ((int)uVar10 < iVar4) {
      iVar4 = (int)uVar10;
    }
    *(short *)(lVar2 + 0x440) = (short)iVar4;
  } while (lVar9 != 0x400);
  return;
}

