// 功能：功能未能确认；可见对 entry、nl_object_alloc 的调用。
// rea decompile_all
// name: nl_object_clone
// address: 0x1126fc
// body: available
// range: 0x1126fc-0x112843 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 58f700a310c3e490fdc9b9f244500b79eddd5d1e9bc9e09ddc3e23b8a9c75f87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11278c to 0x108890 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long nl_object_clone(long param_1)

{
  int iVar1;
  long lVar2;
  uint __line;
  long lVar3;
  
  if (param_1 != 0) {
    lVar3 = *(long *)(param_1 + 8);
    if (lVar3 == 0) {
      entry();
    }
    lVar2 = nl_object_alloc(lVar3);
    if (lVar2 != 0) {
      iVar1 = (int)*(undefined8 *)(lVar3 + 8) + -0x38;
      if (iVar1 < 0) {
        fprintf(_stderr,"BUG at file position %s:%d:%s\n","lib/object.c",0x7f,"nl_object_clone");
        __line = 0x7f;
      }
      else {
        *(undefined8 *)(lVar2 + 8) = *(undefined8 *)(param_1 + 8);
        *(undefined4 *)(lVar2 + 0x28) = *(undefined4 *)(param_1 + 0x28);
        *(undefined8 *)(lVar2 + 0x30) = *(undefined8 *)(param_1 + 0x30);
        if (iVar1 != 0) {
          memcpy((void *)(lVar2 + 0x38),(void *)(param_1 + 0x38),(long)iVar1);
        }
        if (*(code **)(lVar3 + 0x28) != (code *)0x0) {
          iVar1 = (**(code **)(lVar3 + 0x28))(lVar2,param_1);
          if (iVar1 < 0) {
            nl_object_free(lVar2);
            return 0;
          }
          return lVar2;
        }
        if (iVar1 == 0) {
          return lVar2;
        }
        if (*(long *)(lVar3 + 0x20) == 0) {
          return lVar2;
        }
        fprintf(_stderr,"BUG at file position %s:%d:%s\n","lib/object.c",0x8e,"nl_object_clone");
        __line = 0x8e;
      }
                    /* WARNING: Subroutine does not return */
      __assert_fail("0","lib/object.c",__line,"nl_object_clone");
    }
  }
  return 0;
}

