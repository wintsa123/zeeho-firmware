// 功能：检查 add_history。
// rea decompile_all
// name: check_add_history
// address: 0x456f78
// body: available
// range: 0x456f78-0x45717f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 check_add_history(char *param_1,int param_2)

{
  int iVar1;
  undefined8 *puVar2;
  size_t sVar3;
  char *__dest;
  long lVar4;
  undefined4 uVar5;
  char *__s;
  long lVar6;
  
  if (history_control != 0) {
    if (((history_control & 1) != 0) && (*param_1 == ' ')) {
      return 0;
    }
    if ((history_control >> 1 & 1) != 0) {
      using_history();
      puVar2 = (undefined8 *)previous_history();
      if ((puVar2 != (undefined8 *)0x0) && (*(char *)*puVar2 == *param_1)) {
        iVar1 = strcmp((char *)*puVar2,param_1);
        uVar5 = 0;
        if (iVar1 == 0) goto LAB_00457070;
      }
      using_history();
    }
  }
  if (DAT_004a81d0 != 0) {
    lVar4 = 0;
    while ((int)lVar4 < DAT_004a81d0) {
      lVar6 = lVar4 * 0x10;
      __s = *(char **)(DAT_004a81c8 + lVar6);
      if ((*(uint *)(DAT_004a81c8 + lVar6 + 0xc) & 1) != 0) {
        using_history();
        puVar2 = (undefined8 *)previous_history();
        using_history();
        if (puVar2 == (undefined8 *)0x0) {
          sVar3 = strlen(__s);
          __dest = (char *)xmalloc(sVar3 + 1);
          __s = strcpy(__dest,__s);
        }
        else {
          __s = (char *)strcreplace(__s,0x26,*puVar2,1);
        }
      }
      uVar5 = 0;
      if (extended_glob != 0) {
        uVar5 = 0x20;
      }
      iVar1 = strmatch(__s,param_1,uVar5);
      if ((*(uint *)(DAT_004a81c8 + lVar6 + 0xc) & 1) != 0) {
        free(__s);
      }
      lVar4 = lVar4 + 1;
      if (iVar1 != 1) {
        return 0;
      }
    }
  }
  if ((history_control >> 2 & 1) != 0) {
    using_history();
    while (puVar2 = (undefined8 *)previous_history(), puVar2 != (undefined8 *)0x0) {
      if ((*(char *)*puVar2 == *param_1) && (iVar1 = strcmp((char *)*puVar2,param_1), iVar1 == 0)) {
        where_history();
        lVar4 = remove_history();
        if (lVar4 != 0) {
          free_history_entry();
        }
      }
    }
    using_history();
  }
  uVar5 = 1;
  if (param_2 == 0) {
    bash_add_history(param_1);
    return 1;
  }
  hist_last_line_added = 1;
  hist_last_line_pushed = 0;
  add_history(param_1);
  history_lines_this_session = history_lines_this_session + 1;
LAB_00457070:
  using_history();
  return uVar5;
}

