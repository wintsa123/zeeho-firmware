// 功能：功能未能确认；可见对 strlen、xmalloc 的调用。
// rea decompile_all
// name: strcreplace
// address: 0x45cf9c
// body: available
// range: 0x45cf9c-0x45d18b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long strcreplace(byte *param_1,uint param_2,char *param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  char *__s;
  long lVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  undefined1 auVar10 [16];
  
  if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
    iVar8 = 0;
  }
  else if (param_3[1] == '\0') {
    iVar8 = 1;
  }
  else if (param_3[2] == '\0') {
    iVar8 = 2;
  }
  else {
    sVar3 = strlen(param_3);
    iVar8 = (int)sVar3;
  }
  sVar3 = strlen((char *)param_1);
  iVar7 = iVar8 + (int)sVar3 + 2;
  auVar10 = xmalloc((long)iVar7);
  pcVar4 = auVar10._0_8_;
  do {
    lVar5 = auVar10._0_8_;
    bVar1 = *param_1;
    if (bVar1 == 0) break;
    pbVar9 = param_1 + 1;
    if (bVar1 == param_2) {
      if (iVar8 != 0) {
        iVar6 = (int)pcVar4 - auVar10._0_4_;
        if ((param_4 == 0) ||
           ((iVar2 = glob_pattern_p(param_3,auVar10._8_4_), iVar2 == 0 &&
            (pcVar4 = strchr(param_3,0x5c), pcVar4 == (char *)0x0)))) {
          if (iVar7 <= iVar8 + iVar6) {
            do {
              iVar7 = iVar7 * 2;
            } while (iVar7 <= iVar8 + iVar6);
            lVar5 = xrealloc(lVar5,(long)iVar7);
          }
          pcVar4 = (char *)(lVar5 + iVar6) + iVar8;
          strcpy((char *)(lVar5 + iVar6),param_3);
          auVar10._8_8_ = extraout_x1_00;
          auVar10._0_8_ = lVar5;
        }
        else {
          __s = (char *)quote_globbing_chars(param_3);
          sVar3 = strlen(__s);
          iVar2 = (int)sVar3 + iVar6;
          if (iVar7 <= iVar2) {
            do {
              iVar7 = iVar7 * 2;
            } while (iVar7 <= iVar2);
            lVar5 = xrealloc(lVar5,(long)iVar7);
          }
          strcpy((char *)(lVar5 + iVar6),__s);
          pcVar4 = (char *)(lVar5 + iVar6) + (int)sVar3;
          free(__s);
          auVar10._8_8_ = extraout_x1;
          auVar10._0_8_ = lVar5;
        }
      }
    }
    else {
      if ((bVar1 == 0x5c) && (param_1[1] == param_2)) {
        param_1 = pbVar9;
      }
      iVar6 = (int)pcVar4 - auVar10._0_4_;
      if (iVar7 <= iVar6 + 2) {
        do {
          iVar7 = iVar7 * 2;
        } while (iVar7 <= iVar6 + 2);
        lVar5 = xrealloc(lVar5,(long)iVar7);
      }
      auVar10[8] = *param_1;
      auVar10._0_8_ = lVar5;
      auVar10._9_7_ = 0;
      pbVar9 = param_1 + 1;
      pcVar4 = (char *)(lVar5 + (long)iVar6 + 1);
      *(byte *)(lVar5 + iVar6) = *param_1;
    }
    lVar5 = auVar10._0_8_;
    param_1 = pbVar9;
  } while (pbVar9 != (byte *)0x0);
  *pcVar4 = '\0';
  return lVar5;
}

