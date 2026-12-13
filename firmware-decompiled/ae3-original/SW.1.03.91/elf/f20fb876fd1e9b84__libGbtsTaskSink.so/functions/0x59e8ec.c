// 功能：功能未能确认；可见对 PatternMatch、AmplitudeMatch 的调用。
// rea decompile_all
// name: Msbc_PLC_bad_frame
// address: 0x59e8ec
// body: available
// range: 0x59e8ec-0x59eb17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Msbc_PLC_bad_frame(long param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  int iVar3;
  float *pfVar4;
  short sVar5;
  long lVar6;
  undefined2 *puVar7;
  int iVar8;
  undefined2 *puVar9;
  float *pfVar10;
  undefined2 uVar11;
  float *pfVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  iVar8 = *(int *)(param_1 + 0x448) + 1;
  *(int *)(param_1 + 0x448) = iVar8;
  if (iVar8 == 1) {
    sVar5 = PatternMatch();
    *(short *)(param_1 + 0x446) = sVar5 + 0x40;
    fVar13 = (float)AmplitudeMatch(param_1);
    sVar5 = *(short *)(param_1 + 0x446);
    lVar6 = 0;
    pfVar12 = (float *)&DAT_0070c974;
    pfVar10 = pfVar12;
    do {
      iVar8 = (int)lVar6;
      lVar2 = lVar6 * 2;
      fVar14 = *pfVar10;
      lVar1 = lVar6 * 2;
      uVar11 = 0x7fff;
      pfVar10 = pfVar10 + -1;
      pfVar4 = (float *)(&rcos + lVar6);
      lVar6 = lVar6 + 1;
      fVar14 = (float)(int)*(short *)(param_1 + (long)(sVar5 + iVar8) * 2) * fVar13 * fVar14 +
               *pfVar4 * (float)(int)*(short *)(param_2 + lVar2);
      if ((fVar14 <= 32767.0) && (uVar11 = 0x8000, -32768.0 <= fVar14)) {
        uVar11 = (undefined2)(int)fVar14;
      }
      *(undefined2 *)(param_1 + lVar1 + 0x2ee) = uVar11;
    } while (lVar6 != 0x10);
    iVar8 = sVar5 + 0x10;
    puVar7 = (undefined2 *)(param_1 + 0x30e);
    do {
      lVar6 = (long)iVar8;
      uVar11 = 0x7fff;
      iVar8 = iVar8 + 1;
      fVar14 = (float)(int)*(short *)(param_1 + lVar6 * 2) * fVar13;
      if ((fVar14 <= 32767.0) && (uVar11 = 0x8000, -32768.0 <= fVar14)) {
        uVar11 = (undefined2)(int)fVar14;
      }
      puVar9 = puVar7 + 1;
      *puVar7 = uVar11;
      puVar7 = puVar9;
    } while (puVar9 != (undefined2 *)(param_1 + 0x3de));
    pfVar10 = (float *)&rcos;
    iVar8 = sVar5 + 0x78;
    puVar7 = (undefined2 *)(param_1 + 0x3de);
    do {
      lVar6 = (long)iVar8;
      uVar11 = 0x7fff;
      fVar16 = *pfVar12;
      iVar8 = iVar8 + 1;
      fVar15 = *pfVar10;
      pfVar12 = pfVar12 + -1;
      fVar14 = (float)(int)*(short *)(param_1 + lVar6 * 2);
      pfVar10 = pfVar10 + 1;
      fVar14 = fVar14 * fVar16 + fVar15 * fVar14 * fVar13;
      if ((fVar14 <= 32767.0) && (uVar11 = 0x8000, -32768.0 <= fVar14)) {
        uVar11 = (undefined2)(int)fVar14;
      }
      *puVar7 = uVar11;
      puVar7 = puVar7 + 1;
    } while (iVar8 != sVar5 + 0x88);
    puVar7 = (undefined2 *)(param_1 + 0x3fe);
    do {
      lVar6 = (long)iVar8;
      iVar8 = iVar8 + 1;
      puVar9 = puVar7 + 1;
      *puVar7 = *(undefined2 *)(param_1 + lVar6 * 2);
      puVar7 = puVar9;
    } while (puVar9 != (undefined2 *)(param_1 + 0x446));
  }
  else {
    sVar5 = *(short *)(param_1 + 0x446);
    iVar8 = 0;
    puVar7 = (undefined2 *)(param_1 + 0x2ee);
    do {
      iVar3 = iVar8 + sVar5;
      iVar8 = iVar8 + 1;
      *puVar7 = *(undefined2 *)(param_1 + (long)iVar3 * 2);
      puVar7 = puVar7 + 1;
    } while (iVar8 != 0x78);
    iVar8 = sVar5 + 0x78;
    puVar7 = (undefined2 *)(param_1 + 0x3de);
    do {
      lVar6 = (long)iVar8;
      iVar8 = iVar8 + 1;
      puVar9 = puVar7 + 1;
      *puVar7 = *(undefined2 *)(param_1 + lVar6 * 2);
      puVar7 = puVar9;
    } while (puVar9 != (undefined2 *)(param_1 + 0x446));
  }
  lVar6 = 0;
  do {
    *(undefined2 *)(param_3 + lVar6) = *(undefined2 *)(param_1 + lVar6 + 0x2ee);
    lVar6 = lVar6 + 2;
  } while (lVar6 != 0xf0);
  puVar7 = (undefined2 *)(param_1 + 0xf0);
  do {
    puVar9 = puVar7 + 1;
    puVar7[-0x78] = *puVar7;
    puVar7 = puVar9;
  } while (puVar9 != (undefined2 *)(param_1 + 0x446));
  return;
}

