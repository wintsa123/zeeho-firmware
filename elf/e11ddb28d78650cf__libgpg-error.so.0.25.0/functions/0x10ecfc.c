// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_0010ecfc
// address: 0x10ecfc
// body: available
// range: 0x10ecfc-0x10ee3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 568058dcd6b36825a882a85f4d0aa9527305b5978e41cef3ec813634f57e7293
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10ed78 to 0x10ec60 FUN_0010ec60 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010ecfc(undefined1 *param_1,long param_2,char *param_3,undefined8 *param_4)

{
  bool bVar1;
  int iVar2;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (param_3 == (char *)0x0) {
    if (param_2 == 0) {
      return;
    }
LAB_0010ee2c:
    bVar1 = false;
  }
  else {
    if (*param_3 == '\0') {
      if (param_2 == 0) goto LAB_0010ed5c;
      goto LAB_0010ee2c;
    }
    local_20 = *param_4;
    uStack_18 = param_4[1];
    local_10 = param_4[2];
    uStack_8 = param_4[3];
    FUN_0010e418(7,0,0,0,param_3,&local_20);
    if (param_2 == 0) goto LAB_0010ed5c;
    bVar1 = true;
    FUN_0010ec60(&DAT_00115bbe);
  }
  iVar2 = 0;
  while (param_2 != 0) {
    FUN_0010ec60(&DAT_00114b7c,*param_1);
    if (((bVar1) && (iVar2 = iVar2 + 1, iVar2 == 0x20)) && (param_2 + -1 != 0)) {
      FUN_0010ec60(&DAT_00114bd2);
      FUN_0010eb4c("%s",&DAT_00111985);
      if ((param_3 != (char *)0x0) && (*param_3 != '\0')) {
        FUN_0010ec60(&DAT_00115bbe);
      }
      iVar2 = 0;
    }
    param_1 = param_1 + 1;
    param_2 = param_2 + -1;
  }
  if (param_3 == (char *)0x0) {
    return;
  }
LAB_0010ed5c:
  FUN_0010ec60("\n");
  return;
}

