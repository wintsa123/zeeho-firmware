// 功能：功能未能确认；可见对 calloc、QRegion::begin 的调用。
// rea decompile_all
// name: FUN_0032bd00
// address: 0x32bd00
// body: available
// range: 0x32bd00-0x32bfc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0032bd00(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  void *pvVar9;
  ulong uVar10;
  int *piVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  int iVar18;
  ulong uVar19;
  ulong uVar20;
  undefined4 *puVar21;
  
  if (*(long *)(param_1 + 6) != 0) {
    return;
  }
  iVar1 = *param_1;
  if (*(long *)(param_1 + 2) == 0) {
    pvVar9 = calloc(0x10,(long)iVar1);
    *(void **)(param_1 + 2) = pvVar9;
  }
  pvVar9 = malloc((long)iVar1 << 3);
  param_1[4] = iVar1;
  *(void **)(param_1 + 6) = pvVar9;
  if ((*(byte *)(param_1 + 0x12) >> 1 & 1) == 0) {
    if ((*(byte *)(param_1 + 0x12) >> 2 & 1) != 0) {
      lVar13 = QRegion::begin((QRegion *)(param_1 + 0x10));
      uVar7 = QRegion::rectCount((QRegion *)(param_1 + 0x10));
      uVar2 = (param_1[0xb] - param_1[10]) * uVar7;
      if (param_1[4] < (int)uVar2) {
        pvVar9 = realloc(*(void **)(param_1 + 6),
                         -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3);
        param_1[4] = uVar2;
        *(void **)(param_1 + 6) = pvVar9;
      }
      uVar10 = 0;
      param_1[5] = 0;
      uVar14 = 0;
      while( true ) {
        if ((int)uVar7 <= (int)uVar14) break;
        uVar19 = -(uVar14 >> 0x1f) & 0xfffffff000000000 | uVar14 << 4;
        lVar15 = (long)(int)uVar10 << 4;
        iVar1 = *(int *)(lVar13 + uVar19 + 0xc);
        iVar18 = *(int *)(lVar13 + uVar19 + 4);
        while (iVar8 = (int)uVar10, iVar8 < iVar18) {
          lVar16 = *(long *)(param_1 + 2);
          *(undefined8 *)(lVar16 + lVar15 + 8) = 0;
          *(undefined4 *)(lVar16 + lVar15) = 0;
          lVar15 = lVar15 + 0x10;
          uVar10 = (ulong)(iVar8 + 1);
        }
        piVar11 = (int *)(lVar13 + uVar19 + 0x14);
        uVar17 = uVar14;
        while( true ) {
          iVar18 = (int)uVar17;
          uVar2 = iVar18 + 1;
          uVar6 = uVar7;
          if ((uVar7 == uVar2) || (uVar6 = uVar2, iVar8 != *piVar11)) break;
          uVar17 = (ulong)uVar2;
          piVar11 = piVar11 + 4;
        }
        uVar17 = -(uVar10 >> 0x1f) & 0xfffffff000000000 | uVar10 << 4;
        for (; (int)uVar10 < iVar1 + 1; uVar10 = (ulong)((int)uVar10 + 1)) {
          lVar15 = *(long *)(param_1 + 2);
          lVar16 = *(long *)(param_1 + 6);
          *(long *)(lVar15 + uVar17 + 8) = lVar16 + (long)param_1[5] * 8;
          *(int *)(lVar15 + uVar17) = (iVar18 - (int)uVar14) + 1;
          puVar21 = (undefined4 *)(lVar13 + uVar19 + 8);
          for (uVar20 = uVar14; (int)uVar20 <= iVar18; uVar20 = (ulong)((int)uVar20 + 1)) {
            uVar2 = param_1[5];
            uVar4 = puVar21[-2];
            uVar12 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
            lVar15 = lVar16 + uVar12;
            *(short *)(lVar16 + uVar12) = (short)uVar4;
            uVar5 = *puVar21;
            *(short *)(lVar15 + 4) = (short)uVar10;
            *(undefined1 *)(lVar15 + 6) = 0xff;
            *(short *)(lVar15 + 2) = ((short)uVar5 - (short)uVar4) + 1;
            param_1[5] = uVar2 + 1;
            puVar21 = puVar21 + 4;
          }
          uVar17 = uVar17 + 0x10;
        }
        uVar14 = (ulong)uVar6;
      }
      iVar1 = *param_1;
      lVar13 = (long)(int)uVar10 << 4;
      for (; (int)uVar10 < iVar1; uVar10 = (ulong)((int)uVar10 + 1)) {
        lVar15 = *(long *)(param_1 + 2);
        *(undefined8 *)(lVar15 + lVar13 + 8) = 0;
        *(undefined4 *)(lVar15 + lVar13) = 0;
        lVar13 = lVar13 + 0x10;
      }
    }
  }
  else {
    uVar2 = param_1[10];
    for (lVar13 = 0; (int)lVar13 < (int)uVar2; lVar13 = lVar13 + 1) {
      lVar15 = *(long *)(param_1 + 2);
      *(undefined8 *)(lVar15 + lVar13 * 0x10 + 8) = 0;
      *(undefined4 *)(lVar15 + lVar13 * 0x10) = 0;
    }
    iVar18 = param_1[0xb];
    iVar8 = param_1[0xc];
    iVar3 = param_1[0xe];
    if ((int)uVar2 < 0) {
      uVar2 = 0;
    }
    uVar10 = (ulong)uVar2;
    uVar14 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff000000000 | uVar10 << 4;
    param_1[5] = 0;
    for (; (int)uVar10 < iVar18; uVar10 = (ulong)((int)uVar10 + 1)) {
      uVar2 = param_1[5];
      uVar19 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
      param_1[5] = uVar2 + 1;
      lVar13 = (long)pvVar9 + uVar19;
      lVar15 = *(long *)(param_1 + 2);
      *(short *)((long)pvVar9 + uVar19) = (short)param_1[8];
      *(short *)(lVar13 + 2) = ((short)iVar3 - (short)iVar8) + 1;
      *(short *)(lVar13 + 4) = (short)uVar10;
      *(undefined1 *)(lVar13 + 6) = 0xff;
      *(long *)(lVar15 + uVar14 + 8) = lVar13;
      *(undefined4 *)(lVar15 + uVar14) = 1;
      uVar14 = uVar14 + 0x10;
    }
    uVar14 = -(uVar10 >> 0x1f) & 0xfffffff000000000 | uVar10 << 4;
    for (; (int)uVar10 < iVar1; uVar10 = (ulong)((int)uVar10 + 1)) {
      lVar13 = *(long *)(param_1 + 2);
      *(undefined8 *)(lVar13 + uVar14 + 8) = 0;
      *(undefined4 *)(lVar13 + uVar14) = 0;
      uVar14 = uVar14 + 0x10;
    }
  }
  return;
}

