// 功能：功能未能确认；可见对 strlen、sqlite3_malloc 的调用。
// rea decompile_all
// name: FUN_0040d8ac
// address: 0x40d8ac
// body: available
// range: 0x40d8ac-0x40da97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40d948 to 0x404800 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040d8ac(undefined8 param_1,long param_2,int param_3,long param_4,long *param_5,
                undefined8 *param_6)

{
  int iVar1;
  undefined8 uVar2;
  size_t sVar3;
  long lVar4;
  long lVar5;
  uint __line;
  char *__function;
  long lVar6;
  char *pcVar7;
  int local_4;
  
  if (param_3 == 4) {
    pcVar7 = *(char **)(param_4 + 0x18);
    sVar3 = strlen(pcVar7);
    lVar4 = sqlite3_malloc();
    if (*pcVar7 != '\'') {
      pcVar7 = "zIn[0]==\'\\\'\'";
      __function = "expertDequote";
      __line = 0x1acb;
LAB_0040d948:
                    /* WARNING: Subroutine does not return */
      __assert_fail(pcVar7,"shell.c",__line,__function);
    }
    if (pcVar7[(long)(int)sVar3 + -1] != '\'') {
      pcVar7 = "zIn[n-1]==\'\\\'\'";
      __function = "expertDequote";
      __line = 0x1acc;
      goto LAB_0040d948;
    }
    if (lVar4 != 0) {
      lVar6 = 0;
      for (iVar1 = 1; iVar1 < (int)sVar3 + -1; iVar1 = iVar1 + 1) {
        if (pcVar7[iVar1] == '\'') {
          if (pcVar7[(long)iVar1 + 1] != '\'') {
            pcVar7 = "zIn[iIn+1]==\'\\\'\'";
            __function = "expertDequote";
            __line = 0x1ad3;
            goto LAB_0040d948;
          }
          iVar1 = iVar1 + 1;
        }
        *(char *)(lVar4 + lVar6) = pcVar7[iVar1];
        lVar6 = lVar6 + 1;
      }
      *(undefined1 *)(lVar4 + (int)lVar6) = 0;
      local_4 = sqlite3_declare_vtab(param_1,lVar4);
      if (local_4 == 0) {
        lVar6 = FUN_0040d59c(&local_4,0x28);
      }
      else {
        lVar6 = 0;
      }
      if (local_4 == 0) {
        lVar5 = *(long *)(param_2 + 0x20);
        uVar2 = *(undefined8 *)(param_4 + 0x10);
        *(long *)(lVar6 + 0x18) = lVar5;
        *(long *)(lVar6 + 0x20) = param_2;
        iVar1 = sqlite3_stricmp(*(undefined8 *)(lVar5 + 8),uVar2);
        if (iVar1 != 0) {
          pcVar7 = "sqlite3_stricmp(p->pTab->zName, argv[2])==0";
          __function = "expertConnect";
          __line = 0x1aff;
          goto LAB_0040d948;
        }
      }
      sqlite3_free(lVar4);
      goto LAB_0040da78;
    }
    local_4 = 7;
  }
  else {
    uVar2 = sqlite3_mprintf("internal error!");
    *param_6 = uVar2;
    local_4 = 1;
  }
  lVar6 = 0;
LAB_0040da78:
  *param_5 = lVar6;
  return local_4;
}

