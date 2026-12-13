// 功能：功能未能确认；检查函数指针 DAT_001aa690 是否为空。
// rea decompile_all
// name: FUN_0010db34
// address: 0x10db34
// body: available
// range: 0x10db34-0x10dc97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10dbc8 to 0x10bcf0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010db34(int param_1,char *param_2,undefined8 *param_3)

{
  char *__s;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (DAT_001aa690 != (code *)0x0) {
    local_20 = *param_3;
    uStack_18 = param_3[1];
    local_10 = param_3[2];
    uStack_8 = param_3[3];
    (*DAT_001aa690)(DAT_001aa698,param_1,param_2,&local_20);
    goto LAB_0010db8c;
  }
  if (param_1 != 0x1e) {
    if (param_1 < 0x1f) {
      if (((param_1 != 10) && (param_1 != 0x14)) && (param_1 != 0)) {
LAB_0010dc70:
        fprintf(_stderr,"[Unknown log level %d]: ",param_1);
      }
    }
    else {
      if (param_1 == 0x32) {
        __s = "Ohhhh jeeee: ";
      }
      else if (param_1 == 100) {
        __s = "DBG: ";
      }
      else {
        if (param_1 != 0x28) goto LAB_0010dc70;
        __s = "Fatal: ";
      }
      fputs(__s,_stderr);
    }
  }
  local_20 = *param_3;
  uStack_18 = param_3[1];
  local_10 = param_3[2];
  uStack_8 = param_3[3];
  vfprintf(_stderr,param_2,&local_20);
LAB_0010db8c:
  if (param_1 == 0x28 || param_1 == 0x32) {
    FUN_001145d4("misc.c",0x8c,"_gcry_logv",1,"internal error (fatal or bug)");
    FUN_00113abc();
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}

