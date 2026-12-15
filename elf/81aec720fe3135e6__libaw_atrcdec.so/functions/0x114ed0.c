// 功能：功能未能确认。
// rea decompile_all
// name: AudioATRCj_rev_dct4
// address: 0x114ed0
// body: available
// range: 0x114ed0-0x1150a3 inclusive
// range: 0x1150a8-0x115103 inclusive
// range: 0x115108-0x115123 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c785e3e802c7ab5fb548d159a5e72b23776d4ff0af4527183cc2319272509680
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioATRCj_rev_dct4(short *param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  short *psVar7;
  short *psVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  
  iVar9 = (int)(short)(*param_1 + 4);
  psVar8 = param_1 + 8;
  *param_1 = *param_1 + 4;
  sVar1 = param_1[1];
  sVar2 = param_1[2];
  sVar3 = param_1[3];
  if (sVar3 != 0 || (sVar1 != 0 || sVar2 != 0)) goto LAB_00114f50;
  do {
    psVar7 = psVar8;
    if (iVar9 != 0) {
      uVar6 = iVar9 << 2 & 0xffffU | (int)(short)(iVar9 << 2) << 0x10;
      *(uint *)(psVar8 + -8) = uVar6;
      *(uint *)(psVar8 + -6) = uVar6;
    }
    while( true ) {
      if (param_1 + 0x20 == psVar7) {
        psVar8 = param_1;
        do {
          sVar1 = psVar8[0x18];
          sVar2 = *psVar8;
          sVar3 = psVar8[0x10];
          iVar9 = (int)psVar8[8];
          if (sVar1 == 0) {
            iVar14 = ((int)sVar2 + (int)sVar3) * 0x2000;
            iVar12 = ((int)sVar2 - (int)sVar3) * 0x2000;
            iVar10 = iVar14;
            iVar13 = iVar12;
            if (iVar9 != 0) {
              iVar10 = iVar9 * 0x29cf + iVar14;
              iVar14 = iVar14 + iVar9 * -0x29cf;
              iVar13 = iVar9 * 0x1151 + iVar12;
              iVar12 = iVar12 + iVar9 * -0x1151;
            }
          }
          else {
            iVar11 = (int)sVar1;
            iVar5 = (iVar9 + sVar1) * 0x1151;
            iVar10 = ((int)sVar2 + (int)sVar3) * 0x2000;
            iVar4 = iVar5 + iVar11 * -0x3b21;
            iVar13 = ((int)sVar2 - (int)sVar3) * 0x2000;
            iVar5 = iVar5 + iVar9 * 0x187e;
            if (iVar9 == 0) {
              iVar14 = iVar10 + iVar11 * -0x1151;
              iVar12 = iVar13 + iVar11 * 0x29cf;
              iVar10 = iVar11 * 0x1151 + iVar10;
              iVar13 = iVar11 * -0x29cf + iVar13;
            }
            else {
              iVar14 = iVar10 - iVar5;
              iVar12 = iVar13 - iVar4;
              iVar10 = iVar5 + iVar10;
              iVar13 = iVar4 + iVar13;
            }
          }
          *psVar8 = (short)(iVar10 >> 0x12);
          psVar7 = psVar8 + 1;
          psVar8[8] = (short)(iVar13 >> 0x12);
          psVar8[0x10] = (short)(iVar12 >> 0x12);
          psVar8[0x18] = (short)(iVar14 >> 0x12);
          psVar8 = psVar7;
        } while (psVar7 != param_1 + 4);
        return;
      }
      psVar8 = psVar7 + 8;
      iVar9 = (int)*psVar7;
      sVar1 = psVar7[1];
      sVar2 = psVar7[2];
      sVar3 = psVar7[3];
      if (sVar3 == 0 && (sVar1 == 0 && sVar2 == 0)) break;
LAB_00114f50:
      iVar14 = (int)sVar3;
      iVar13 = (int)sVar1;
      iVar10 = (int)sVar2;
      if (iVar14 == 0) {
        if (iVar13 == 0) {
          iVar12 = (iVar9 + iVar10) * 0x2000;
          iVar9 = (iVar9 - iVar10) * 0x2000;
          iVar10 = iVar12;
          iVar13 = iVar9;
        }
        else {
          iVar14 = (iVar9 + iVar10) * 0x2000;
          iVar4 = (iVar9 - iVar10) * 0x2000;
          iVar9 = iVar13 * 0x1151 + iVar4;
          iVar12 = iVar13 * 0x29cf + iVar14;
          iVar10 = iVar14 + iVar13 * -0x29cf;
          iVar13 = iVar4 + iVar13 * -0x1151;
        }
      }
      else if (iVar13 == 0) {
        iVar13 = (iVar9 + iVar10) * 0x2000;
        iVar4 = (iVar9 - iVar10) * 0x2000;
        iVar9 = iVar14 * -0x29cf + iVar4;
        iVar12 = iVar14 * 0x1151 + iVar13;
        iVar10 = iVar13 + iVar14 * -0x1151;
        iVar13 = iVar4 + iVar14 * 0x29cf;
      }
      else {
        iVar4 = (iVar13 + iVar14) * 0x1151;
        iVar14 = iVar4 + iVar14 * -0x3b21;
        iVar4 = iVar4 + iVar13 * 0x187e;
        iVar10 = (iVar9 + sVar2) * 0x2000;
        iVar13 = (iVar9 - sVar2) * 0x2000;
        iVar12 = iVar4 + iVar10;
        iVar9 = iVar14 + iVar13;
        iVar10 = iVar10 - iVar4;
        iVar13 = iVar13 - iVar14;
      }
      psVar8[-8] = (short)(iVar12 + 0x400 >> 0xb);
      psVar8[-7] = (short)(iVar9 + 0x400 >> 0xb);
      psVar8[-6] = (short)(iVar13 + 0x400 >> 0xb);
      psVar8[-5] = (short)(iVar10 + 0x400 >> 0xb);
      psVar7 = psVar8;
    }
  } while( true );
}

