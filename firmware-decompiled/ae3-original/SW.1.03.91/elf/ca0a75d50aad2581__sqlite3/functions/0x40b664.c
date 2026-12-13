// 功能：功能未能确认；可见对 sqlite3_value_text、sqlite3_context_db_handle 的调用。
// rea decompile_all
// name: FUN_0040b664
// address: 0x40b664
// body: available
// range: 0x40b664-0x40b86f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40b7c4 to 0x403f30 <EXTERNAL>::sqlite3_result_text (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40b86c to 0x404510 <EXTERNAL>::sqlite3_result_value (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040b664(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *__s1;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  char *pcVar7;
  void *__ptr;
  long lVar8;
  char *pcVar9;
  size_t __n;
  char *local_18;
  
  __s1 = (char *)sqlite3_value_text(*param_3);
  lVar4 = sqlite3_value_text(param_3[1]);
  lVar5 = sqlite3_value_text(param_3[2]);
  uVar6 = sqlite3_context_db_handle(param_1);
  if ((__s1 != (char *)0x0) && (iVar2 = strncmp(__s1,"CREATE ",7), iVar2 == 0)) {
    lVar8 = 0;
    local_18 = "%z\n/* %s */";
    do {
      pcVar9 = (&PTR_s_TABLE_0041db93_0xf_0041a9a0)[lVar8];
      iVar2 = FUN_0040602c(pcVar9);
      __n = (size_t)iVar2;
      iVar3 = strncmp(__s1 + 7,pcVar9,__n);
      if ((iVar3 == 0) && (__s1[__n + 7] == ' ')) {
        if (lVar4 == 0) {
          if (lVar5 == 0) goto LAB_0040b840;
          pcVar7 = (char *)0x0;
LAB_0040b7e8:
          if ((*pcVar9 == 'V') &&
             (__ptr = (void *)FUN_0040b464(uVar6,lVar4,lVar5), __ptr != (void *)0x0)) {
            if (pcVar7 == (char *)0x0) {
              pcVar9 = "%s\n/* %s */";
              pcVar7 = __s1;
            }
            else {
              pcVar9 = local_18;
            }
            pcVar7 = (char *)sqlite3_mprintf(pcVar9,pcVar7,__ptr);
            free(__ptr);
          }
        }
        else {
          cVar1 = FUN_0040b3ec(lVar4);
          if (cVar1 == '\0') {
LAB_0040b7c8:
            pcVar7 = "%.*s %s.%s";
          }
          else {
            iVar3 = sqlite3_stricmp(lVar4,&DAT_0041c07e);
            if (iVar3 == 0) goto LAB_0040b7c8;
            pcVar7 = "%.*s \"%w\".%s";
          }
          pcVar7 = (char *)sqlite3_mprintf(pcVar7,iVar2 + 7,__s1,lVar4,__s1 + __n + 8);
          if (lVar5 != 0) goto LAB_0040b7e8;
        }
        if (pcVar7 != (char *)0x0) {
          sqlite3_result_text(param_1,pcVar7,0xffffffff,sqlite3_free);
          return;
        }
      }
LAB_0040b840:
      lVar8 = lVar8 + 1;
    } while (lVar8 != 6);
  }
  sqlite3_result_value(param_1,*param_3);
  return;
}

