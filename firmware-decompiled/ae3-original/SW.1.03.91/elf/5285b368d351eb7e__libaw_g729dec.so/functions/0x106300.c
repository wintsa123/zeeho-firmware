// 功能：功能未能确认；可见对 AudioG729norm_l、AudioG729div_s 的调用。
// rea decompile_all
// name: Az_lsp
// address: 0x106300
// body: available
// range: 0x106300-0x10640b inclusive
// range: 0x106410-0x10655b inclusive
// range: 0x106560-0x106573 inclusive
// range: 0x106578-0x106583 inclusive
// range: 0x106588-0x1065c3 inclusive
// range: 0x1065c8-0x106633 inclusive
// range: 0x106638-0x106677 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8d61cbebe2f5e840f20f85e8fbfb8d8a8d85e231744e28aa9473e07e1e59cb6a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Az_lsp(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  short *psVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  short sVar7;
  short sVar8;
  short *psVar9;
  int iVar10;
  short sVar11;
  long lVar12;
  short *psVar13;
  short *psVar14;
  short *psVar15;
  int iVar16;
  code *pcVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  short local_20;
  short local_1e [7];
  short local_10 [8];
  
  local_20 = 0x800;
  local_10[0] = 0x800;
  lVar12 = 0;
  iVar10 = 0x800;
  psVar9 = (short *)(param_1 + 2);
  psVar13 = (short *)(param_1 + 0x14);
  psVar14 = local_1e;
  psVar15 = local_10 + 1;
  do {
    sVar7 = *psVar9;
    sVar8 = *psVar13;
    psVar9 = psVar9 + 1;
    iVar16 = ((int)sVar7 + (int)sVar8 >> 1) - iVar10;
    sVar11 = (short)iVar16;
    iVar10 = (int)sVar11;
    if (0xffff < iVar16 + 0x8000U) {
LAB_001065c8:
      sVar8 = 0x400;
      sVar11 = 0x400;
      local_20 = 0x400;
      local_10[0] = 0x400;
      sVar7 = 0;
      psVar9 = (short *)(param_1 + 0x14);
      psVar13 = local_10 + 1;
      psVar14 = local_1e;
      psVar15 = (short *)(param_1 + 2);
      do {
        sVar7 = sVar7 + 1;
        sVar8 = sVar8 + (short)((int)*psVar15 - (int)*psVar9 >> 2);
        sVar11 = (short)((int)*psVar15 + (int)*psVar9 >> 2) - sVar11;
        *psVar13 = sVar8;
        *psVar14 = sVar11;
        psVar9 = psVar9 + -1;
        psVar13 = psVar13 + 1;
        psVar14 = psVar14 + 1;
        psVar15 = psVar15 + 1;
      } while (sVar7 != 5);
      pcVar17 = FUN_00105a80;
      goto LAB_001063d8;
    }
    *psVar14 = sVar11;
    psVar1 = (short *)((long)local_10 + lVar12);
    lVar12 = lVar12 + 2;
    iVar16 = (int)*psVar1 + ((int)sVar7 - (int)sVar8 >> 1);
    if (0xffff < iVar16 + 0x8000U) goto LAB_001065c8;
    *psVar15 = (short)iVar16;
    psVar13 = psVar13 + -1;
    psVar14 = psVar14 + 1;
    psVar15 = psVar15 + 1;
  } while (lVar12 != 10);
  pcVar17 = FUN_001059b0;
LAB_001063d8:
  bVar5 = false;
  uVar20 = 1;
  iVar10 = 0;
  iVar21 = (int)grid;
  sVar7 = (*pcVar17)(iVar21,&local_20,5);
  psVar9 = &local_20;
  iVar16 = (int)sVar7;
  do {
    iVar19 = (int)(&grid)[(int)uVar20];
    sVar7 = (*pcVar17)(iVar19,psVar9,5);
    iVar18 = (int)sVar7;
    if (iVar18 * iVar16 < 1) {
      sVar7 = 2;
      do {
        iVar3 = (int)(short)((short)(iVar21 >> 1) + (short)(iVar19 >> 1));
        sVar8 = (*pcVar17)(iVar3,psVar9,5);
        iVar4 = (int)sVar8;
        sVar7 = sVar7 + -1;
        iVar6 = iVar3;
        if (iVar18 * iVar4 < 1) {
          iVar16 = iVar4;
          iVar6 = iVar19;
          iVar21 = iVar3;
          iVar4 = iVar18;
        }
        iVar18 = iVar4;
        iVar19 = iVar6;
      } while (sVar7 != 0);
      iVar16 = (int)(short)((short)iVar16 - (short)iVar18);
      if (iVar16 != 0) {
        iVar21 = (int)(short)((short)iVar21 - (short)iVar19);
        if (iVar16 == -0x8000) {
          sVar7 = AudioG729norm_l(0x7fff0000);
          sVar8 = AudioG729div_s(0x3fff,0x7fff << (ulong)((int)sVar7 & 0x1f));
          sVar7 = (short)(iVar21 * sVar8 >> (0x13U - (int)sVar7 & 0x1f));
LAB_0010666c:
          sVar7 = -sVar7;
        }
        else {
          iVar3 = -iVar16;
          if (-1 < iVar16) {
            iVar3 = iVar16;
          }
          sVar7 = AudioG729norm_l(iVar3 << 0x10);
          sVar8 = AudioG729div_s(0x3fff,iVar3 << (ulong)((int)sVar7 & 0x1f));
          sVar7 = (short)(iVar21 * sVar8 >> (0x13U - (int)sVar7 & 0x1f));
          if (iVar16 < 0) goto LAB_0010666c;
        }
        iVar19 = (int)(short)((short)iVar19 - (short)(iVar18 * sVar7 >> 10));
      }
      *(short *)((long)param_2 + (long)iVar10 * 2) = (short)iVar19;
      iVar10 = (int)(short)((short)iVar10 + 1);
      if (bVar5) {
        psVar9 = &local_20;
      }
      else {
        psVar9 = local_10;
      }
      bVar5 = !bVar5;
      sVar7 = (*pcVar17)(iVar19,psVar9,5);
      iVar18 = (int)sVar7;
    }
    sVar7 = (short)uVar20;
    uVar20 = uVar20 + 1 & 0xffff;
    iVar21 = iVar19;
    iVar16 = iVar18;
    if (9 < iVar10 || 0x31 < sVar7) {
      if (iVar10 < 10) {
        uVar2 = param_3[1];
        *param_2 = *param_3;
        param_2[1] = uVar2;
        *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_3 + 2);
      }
      return;
    }
  } while( true );
}

