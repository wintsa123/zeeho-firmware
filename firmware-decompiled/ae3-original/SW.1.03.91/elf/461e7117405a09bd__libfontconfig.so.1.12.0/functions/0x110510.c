// 功能：功能未能确认；可见对 putchar 的调用。
// rea decompile_all
// name: FUN_00110510
// address: 0x110510
// body: available
// range: 0x110510-0x1105cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11054c to 0x107640 <EXTERNAL>::putchar (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00110510(long *param_1)

{
  int iVar1;
  int iVar2;
  char *__s;
  
  iVar2 = 0;
  do {
    if (param_1 == (long *)0x0) {
      iVar2 = putchar(10);
      return iVar2;
    }
    iVar1 = *(int *)(param_1 + 1);
    if (iVar1 != iVar2) {
      if (iVar1 == 1) {
        __s = "[test]";
LAB_00110598:
        puts(__s);
      }
      else if (iVar1 == 2) {
        __s = "[edit]";
        goto LAB_00110598;
      }
      iVar2 = *(int *)(param_1 + 1);
    }
    putchar(9);
    if (*(int *)(param_1 + 1) == 1) {
      FUN_001103d0(param_1[2]);
    }
    else if (*(int *)(param_1 + 1) == 2) {
      FUN_001104c8(param_1[2]);
      puts(";");
    }
    param_1 = (long *)*param_1;
  } while( true );
}

