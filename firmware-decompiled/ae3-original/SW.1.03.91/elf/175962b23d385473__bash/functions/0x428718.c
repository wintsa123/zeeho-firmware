// 功能：功能未能确认；可见对 internal_error、string_quote_removal 的调用。
// rea decompile_all
// name: make_here_document
// address: 0x428718
// body: available
// range: 0x428718-0x42896f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x428768 to 0x436580 internal_error (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void make_here_document(long param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  char *__s;
  size_t sVar7;
  char *__s_00;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  
  iVar2 = *(int *)(param_1 + 0x18);
  if (iVar2 != 8 && iVar2 != 4) {
    internal_error("make_here_document: bad instruction type %d",iVar2);
    return;
  }
  __s = (char *)string_quote_removal(**(undefined8 **)(param_1 + 0x20),0);
  if (__s == (char *)0x0) {
    puVar8 = (undefined1 *)xmalloc(1);
    *(undefined1 **)(param_1 + 0x28) = puVar8;
    *puVar8 = 0;
  }
  else {
    sVar7 = strlen(__s);
    iVar4 = (int)sVar7;
    iVar9 = 0;
    puVar8 = (undefined1 *)0x0;
    free((void *)**(undefined8 **)(param_1 + 0x20));
    uVar3 = *(uint *)(*(long *)(param_1 + 0x20) + 8);
    *(char **)(param_1 + 0x28) = __s;
    iVar10 = 0;
    while (__s_00 = (char *)read_secondary_line((uVar3 & 2) == 0), __s_00 != (char *)0x0) {
      here_doc_first_line = 0;
      line_number = line_number + 1;
      if (echo_input_at_read != 0) {
        fputs(__s_00,stderr);
      }
      if ((iVar2 == 8) && (*__s_00 != '\0')) {
        if (((iVar4 == 0) ||
            ((*__s == *__s_00 && (iVar6 = strncmp(__s_00,__s,(long)iVar4), iVar6 == 0)))) &&
           (__s_00[iVar4] == '\n')) goto LAB_00428894;
        for (; *__s_00 == '\t'; __s_00 = __s_00 + 1) {
        }
      }
      if (*__s_00 != '\0') {
        if (((iVar4 == 0) ||
            ((*__s == *__s_00 && (iVar6 = strncmp(__s_00,__s,(long)iVar4), iVar6 == 0)))) &&
           (__s_00[iVar4] == '\n')) goto LAB_00428894;
        sVar7 = strlen(__s_00);
        iVar6 = (int)sVar7;
        if (iVar9 <= iVar10 + iVar6) {
          iVar1 = iVar9 + iVar6;
          bVar5 = iVar9 != 0;
          iVar9 = iVar6 + 2;
          if (bVar5) {
            iVar9 = iVar1 * 2;
          }
          puVar8 = (undefined1 *)xrealloc(puVar8,(long)iVar9);
        }
        memcpy(puVar8 + iVar10,__s_00,(long)iVar6);
        iVar10 = iVar10 + iVar6;
      }
    }
    internal_warning("here-document at line %d delimited by end-of-file (wanted `%s\')",param_2,__s)
    ;
LAB_00428894:
    if (puVar8 != (undefined1 *)0x0) {
      puVar8[iVar10] = 0;
      goto LAB_0042889c;
    }
  }
  puVar8 = (undefined1 *)xmalloc(1);
  *puVar8 = 0;
LAB_0042889c:
  **(undefined8 **)(param_1 + 0x20) = puVar8;
  here_doc_first_line = 0;
  return;
}

