// 功能：功能未能确认；可见对 AudioATRCMULT32 的调用。
// rea decompile_all
// name: AudioATRCff_imdct_calc
// address: 0x1151e8
// body: available
// range: 0x1151e8-0x11529b inclusive
// range: 0x1152a0-0x1154cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c785e3e802c7ab5fb548d159a5e72b23776d4ff0af4527183cc2319272509680
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioATRCff_imdct_calc(long param_1,long param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  long lVar10;
  int *piVar11;
  int *piVar12;
  ulong uVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  int *piVar16;
  undefined4 *puVar17;
  long lVar18;
  undefined4 uVar19;
  
  lVar10 = *(long *)(param_1 + 0x20);
  iVar2 = 1 << (ulong)(*(uint *)(param_1 + 4) & 0x1f);
  iVar1 = iVar2 >> 3;
  if (iVar2 >> 2 < 1) {
    (**(code **)(param_1 + 0x38))(param_1 + 0x18,param_4);
  }
  else {
    uVar3 = (iVar2 >> 2) - 1;
    lVar18 = 0;
    uVar15 = 0xffcdbc0b;
    uVar19 = 0x800009df;
    puVar14 = param_3;
    puVar17 = param_3 + (long)(iVar2 >> 1) + -1;
    while( true ) {
      uVar13 = (ulong)*(ushort *)(lVar10 + lVar18 * 2);
      lVar18 = lVar18 + 1;
      iVar4 = AudioATRCMULT32(*puVar17,uVar19);
      iVar5 = AudioATRCMULT32(*puVar14,uVar15);
      param_4[uVar13 * 2] = iVar4 - iVar5;
      iVar4 = AudioATRCMULT32(*puVar17,uVar15);
      iVar5 = AudioATRCMULT32(uVar19,*puVar14);
      param_4[uVar13 * 2 + 1] = iVar4 + iVar5;
      if (puVar17 + -2 == param_3 + (long)(iVar2 >> 1) + -1 + (ulong)uVar3 * -2 + -2) break;
      uVar19 = *(undefined4 *)(AudioATRCMDCTTCOS_TABLE + lVar18 * 4);
      uVar15 = *(undefined4 *)(AudioATRCMDCTTSIN_TABLE + lVar18 * 4);
      puVar14 = puVar14 + 2;
      puVar17 = puVar17 + -2;
    }
    uVar15 = 0xffcdbc0b;
    uVar19 = 0x800009df;
    (**(code **)(param_1 + 0x38))(param_1 + 0x18,param_4);
    piVar8 = param_4;
    lVar10 = 0;
    while( true ) {
      iVar4 = AudioATRCMULT32(*piVar8,uVar19);
      iVar5 = AudioATRCMULT32(piVar8[1],uVar15);
      iVar6 = AudioATRCMULT32(*piVar8,uVar15);
      iVar7 = AudioATRCMULT32(uVar19,piVar8[1]);
      *piVar8 = iVar4 - iVar5;
      piVar8[1] = iVar6 + iVar7;
      if (((ulong)uVar3 + 1) * 4 == lVar10 + 4) break;
      uVar19 = *(undefined4 *)(AudioATRCMDCTTCOS_TABLE + lVar10 + 4);
      uVar15 = *(undefined4 *)(AudioATRCMDCTTSIN_TABLE + lVar10 + 4);
      piVar8 = piVar8 + 2;
      lVar10 = lVar10 + 4;
    }
  }
  if (0 < iVar1) {
    lVar10 = (long)((iVar2 >> 1) + -1);
    piVar8 = (int *)(param_2 + lVar10 * 4);
    piVar9 = param_4 + (long)iVar1 * 2;
    piVar11 = (int *)(param_2 + lVar10 * 4 + 4);
    piVar12 = (int *)(param_2 + 4);
    piVar16 = param_4 + (long)iVar1 * 2;
    do {
      piVar12[-1] = -piVar9[1];
      *piVar8 = piVar9[1];
      *piVar12 = piVar16[-2];
      piVar8[-1] = -piVar16[-2];
      *piVar11 = -*piVar9;
      piVar8[(iVar2 + -1) - lVar10] = -*piVar9;
      piVar11[1] = piVar16[-1];
      piVar8[(iVar2 + -2) - lVar10] = piVar16[-1];
      piVar8 = piVar8 + -2;
      piVar9 = piVar9 + 2;
      piVar11 = piVar11 + 2;
      piVar12 = piVar12 + 2;
      piVar16 = piVar16 + -2;
    } while (piVar8 != (int *)(param_2 + (lVar10 + (ulong)(iVar1 - 1) * -2) * 4 + -8));
  }
  return;
}

