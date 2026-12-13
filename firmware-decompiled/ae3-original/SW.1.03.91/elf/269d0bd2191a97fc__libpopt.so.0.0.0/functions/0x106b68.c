// 功能：功能未能确认；检查条件 param_3[4] != 0。
// rea decompile_all
// name: FUN_00106b68
// address: 0x106b68
// body: available
// range: 0x106b68-0x106d1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5538012e7ab71cfa0e06439c664947f0820c76ffdd2c9ebb9acca36218cc5b5f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x106bd8 to 0x106ae8 FUN_00106ae8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00106b68(long param_1,undefined8 param_2,long *param_3,undefined8 param_4,long param_5)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  
  if (param_3 == (long *)poptAliasOptions) {
    FUN_00106ae8(param_2,*(undefined8 *)(param_1 + 0x2b0),*(undefined4 *)(param_1 + 0x2b8));
    FUN_00106ae8(param_2,*(undefined8 *)(param_1 + 0x2c0),*(undefined4 *)(param_1 + 0x2c8),param_4);
    return;
  }
  if (param_3 == (long *)0x0) {
    return;
  }
  plVar1 = param_3;
  do {
    if ((*plVar1 == 0) && ((char)plVar1[1] == '\0')) {
      if (plVar1[2] == 0) break;
    }
    else if ((*(uint *)((long)plVar1 + 0xc) >> 0x1e & 1) == 0) {
      FUN_001063e8(param_2,param_4,plVar1);
    }
    plVar1 = plVar1 + 6;
  } while( true );
LAB_00106c48:
  if (((*param_3 == 0) && ((char)param_3[1] == '\0')) && (param_3[2] == 0)) {
    return;
  }
  if ((*(uint *)((long)param_3 + 0xc) & _poptArgMask) == 4) {
    plVar2 = (long *)param_3[2];
    plVar1 = plVar2;
    lVar3 = param_5;
    if (plVar2 != (long *)0x0) {
      while( true ) {
        if (((*plVar1 == 0) && ((char)plVar1[1] == '\0')) && (plVar1[2] == 0)) goto LAB_00106cdc;
        if (*(int *)((long)plVar1 + 0xc) == 6) break;
        plVar1 = plVar1 + 6;
      }
      lVar3 = plVar1[2];
      if (plVar1[2] == 0) {
        lVar3 = param_5;
      }
LAB_00106cdc:
      if (((plVar2 == (long *)poptAliasOptions) && (*(int *)(param_1 + 0x2b8) == 0)) &&
         (*(int *)(param_1 + 0x2c8) == 0)) goto LAB_00106cf4;
    }
    if (param_3[4] != 0) {
      FUN_00107914(param_2,&DAT_00107ef1);
    }
    FUN_00106b68(param_1,param_2,param_3[2],param_4,lVar3);
  }
LAB_00106cf4:
  param_3 = param_3 + 6;
  goto LAB_00106c48;
}

