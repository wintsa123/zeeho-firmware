// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_00142090
// address: 0x142090
// body: available
// range: 0x142090-0x1422d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00142090(char *param_1,char *param_2,char *param_3,byte *param_4)

{
  char cVar1;
  char cVar2;
  char cVar3;
  size_t sVar4;
  char *pcVar5;
  char *pcVar6;
  long lVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  ulong uVar11;
  char *pcVar12;
  long lVar13;
  byte bVar14;
  byte *pbVar15;
  char *pcVar16;
  
  if (param_4 == (byte *)0x0) {
    return param_2;
  }
  sVar4 = strlen(param_3);
  if (param_2 <= param_1) {
LAB_00142180:
    if (param_2 < param_1) {
      param_2 = param_1;
    }
    return param_2;
  }
  pcVar10 = param_1 + -1;
  lVar13 = sVar4 - 3;
  pcVar16 = param_2;
LAB_001420e0:
  pcVar9 = pcVar16 + -1;
  if (pcVar9 < param_1) {
    return pcVar16;
  }
  do {
    cVar3 = pcVar9[sVar4 - 1];
    if (cVar3 == *param_3) {
      if (param_3[1] == '\0') break;
      if (pcVar9[sVar4 - 2] == param_3[1]) {
        pcVar12 = param_3 + 2;
        pcVar6 = pcVar9 + lVar13;
        do {
          cVar2 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          if (cVar2 == '\0') goto LAB_00142148;
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + -1;
        } while (cVar1 == cVar2);
      }
    }
    pcVar9 = pcVar9 + -1;
    if (pcVar9 == pcVar10) {
      return pcVar16;
    }
  } while( true );
LAB_00142148:
  if (pcVar9 < param_1) {
    return pcVar16;
  }
  lVar7 = (long)(int)(*param_4 + 1);
  if ((long)pcVar16 - (long)pcVar9 == lVar7) {
    param_2 = pcVar9 + -1;
    bVar14 = param_4[1];
    pcVar12 = param_2;
    pbVar15 = param_4;
    if (bVar14 == 0) goto LAB_0014224c;
LAB_001421d8:
    pbVar15 = pbVar15 + 1;
    if (bVar14 == 0xff) goto LAB_00142258;
    do {
      if (pcVar12 < param_1) {
        return pcVar16;
      }
      pcVar6 = pcVar9 + lVar13;
      pcVar9 = pcVar12;
      while (cVar3 != '\0') {
        if (pcVar6[1] == cVar3) {
          pcVar8 = pcVar6;
          pcVar5 = param_3;
          do {
            pcVar5 = pcVar5 + 1;
            if (*pcVar5 == '\0') goto LAB_0014222c;
            cVar2 = *pcVar8;
            pcVar8 = pcVar8 + -1;
          } while (cVar2 == *pcVar5);
        }
        pcVar9 = pcVar9 + -1;
        pcVar6 = pcVar6 + -1;
        if (pcVar9 == pcVar10) {
          uVar11 = (long)pcVar12 - (long)pcVar10;
          goto LAB_001422c4;
        }
      }
LAB_0014222c:
      uVar11 = (long)pcVar12 - (long)pcVar9;
      if (pcVar9 < param_1) {
LAB_001422c4:
        if ((long)uVar11 <= (long)(ulong)bVar14) {
          return pcVar16;
        }
        goto LAB_00142178;
      }
      if (uVar11 != bVar14) goto LAB_00142178;
      while( true ) {
        pcVar12 = pcVar9 + -1;
        bVar14 = pbVar15[1];
        if (bVar14 != 0) goto LAB_001421d8;
LAB_0014224c:
        bVar14 = *pbVar15;
        if (bVar14 != 0xff) break;
LAB_00142258:
        if (pcVar12 < param_1) {
          return pcVar16;
        }
        pcVar12 = pcVar9 + lVar13;
        while (pcVar9 = pcVar12 + (2 - sVar4), cVar3 != '\0') {
          if (pcVar12[1] == cVar3) {
            pcVar5 = pcVar12;
            pcVar6 = param_3;
            do {
              pcVar6 = pcVar6 + 1;
              if (*pcVar6 == '\0') goto LAB_001422a0;
              cVar2 = *pcVar5;
              pcVar5 = pcVar5 + -1;
            } while (cVar2 == *pcVar6);
          }
          pcVar12 = pcVar12 + -1;
          if (param_1 + (sVar4 - 3) == pcVar12) {
            return pcVar16;
          }
        }
LAB_001422a0:
        if (pcVar9 < param_1) {
          return pcVar16;
        }
      }
    } while( true );
  }
  param_2 = pcVar9 + (ulong)*param_4 + 1;
  if ((long)pcVar16 - (long)pcVar9 < lVar7) {
    param_2 = pcVar9;
  }
LAB_00142178:
  pcVar16 = param_2;
  if (param_2 <= param_1) goto LAB_00142180;
  goto LAB_001420e0;
}

