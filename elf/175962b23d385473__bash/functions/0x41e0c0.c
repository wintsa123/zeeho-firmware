// 功能：功能未能确认；可见对 parser_error、mbschr 的调用。
// rea decompile_all
// name: FUN_0041e0c0
// address: 0x41e0c0
// body: available
// range: 0x41e0c0-0x41e2e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041e0c0(void)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  int iVar8;
  
  if (((current_token == 0) || (EOF_Reached != 0)) ||
     (pcVar2 = (char *)FUN_0041dfc8(), pcVar2 == (char *)0x0)) {
    pcVar2 = DAT_004af830;
    if ((DAT_004af830 == (char *)0x0) || (*DAT_004af830 == '\0')) {
      pcVar2 = "syntax error: unexpected end of file";
      if (EOF_Reached == 0) {
        pcVar2 = "syntax error";
      }
      parser_error(line_number,&DAT_0049343d,pcVar2);
      if ((interactive != 0) && (EOF_Reached != 0)) {
        EOF_Reached = 0;
      }
      goto LAB_0041e20c;
    }
    iVar1 = (int)DAT_004af828;
    if (iVar1 == 0) {
LAB_0041e1c8:
      uVar7 = 0;
      iVar8 = 0;
    }
    else {
      if (DAT_004af830[iVar1] == '\0') {
        iVar1 = iVar1 + -1;
      }
      lVar4 = (long)iVar1;
      do {
        iVar1 = (int)lVar4;
        if (iVar1 == 0) goto LAB_0041e1c8;
        pcVar3 = DAT_004af830 + lVar4;
        lVar4 = lVar4 + -1;
      } while (*pcVar3 == ' ' || (byte)(*pcVar3 - 9U) < 2);
      iVar8 = iVar1 + 1;
      lVar4 = (long)iVar1;
      do {
        uVar7 = (ulong)(int)lVar4;
        if ((pcVar2[lVar4] != '\0') && (lVar5 = mbschr(" \n\t;|&"), lVar5 != 0)) goto LAB_0041e1cc;
        lVar4 = lVar4 + -1;
      } while ((int)lVar4 != 0);
      uVar7 = 0;
    }
LAB_0041e1cc:
    do {
      uVar6 = uVar7 & 0xffffffff;
      iVar1 = (int)uVar7;
      if (iVar1 == iVar8) {
        if (iVar8 == 0) goto LAB_0041e2c8;
        goto LAB_0041e250;
      }
      pcVar3 = pcVar2 + uVar7;
      uVar7 = uVar7 + 1;
    } while (*pcVar3 == ' ' || (byte)(*pcVar3 - 9U) < 2);
    if (iVar8 == 0) {
      if (iVar1 == 0) {
LAB_0041e2c8:
        pcVar3 = (char *)xmalloc(2);
        *pcVar3 = *pcVar2;
        pcVar3[1] = '\0';
LAB_0041e264:
        pcVar2 = "syntax error near `%s\'";
        goto LAB_0041e134;
      }
    }
    else {
LAB_0041e250:
      pcVar3 = (char *)substring(pcVar2,uVar6,iVar8);
      if (pcVar3 != (char *)0x0) goto LAB_0041e264;
    }
  }
  else {
    iVar1 = ansic_shouldquote();
    pcVar3 = pcVar2;
    if (iVar1 != 0) {
      pcVar3 = (char *)ansic_quote(pcVar2,0,0);
      free(pcVar2);
    }
    pcVar2 = "syntax error near unexpected token `%s\'";
LAB_0041e134:
    parser_error(line_number,pcVar2,pcVar3);
    free(pcVar3);
  }
  if (interactive == 0) {
    FUN_0041da54();
  }
LAB_0041e20c:
  last_command_exit_value = 0x101;
  if (parse_and_execute_level == 0) {
    last_command_exit_value = 2;
  }
  return;
}

