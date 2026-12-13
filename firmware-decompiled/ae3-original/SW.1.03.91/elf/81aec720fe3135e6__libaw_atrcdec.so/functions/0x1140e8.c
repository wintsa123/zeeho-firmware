// 功能：功能未能确认；可见对 AudioATRCMULT32 的调用。
// rea decompile_all
// name: AudioATRCff_fft_calc_c
// address: 0x1140e8
// body: available
// range: 0x1140e8-0x11434b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c785e3e802c7ab5fb548d159a5e72b23776d4ff0af4527183cc2319272509680
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioATRCff_fft_calc_c(uint *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  long lVar15;
  int *piVar16;
  int *piVar17;
  uint local_10;
  int local_c;
  
  iVar14 = 1 << (ulong)(*param_1 & 0x1f);
  iVar1 = iVar14 >> 1;
  piVar13 = param_2;
  iVar12 = iVar1;
  do {
    iVar2 = *piVar13;
    iVar3 = piVar13[1];
    iVar12 = iVar12 + -1;
    *piVar13 = iVar2 + piVar13[2];
    piVar13[1] = iVar3 + piVar13[3];
    piVar13[2] = iVar2 - piVar13[2];
    piVar13[3] = iVar3 - piVar13[3];
    piVar13 = piVar13 + 4;
  } while (iVar12 != 0);
  iVar12 = iVar14 >> 2;
  if (param_1[1] == 0) {
    piVar13 = param_2;
    do {
      iVar12 = iVar12 + -1;
      iVar2 = *piVar13;
      iVar7 = piVar13[1];
      iVar3 = piVar13[2];
      iVar8 = piVar13[3];
      iVar6 = piVar13[6];
      *piVar13 = iVar2 + piVar13[4];
      piVar13[1] = iVar7 + piVar13[5];
      piVar13[2] = iVar3 + piVar13[7];
      piVar13[3] = iVar8 - iVar6;
      piVar13[4] = iVar2 - piVar13[4];
      piVar13[5] = iVar7 - piVar13[5];
      piVar13[6] = iVar3 - piVar13[7];
      piVar13[7] = iVar8 + iVar6;
      piVar13 = piVar13 + 8;
    } while (iVar12 != 0);
  }
  else {
    piVar13 = param_2;
    do {
      iVar12 = iVar12 + -1;
      iVar2 = *piVar13;
      iVar7 = piVar13[1];
      iVar3 = piVar13[2];
      iVar8 = piVar13[3];
      iVar6 = piVar13[6];
      *piVar13 = iVar2 + piVar13[4];
      piVar13[1] = iVar7 + piVar13[5];
      piVar13[2] = iVar3 - piVar13[7];
      piVar13[3] = iVar8 + iVar6;
      piVar13[4] = iVar2 - piVar13[4];
      piVar13[5] = iVar7 - piVar13[5];
      piVar13[6] = iVar3 + piVar13[7];
      piVar13[7] = iVar8 - iVar6;
      piVar13 = piVar13 + 8;
    } while (iVar12 != 0);
  }
  iVar14 = iVar14 >> 3;
  local_10 = 4;
  do {
    local_c = 0;
    uVar10 = -(ulong)(local_10 >> 0x1f) & 0xfffffff800000000 | (ulong)local_10 << 3;
    piVar11 = param_2;
    piVar13 = param_2;
    if (0 < iVar14) {
      do {
        piVar13 = (int *)((long)piVar13 + uVar10);
        iVar12 = *piVar13;
        iVar3 = piVar13[1];
        iVar2 = *piVar11;
        iVar6 = piVar11[1];
        piVar17 = piVar11 + 2;
        *piVar11 = iVar2 + iVar12;
        piVar11[1] = iVar6 + iVar3;
        *piVar13 = iVar2 - iVar12;
        piVar13[1] = iVar6 - iVar3;
        piVar13 = piVar13 + 2;
        if (iVar14 < iVar1) {
          piVar11 = piVar13;
          piVar16 = piVar17;
          iVar12 = iVar14;
          do {
            lVar15 = (long)iVar12;
            piVar13 = piVar11 + 2;
            piVar17 = piVar16 + 2;
            iVar12 = iVar12 + iVar14;
            uVar4 = *(undefined4 *)(AudioATRCFFTRECOS_TABLE + lVar15 * 4);
            iVar6 = AudioATRCMULT32(uVar4,*piVar11);
            uVar5 = *(undefined4 *)(AudioATRCFFTIMSIN_TABLE + lVar15 * 4);
            iVar7 = AudioATRCMULT32(uVar5,piVar11[1]);
            iVar8 = AudioATRCMULT32(uVar4,piVar11[1]);
            iVar9 = AudioATRCMULT32(*piVar11,uVar5);
            iVar2 = *piVar16;
            iVar3 = piVar16[1];
            *piVar16 = iVar2 + (iVar6 - iVar7) * 2;
            piVar16[1] = iVar3 + (iVar8 + iVar9) * 2;
            *piVar11 = iVar2 + (iVar6 - iVar7) * -2;
            piVar11[1] = iVar3 + (iVar8 + iVar9) * -2;
            piVar11 = piVar13;
            piVar16 = piVar17;
          } while (iVar12 < iVar1);
        }
        local_c = local_c + 1;
        piVar11 = (int *)((long)piVar17 + uVar10);
      } while (iVar14 != local_c);
    }
    iVar14 = iVar14 >> 1;
    local_10 = local_10 << 1;
  } while (iVar14 != 0);
  return;
}

