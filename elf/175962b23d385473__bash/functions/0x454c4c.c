// 功能：功能未能确认；可见对 xmalloc、ansic_shouldquote 的调用。
// rea decompile_all
// name: assoc_to_assign
// address: 0x454c4c
// body: available
// range: 0x454c4c-0x454f6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * assoc_to_assign(long *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *__ptr;
  undefined1 *puVar3;
  char *__s;
  char *__s_00;
  size_t sVar4;
  int iVar5;
  long *plVar6;
  int iVar7;
  long lVar8;
  
  if ((param_1 == (long *)0x0) || (*(int *)((long)param_1 + 0xc) == 0)) {
    puVar3 = (undefined1 *)0x0;
  }
  else {
    __ptr = (undefined1 *)xmalloc(0x80);
    iVar7 = 1;
    iVar5 = 0x80;
    *__ptr = 0x28;
    for (lVar8 = 0; (int)lVar8 < (int)param_1[1]; lVar8 = lVar8 + 1) {
      for (plVar6 = *(long **)(*param_1 + lVar8 * 8); plVar6 != (long *)0x0;
          plVar6 = (long *)*plVar6) {
        iVar1 = ansic_shouldquote(plVar6[1]);
        if (iVar1 == 0) {
          iVar1 = sh_contains_shell_metas(plVar6[1]);
          if (iVar1 == 0) {
            __s = (char *)plVar6[1];
            if ((!(*__s == '@' || *__s == '*')) || (__s[1] != '\0')) goto LAB_00454d54;
          }
          else {
            __s = (char *)plVar6[1];
          }
          __s = (char *)sh_double_quote(__s);
        }
        else {
          __s = (char *)ansic_quote(plVar6[1],0,0);
        }
LAB_00454d54:
        if (plVar6[2] == 0) {
          __s_00 = (char *)0x0;
          if (__s != (char *)0x0) goto LAB_00454dd0;
          iVar1 = 8;
LAB_00454f68:
          iVar2 = 0;
        }
        else {
          iVar1 = ansic_shouldquote();
          if (iVar1 == 0) {
            __s_00 = (char *)sh_double_quote(plVar6[2]);
          }
          else {
            __s_00 = (char *)ansic_quote(plVar6[2],0,0);
          }
          if (__s == (char *)0x0) {
LAB_00454d7c:
            iVar1 = 8;
          }
          else {
LAB_00454dd0:
            if (*__s == '\0') goto LAB_00454d7c;
            if (__s[1] == '\0') {
              iVar1 = 9;
            }
            else if (__s[2] == '\0') {
              iVar1 = 10;
            }
            else {
              sVar4 = strlen(__s);
              iVar1 = (int)sVar4 + 8;
            }
          }
          if ((__s_00 == (char *)0x0) || (*__s_00 == '\0')) goto LAB_00454f68;
          if (__s_00[1] == '\0') {
            iVar2 = 1;
          }
          else if (__s_00[2] == '\0') {
            iVar2 = 2;
          }
          else {
            sVar4 = strlen(__s_00);
            iVar2 = (int)sVar4;
          }
        }
        iVar1 = iVar1 + iVar2 + 1 + iVar7;
        if (iVar5 <= iVar1) {
          do {
            iVar5 = iVar5 * 2;
          } while (iVar5 <= iVar1);
          __ptr = (undefined1 *)xrealloc(__ptr,(long)iVar5);
        }
        __ptr[iVar7] = 0x5b;
        strcpy(__ptr + (iVar7 + 1),__s);
        if (*__s == '\0') {
          iVar1 = 0;
        }
        else if (__s[1] == '\0') {
          iVar1 = 1;
        }
        else if (__s[2] == '\0') {
          iVar1 = 2;
        }
        else {
          sVar4 = strlen(__s);
          iVar1 = (int)sVar4;
        }
        iVar1 = iVar7 + 1 + iVar1;
        iVar7 = iVar1 + 2;
        __ptr[iVar1] = 0x5d;
        __ptr[iVar1 + 1] = 0x3d;
        if (__s_00 != (char *)0x0) {
          strcpy(__ptr + iVar7,__s_00);
          if (*__s_00 == '\0') {
            iVar1 = 0;
          }
          else if (__s_00[1] == '\0') {
            iVar1 = 1;
          }
          else if (__s_00[2] == '\0') {
            iVar1 = 2;
          }
          else {
            sVar4 = strlen(__s_00);
            iVar1 = (int)sVar4;
          }
          iVar7 = iVar7 + iVar1;
        }
        __ptr[iVar7] = 0x20;
        iVar7 = iVar7 + 1;
        if ((char *)plVar6[1] != __s) {
          free(__s);
        }
        if (__s_00 != (char *)0x0) {
          free(__s_00);
        }
      }
    }
    iVar1 = iVar7 + 1;
    if (iVar5 <= iVar1) {
      __ptr = (undefined1 *)xrealloc(__ptr,(long)(int)((iVar1 - iVar5 & 0xfffffff8U) + iVar5 + 8));
    }
    __ptr[iVar7] = 0x29;
    __ptr[iVar1] = 0;
    puVar3 = __ptr;
    if (param_2 != 0) {
      puVar3 = (undefined1 *)sh_single_quote(__ptr);
      free(__ptr);
    }
  }
  return puVar3;
}

