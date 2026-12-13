// 功能：功能未能确认；可见对 AudioAMRD_UTIL_random、SBORROW4 的调用。
// rea decompile_all
// name: AudioAMRD_GAIN_lag_concealment
// address: 0x10c3c0
// body: available
// range: 0x10c3c0-0x10c493 inclusive
// range: 0x10c498-0x10c627 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65b847eb5a7a6a2a6fdabf1f8fdd977ccedd250790d5b645affe0317e830b321
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioAMRD_GAIN_lag_concealment
               (short *param_1,short *param_2,int *param_3,short *param_4,undefined8 param_5,
               short param_6)

{
  short *psVar1;
  int iVar2;
  short sVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  short sVar7;
  short *psVar8;
  int iVar9;
  long lVar10;
  int iVar11;
  int iVar12;
  short sVar13;
  short *psVar14;
  int iVar15;
  int iVar16;
  undefined8 local_10;
  short local_8;
  
  psVar1 = param_2 + 5;
  iVar15 = (int)*param_2;
  sVar7 = param_1[4];
  sVar3 = param_1[3];
  local_8 = 0;
  local_10 = 0;
  psVar8 = param_2 + 1;
  iVar11 = iVar15;
  do {
    psVar14 = psVar8 + 1;
    if (*psVar8 <= iVar11) {
      iVar11 = (int)*psVar8;
    }
    iVar11 = (int)(short)iVar11;
    psVar8 = psVar14;
  } while (psVar14 != psVar1);
  psVar8 = param_2 + 1;
  iVar12 = iVar15;
  do {
    psVar14 = psVar8 + 1;
    if (iVar12 <= *psVar8) {
      iVar12 = (int)*psVar8;
    }
    iVar12 = (int)(short)iVar12;
    psVar8 = psVar14;
  } while (psVar1 != psVar14);
  sVar13 = *param_1;
  psVar8 = param_1 + 1;
  do {
    psVar14 = psVar8 + 1;
    if (*psVar8 <= sVar13) {
      sVar13 = *psVar8;
    }
    psVar8 = psVar14;
  } while (psVar14 != param_1 + 5);
  iVar16 = iVar12 - iVar11;
  if (param_6 == 0) {
    iVar9 = 0;
    psVar8 = param_2;
    do {
      psVar14 = psVar8 + 1;
      iVar9 = iVar9 + *psVar8;
      psVar8 = psVar14;
    } while (psVar1 != psVar14);
    iVar2 = *param_3;
    if (iVar11 + -4 <= iVar2 && (iVar16 < 10 && iVar2 - iVar12 < 5)) {
      return;
    }
    if ((0x2000 < sVar7 && 0x2000 < sVar3) && (iVar2 - iVar15) + 9U < 0x13) {
      return;
    }
    if ((sVar13 < 0x199a && sVar7 == sVar13) && (iVar11 < iVar2 && iVar2 < iVar12)) {
      return;
    }
    if (iVar2 < iVar12 && (iVar9 * 0x199a >> 0xf < iVar2 || iVar11 < iVar2 && iVar16 < 0x46)) {
      return;
    }
    if ((iVar16 >= 10 || sVar13 < 0x2001) && (0x2000 >= sVar7 || 0x2000 >= sVar3)) {
      lVar10 = 0;
      do {
        *(undefined2 *)((long)&local_10 + lVar10) = *(undefined2 *)((long)param_2 + lVar10);
        lVar10 = lVar10 + 2;
      } while (lVar10 != 10);
LAB_0010c590:
      FUN_0010bce0();
      iVar15 = (int)local_8 - (int)local_10._4_2_;
      sVar7 = AudioAMRD_UTIL_random(param_5);
      if (0x28 < iVar15) {
        iVar15 = 0x28;
      }
      iVar15 = ((iVar15 >> 1) * (int)sVar7 >> 0xf) +
               (((int)local_10._4_2_ + (int)local_10._6_2_ + (int)local_8) * 0x2aab >> 0xf);
    }
  }
  else {
    if (0x2000 < sVar13 && iVar16 < 10) {
      iVar15 = (int)*param_4;
      *param_3 = iVar15;
      goto LAB_0010c468;
    }
    bVar4 = false;
    bVar5 = true;
    bVar6 = false;
    if (0x2000 < sVar7) {
      iVar16 = (int)sVar3;
      bVar6 = SBORROW4(iVar16,0x2000);
      bVar4 = iVar16 + -0x2000 < 0;
      bVar5 = iVar16 == 0x2000;
    }
    if (bVar5 || bVar4 != bVar6) {
      lVar10 = 0;
      do {
        *(undefined2 *)((long)&local_10 + lVar10) = *(undefined2 *)((long)param_2 + lVar10);
        lVar10 = lVar10 + 2;
      } while (lVar10 != 10);
      goto LAB_0010c590;
    }
  }
  *param_3 = iVar15;
LAB_0010c468:
  if (iVar12 < iVar15) {
    *param_3 = iVar12;
    iVar15 = iVar12;
  }
  if (iVar15 < iVar11) {
    *param_3 = iVar11;
  }
  return;
}

