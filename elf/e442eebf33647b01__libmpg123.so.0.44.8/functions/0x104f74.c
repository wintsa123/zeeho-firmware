// 功能：功能未能确认；可见对 mpg123_free_string、mpg123_resize_string 的调用。
// rea decompile_all
// name: FUN_00104f74
// address: 0x104f74
// body: available
// range: 0x104f74-0x105067 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x104fcc to 0x104d50 <EXTERNAL>::fprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x105034 to 0x104a80 mpg123_free_string (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_00104f74(undefined8 *param_1,byte *param_2,size_t param_3,int param_4,int param_5)

{
  byte bVar1;
  uint uVar2;
  undefined8 *puVar3;
  char *__format;
  undefined8 uVar4;
  
  if (param_3 == 0) {
    return param_1;
  }
  if (param_5 == 0) {
    bVar1 = *param_2;
    if (3 < bVar1) {
      if (param_4 != 0) {
        fprintf(_stderr,
                "[src/libmpg123/id3.c:%i] error: Unknown text encoding %u, I take no chances, sorry!\n"
                ,0x117,(uint)bVar1);
      }
      puVar3 = (undefined8 *)mpg123_free_string(param_1);
      return puVar3;
    }
    FUN_00109af4(param_1,bVar1,param_2 + 1,param_3 - 1,param_4);
    puVar3 = (undefined8 *)param_1[2];
    if ((puVar3 == (undefined8 *)0x0) && (param_4 != 0)) {
      __format = 
      "[src/libmpg123/id3.c:%i] error: unable to convert string to UTF-8 (out of memory, junk input?)!\n"
      ;
      uVar4 = 0x11f;
LAB_00104fb4:
      uVar2 = fprintf(_stderr,__format,uVar4);
      return (undefined8 *)(ulong)uVar2;
    }
  }
  else {
    puVar3 = (undefined8 *)mpg123_resize_string(param_1,param_3);
    if ((int)puVar3 == 0) {
      if (param_4 != 0) {
        __format = "[src/libmpg123/id3.c:%i] error: Cannot resize target string, out of memory?\n";
        uVar4 = 0x10a;
        goto LAB_00104fb4;
      }
    }
    else {
      puVar3 = memcpy((void *)*param_1,param_2,param_3);
      param_1[2] = param_3;
    }
  }
  return puVar3;
}

