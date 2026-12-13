// 功能：功能未能确认；可见查找子串的操作。
// rea decompile_all
// name: history_delimiting_chars
// address: 0x41ea48
// body: available
// range: 0x41ea48-0x41ec1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * history_delimiting_chars(char *param_1)

{
  int *piVar1;
  undefined1 *puVar2;
  undefined *puVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  long lVar8;
  
  uVar6 = parser_state;
  iVar5 = DAT_004af840;
  if ((parser_state >> 0x11 & 1) == 0) {
    DAT_004af93c = 0;
  }
  if (DAT_004af920 == 0) {
    if ((parser_state & 0x20000) == 0) {
      if ((parser_state >> 0xd & 1) == 0) {
        if (DAT_004af840 == 0x29) {
          if (DAT_004af890 != 0x28) {
            puVar3 = &DAT_004809a9;
            if ((parser_state & 0x80) != 0) {
              puVar3 = &DAT_00482157;
            }
            return puVar3;
          }
        }
        else if ((DAT_004af840 != 0x119) || (DAT_004af890 != 0x10f)) {
          if (1 < current_command_line_count) {
            if ((DAT_004af83c == 10) && (pcVar7 = strstr(param_1,"<<"), pcVar7 != (char *)0x0)) {
              DAT_004af93c = 1;
              goto LAB_0041ea90;
            }
            if (0 < need_here_doc) goto LAB_0041ea90;
          }
          if (iVar5 == 0x119) {
            if (DAT_004af890 == 0x109) {
              lVar8 = (long)(int)DAT_004af828;
              while( true ) {
                cVar4 = *(char *)(DAT_004af830 + lVar8);
                if (cVar4 != ' ' && cVar4 != '\t') break;
                lVar8 = lVar8 + 1;
              }
              if (cVar4 != 'i') {
                return &DAT_00480d9c;
              }
              puVar3 = &DAT_00480d9c;
              if (*(char *)(DAT_004af830 + lVar8 + 1) == 'n') {
                puVar3 = &DAT_00482157;
              }
              return puVar3;
            }
            if ((DAT_004af890 == 0x107) && ((uVar6 >> 7 & 1) != 0)) goto LAB_0041ebd8;
          }
          lVar8 = 0;
          do {
            piVar1 = &DAT_0047f840 + lVar8;
            if (*piVar1 == 0) {
              return &DAT_004809a9;
            }
            lVar8 = lVar8 + 1;
          } while (iVar5 != *piVar1);
        }
      }
LAB_0041ebd8:
      return &DAT_00482157;
    }
    if (DAT_004af93c == 0) {
      puVar2 = &DAT_00492f93;
      if (here_doc_first_line != 0) {
        puVar2 = &DAT_0048326d;
      }
      return puVar2;
    }
    DAT_004af93c = 0;
  }
LAB_0041ea90:
  return &DAT_0048326d;
}

