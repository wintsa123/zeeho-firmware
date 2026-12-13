// 功能：功能未能确认；可见对 sqlite3_open_v2、sqlite3_open 的调用。
// rea decompile_all
// name: FUN_00414204
// address: 0x414204
// body: available
// range: 0x414204-0x41448f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4142d0 to 0x403dc0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x414478 to 0x404730 <EXTERNAL>::sqlite3_free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00414204(long *param_1,uint param_2)

{
  FILE *param0;
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  long *plVar5;
  undefined8 uVar6;
  char *param2;
  
  if (*param_1 != 0) {
    return param_1;
  }
  if (*(char *)((long)param_1 + 0xd) == '\0') {
    pcVar4 = (char *)param_1[0x282];
    if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
      uVar1 = 1;
    }
    else {
      uVar1 = FUN_004140bc(pcVar4,param_2 >> 1 & 1);
    }
    *(undefined1 *)((long)param_1 + 0xd) = uVar1;
  }
  switch(*(undefined1 *)((long)param_1 + 0xd)) {
  case 0:
  case 1:
    pcVar4 = (char *)param_1[0x282];
    break;
  case 2:
    pcVar4 = "apndvfs";
    uVar6 = 6;
    goto LAB_00414280;
  case 3:
    pcVar4 = ":memory:";
    break;
  case 4:
    pcVar4 = (char *)0x0;
    uVar6 = 1;
LAB_00414280:
    sqlite3_open_v2(param_1[0x282],param_1,uVar6,pcVar4);
  default:
    goto switchD_00414264_default;
  }
  sqlite3_open(pcVar4,param_1);
switchD_00414264_default:
  DAT_00433d40 = *param_1;
  if ((DAT_00433d40 == 0) || (iVar3 = sqlite3_errcode(), iVar3 != 0)) {
    param0 = stderr;
    param2 = (char *)param_1[0x282];
    pcVar4 = (char *)sqlite3_errmsg(*param_1);
    uVar2 = fprintf(param0,"Error: unable to open database \"%s\": %s\n",param2,pcVar4);
    plVar5 = (long *)(ulong)uVar2;
    if ((param_2 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
  }
  else {
    sqlite3_enable_load_extension(*param_1,1);
    FUN_00411d38(*param_1,0,0);
    FUN_00411c50(*param_1,0,0);
    FUN_00411e08(*param_1);
    FUN_00409b58(*param_1);
    FUN_00411e80(*param_1,0,0);
    sqlite3_create_function(*param_1,"shell_add_schema",3,1,0,FUN_0040b664,0,0);
    sqlite3_create_function(*param_1,"shell_module_schema",1,1,0,FUN_0040b5e8,0,0);
    sqlite3_create_function(*param_1,"shell_putsnl",1,1,param_1,FUN_0040a120,0,0);
    sqlite3_create_function(*param_1,"edit",1,1,0,FUN_0040bca0,0,0);
    sqlite3_create_function(*param_1,"edit",2,1,0,FUN_0040bca0,0,0);
    plVar5 = (long *)(ulong)*(byte *)((long)param_1 + 0xd);
    if (*(byte *)((long)param_1 + 0xd) == 3) {
      uVar6 = sqlite3_mprintf("CREATE VIRTUAL TABLE zip USING zipfile(%Q);",param_1[0x282]);
      sqlite3_exec(*param_1,uVar6,0,0,0);
      plVar5 = (long *)sqlite3_free(uVar6);
      return plVar5;
    }
  }
  return plVar5;
}

