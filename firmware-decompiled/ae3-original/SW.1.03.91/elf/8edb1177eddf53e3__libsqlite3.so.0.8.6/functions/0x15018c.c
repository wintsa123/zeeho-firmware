// 功能：功能未能确认；可见对 sqlite3_context_db_handle、sqlite3_value_text 的调用。
// rea decompile_all
// name: FUN_0015018c
// address: 0x15018c
// body: available
// range: 0x15018c-0x1503f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x15020c to 0x10e700 sqlite3_result_value (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1502e4 to 0x10e0c0 sqlite3_result_text (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x150368 to 0x10e9f0 sqlite3_free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0015018c(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  uint uVar1;
  void *__s1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  char *__s2;
  void *__src;
  long lVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  int iVar14;
  int iVar15;
  
  lVar8 = sqlite3_context_db_handle();
  lVar9 = sqlite3_value_text(*param_3);
  if (lVar9 != 0) {
    iVar4 = sqlite3_value_bytes(*param_3);
    __s2 = (char *)sqlite3_value_text(param_3[1]);
    if (__s2 != (char *)0x0) {
      if (*__s2 == '\0') {
        sqlite3_result_value(param_1,*param_3);
        return;
      }
      iVar5 = sqlite3_value_bytes(param_3[1]);
      __src = (void *)sqlite3_value_text(param_3[2]);
      if (__src != (void *)0x0) {
        lVar13 = (long)(iVar4 + 1);
        iVar6 = sqlite3_value_bytes(param_3[2]);
        lVar10 = FUN_001389a8(param_1,lVar13);
        if (lVar10 != 0) {
          uVar12 = 0;
          iVar15 = 0;
          iVar14 = 0;
          do {
            __s1 = (void *)(lVar9 + iVar14);
            if (iVar4 - iVar5 < iVar14) {
              memcpy((void *)(lVar10 + iVar15),__s1,(long)(iVar4 - iVar14));
              iVar15 = (iVar4 - iVar14) + iVar15;
              *(undefined1 *)(lVar10 + iVar15) = 0;
              sqlite3_result_text(param_1,lVar10,iVar15,sqlite3_free);
              return;
            }
            cVar2 = *(char *)(lVar9 + iVar14);
            if ((*__s2 == cVar2) && (iVar7 = memcmp(__s1,__s2,(long)iVar5), iVar7 == 0)) {
              if (iVar5 < iVar6) {
                lVar13 = lVar13 + (iVar6 - iVar5);
                if ((long)*(int *)(lVar8 + 0x7c) < lVar13 + -1) {
                  sqlite3_result_error_toobig(param_1);
LAB_0015034c:
                  sqlite3_free(lVar10);
                  return;
                }
                uVar1 = uVar12 + 1;
                uVar3 = uVar12 & uVar1;
                uVar12 = uVar1;
                if (uVar3 == 0) {
                  lVar11 = sqlite3_realloc64(lVar10,(lVar13 - iVar4) + -1 + (long)(int)lVar13);
                  if (lVar11 == 0) {
                    sqlite3_result_error_nomem(param_1);
                    goto LAB_0015034c;
                  }
                  lVar10 = lVar11;
                }
              }
              lVar11 = (long)iVar15;
              iVar15 = iVar15 + iVar6;
              memcpy((void *)(lVar10 + lVar11),__src,(long)iVar6);
              iVar14 = iVar14 + iVar5 + -1;
            }
            else {
              *(char *)(lVar10 + iVar15) = cVar2;
              iVar15 = iVar15 + 1;
            }
            iVar14 = iVar14 + 1;
          } while( true );
        }
      }
    }
  }
  return;
}

