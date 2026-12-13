// 功能：功能未能确认；检查条件 param_3 < 1。
// rea decompile_all
// name: AudioWAVadpcm_coder
// address: 0x105178
// body: available
// range: 0x105178-0x10535b inclusive
// range: 0x105360-0x10536b inclusive
// range: 0x105370-0x105377 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4a0cd9bc33d9499c232323fc7699419428ce7128a408777c9413462d418bb55d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioWAVadpcm_coder(long param_1,byte *param_2,int param_3,int *param_4,int param_5)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  short *psVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  short *psVar16;
  long local_40 [8];
  
  if (0 < param_5) {
    lVar5 = 0;
    do {
      local_40[lVar5] = param_1;
      lVar5 = lVar5 + 1;
      param_1 = param_1 + 2;
    } while ((int)lVar5 < param_5);
  }
  if (param_3 < 1) {
    return;
  }
  bVar2 = true;
  uVar12 = 0;
LAB_001051f8:
  do {
  } while (param_5 < 1);
  lVar5 = 0;
  piVar13 = param_4;
LAB_00105208:
  psVar16 = (short *)local_40[lVar5];
  iVar11 = *piVar13;
  iVar9 = 8;
  iVar8 = piVar13[8];
  iVar6 = *(int *)(&DAT_00110630 + (long)iVar8 * 4);
  iVar7 = *psVar16 - iVar11;
  psVar10 = psVar16;
  if (iVar7 < 0) goto LAB_001052ec;
  do {
    uVar15 = 0;
    bVar3 = bVar2;
    while( true ) {
      iVar4 = iVar6 >> 3;
      uVar14 = 0;
      if (iVar6 <= iVar7) {
        iVar7 = iVar7 - iVar6;
        iVar4 = iVar4 + iVar6;
        uVar14 = 4;
      }
      iVar1 = iVar6 >> 1;
      if (iVar1 <= iVar7) {
        uVar14 = uVar14 | 2;
        iVar7 = iVar7 - iVar1;
        iVar4 = iVar4 + iVar1;
      }
      if (iVar6 >> 2 <= iVar7) {
        uVar14 = uVar14 | 1;
        iVar4 = iVar4 + (iVar6 >> 2);
      }
      uVar14 = uVar14 | uVar15;
      if (uVar15 != 0) {
        iVar4 = -iVar4;
      }
      iVar11 = iVar4 + iVar11;
      if (iVar11 < -0x8000) {
        iVar11 = -0x8000;
      }
      if (0x7fff < iVar11) {
        iVar11 = 0x7fff;
      }
      iVar8 = iVar8 + *(int *)(&DAT_00110798 + (long)(int)uVar14 * 4);
      if (iVar8 < 0) {
        iVar6 = 7;
        iVar8 = 0;
      }
      else if (iVar8 < 0x59) {
        iVar6 = *(int *)(&DAT_00110630 + (long)iVar8 * 4);
      }
      else {
        iVar6 = 0x7fff;
        iVar8 = 0x58;
      }
      if (!bVar3) {
        *param_2 = (byte)uVar12 | (byte)(uVar14 << 4);
        uVar14 = uVar12;
        param_2 = param_2 + 1;
      }
      uVar12 = uVar14;
      if (iVar9 == 1) {
        bVar2 = (bool)(bVar3 ^ 1);
        local_40[lVar5] = (long)(psVar16 + (long)param_5 * 8);
        if (bVar3) {
          *param_2 = (byte)uVar12;
          param_2 = param_2 + 1;
        }
        lVar5 = lVar5 + 1;
        *piVar13 = iVar11;
        piVar13[8] = iVar8;
        piVar13 = piVar13 + 1;
        if ((int)lVar5 < param_5) goto LAB_00105208;
        param_3 = param_3 + param_5 * -8;
        if (param_3 < 1) {
          return;
        }
        goto LAB_001051f8;
      }
      iVar9 = iVar9 + -1;
      bVar2 = (bool)(bVar3 ^ 1);
      psVar10 = psVar10 + param_5;
      iVar7 = *psVar10 - iVar11;
      if (-1 < iVar7) break;
LAB_001052ec:
      iVar7 = -iVar7;
      uVar15 = 8;
      bVar3 = bVar2;
    }
  } while( true );
}

