// 功能：功能未能确认；检查 uVar4 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0010cd8c
// address: 0x10cd8c
// body: available
// range: 0x10cd8c-0x10cf23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010cd8c(long param_1)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  double dVar9;
  undefined4 uVar10;
  
  dVar9 = *(double *)(param_1 + 0x4f28);
  if (dVar9 < 0.0) {
    dVar9 = *(double *)(param_1 + 0x7198);
  }
  dVar9 = dVar9 * -0.5;
  lVar6 = 0;
  uVar4 = 0;
  do {
    if ((int)uVar4 < 0x210) {
      lVar5 = (&DAT_0011f020)[lVar6];
      uVar8 = -(uVar4 >> 0x1f) & 0xfffffffc00000000 | uVar4 << 2;
      lVar7 = *(long *)(param_1 + 0x2480);
      *(float *)(lVar7 + uVar8) = (float)((double)lVar5 * dVar9);
      *(float *)(lVar7 + uVar8 + 0x40) = (float)((double)lVar5 * dVar9);
    }
    if (((uint)lVar6 & 0x1f) == 0x1f) {
      uVar4 = (ulong)((int)uVar4 - 0x3ff);
    }
    if (((uint)lVar6 & 0x3f) == 0x3f) {
      dVar9 = -dVar9;
    }
    lVar6 = lVar6 + 1;
    uVar4 = (ulong)((int)uVar4 + 0x20);
  } while (lVar6 != 0x100);
  lVar6 = 0;
  do {
    uVar1 = (int)lVar6 + 0x100;
    if ((int)uVar4 < 0x210) {
      lVar7 = *(long *)(param_1 + 0x2480);
      uVar8 = -(uVar4 >> 0x1f) & 0xfffffffc00000000 | uVar4 << 2;
      lVar5 = (&DAT_0011f820)[-lVar6];
      *(float *)(lVar7 + uVar8) = (float)((double)lVar5 * dVar9);
      *(float *)(lVar7 + uVar8 + 0x40) = (float)((double)lVar5 * dVar9);
    }
    if ((uVar1 & 0x1f) == 0x1f) {
      uVar4 = (ulong)((int)uVar4 - 0x3ff);
    }
    if ((uVar1 & 0x3f) == 0x3f) {
      dVar9 = -dVar9;
    }
    lVar6 = lVar6 + 1;
    uVar4 = (ulong)((int)uVar4 + 0x20);
  } while (lVar6 != 0x100);
  iVar2 = *(int *)(param_1 + 0x4e18);
  if ((iVar2 - 10U < 7) || (iVar2 == 0x13)) {
    lVar6 = *(long *)(param_1 + 0x2480);
    uVar4 = 0x200;
    do {
      if ((uVar4 & 1) == 0) {
        uVar10 = 0;
      }
      else {
        uVar10 = *(undefined4 *)(lVar6 + uVar4 * 4);
      }
      *(undefined4 *)(lVar6 + uVar4 * 4) = uVar10;
      uVar4 = uVar4 + 1;
    } while (uVar4 != 0x220);
    lVar5 = 0;
    do {
      bVar3 = lVar5 != -0x7fc;
      *(float *)(lVar6 + lVar5 + lVar5 * -2 + 0x880) = -*(float *)(lVar6 + lVar5 + 0x7fc);
      lVar5 = lVar5 + -4;
    } while (bVar3);
    if (iVar2 - 0xeU < 2) {
      lVar5 = 0;
      do {
        *(float *)(lVar6 + lVar5 * 4) = -*(float *)(lVar6 + lVar5 * 4);
        lVar5 = lVar5 + 2;
      } while (lVar5 != 0x200);
    }
  }
  return;
}

