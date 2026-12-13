// 功能：功能未能确认；可见对 strlen、xmalloc 的调用。
// rea decompile_all
// name: FUN_0043e160
// address: 0x43e160
// body: available
// range: 0x43e160-0x43e56f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0043e160(char *param_1,char *param_2,int param_3,undefined8 *param_4,undefined8 *param_5)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  size_t sVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  char *pcVar10;
  undefined4 uVar11;
  char *pcVar12;
  
  cVar1 = *param_2;
  if (cVar1 == '\0') {
    sVar6 = 0;
  }
  else {
    cVar2 = param_2[1];
    if (cVar2 == '\0') {
      sVar6 = 1;
      if (cVar1 == '*') goto LAB_0043e1cc;
    }
    else {
      if (param_2[2] == '\0') {
        sVar6 = 2;
      }
      else {
        sVar6 = strlen(param_2);
      }
      if ((cVar1 == '*') && ((cVar2 != '(' || (extended_glob == 0)))) {
LAB_0043e1cc:
        if (param_2[sVar6 - 1] == '*') {
          pcVar12 = param_2;
          goto LAB_0043e284;
        }
      }
    }
  }
  pcVar12 = (char *)xmalloc(sVar6 + 3);
  if ((*param_2 == '*') && ((param_2[1] != '(' || (extended_glob == 0)))) {
    pcVar7 = pcVar12;
  }
  else {
    *pcVar12 = '*';
    pcVar7 = pcVar12 + 1;
  }
  for (pcVar10 = param_2; *pcVar10 != '\0'; pcVar10 = pcVar10 + 1) {
    *pcVar7 = *pcVar10;
    pcVar7 = pcVar7 + 1;
  }
  if (pcVar10[-1] == '*') {
    pcVar8 = pcVar7;
    if (pcVar10[-2] == '\\') {
      iVar4 = 1;
      pcVar10 = pcVar10 + -3;
      while ((param_2 <= pcVar10 && (*pcVar10 == '\\'))) {
        iVar4 = 1 - iVar4;
        pcVar10 = pcVar10 + -1;
      }
      if (iVar4 != 0) goto LAB_0043e274;
    }
  }
  else {
LAB_0043e274:
    pcVar8 = pcVar7 + 1;
    *pcVar7 = '*';
  }
  *pcVar8 = '\0';
LAB_0043e284:
  uVar3 = 0;
  if (extended_glob != 0) {
    uVar3 = 0x20;
  }
  uVar9 = 0;
  if (match_ignore_case != 0) {
    uVar9 = 0x10;
  }
  iVar4 = strmatch(pcVar12,param_1,uVar3 | uVar9);
  if (pcVar12 != param_2) {
    free(pcVar12);
  }
  if (iVar4 != 1) {
    if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
      sVar6 = 0;
    }
    else if (param_1[1] == '\0') {
      sVar6 = 1;
    }
    else if (param_1[2] == '\0') {
      sVar6 = 2;
    }
    else {
      sVar6 = strlen(param_1);
    }
    iVar4 = umatchlen(param_2,sVar6);
    pcVar12 = param_1 + sVar6;
    if (param_3 == 1) {
      uVar11 = 0;
      if (match_ignore_case != 0) {
        uVar11 = 0x10;
      }
      iVar5 = match_pattern_char(param_2,param_1,uVar11);
      if (iVar5 != 0) {
        if (iVar4 != -1) {
          pcVar12 = param_1 + iVar4;
        }
        for (; param_1 <= pcVar12; pcVar12 = pcVar12 + -1) {
          cVar1 = *pcVar12;
          *pcVar12 = '\0';
          uVar3 = 0;
          if (extended_glob != 0) {
            uVar3 = 0x20;
          }
          uVar9 = 0;
          if (match_ignore_case != 0) {
            uVar9 = 0x10;
          }
          iVar5 = strmatch(param_2,param_1,uVar3 | uVar9);
          *pcVar12 = cVar1;
          if (iVar5 == 0) {
            *param_4 = param_1;
            *param_5 = pcVar12;
            return 1;
          }
          if (iVar4 != -1) {
            return 0;
          }
        }
      }
    }
    else if (param_3 == 2) {
      if (iVar4 != -1) {
        sVar6 = (size_t)iVar4;
      }
      for (pcVar7 = pcVar12 + -sVar6; pcVar7 <= pcVar12; pcVar7 = pcVar7 + 1) {
        uVar3 = 0;
        if (extended_glob != 0) {
          uVar3 = 0x20;
        }
        uVar9 = 0;
        if (match_ignore_case != 0) {
          uVar9 = 0x10;
        }
        iVar5 = strmatch(param_2,pcVar7,uVar3 | uVar9);
        if (iVar5 == 0) {
          *param_4 = pcVar7;
          *param_5 = pcVar12;
          return 1;
        }
        if (iVar4 != -1) {
          return 0;
        }
      }
    }
    else if (param_3 == 0) {
      for (; param_1 <= pcVar12; param_1 = param_1 + 1) {
        uVar11 = 0;
        if (match_ignore_case != 0) {
          uVar11 = 0x10;
        }
        iVar5 = match_pattern_char(param_2,param_1,uVar11);
        if (iVar5 != 0) {
          pcVar7 = pcVar12;
          if ((iVar4 != -1) && (pcVar7 = param_1 + iVar4, pcVar12 < param_1 + iVar4)) {
            return 0;
          }
          for (; param_1 <= pcVar7; pcVar7 = pcVar7 + -1) {
            cVar1 = *pcVar7;
            *pcVar7 = '\0';
            uVar3 = 0;
            if (extended_glob != 0) {
              uVar3 = 0x20;
            }
            uVar9 = 0;
            if (match_ignore_case != 0) {
              uVar9 = 0x10;
            }
            iVar5 = strmatch(param_2,param_1,uVar3 | uVar9);
            *pcVar7 = cVar1;
            if (iVar5 == 0) {
              *param_4 = param_1;
              *param_5 = pcVar7;
              return 1;
            }
            if (iVar4 != -1) break;
          }
        }
      }
    }
  }
  return 0;
}

