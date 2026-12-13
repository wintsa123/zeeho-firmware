// 功能：功能未能确认；可见对 __assert_fail、nla_put 的调用。
// rea decompile_all
// name: FUN_0013fa6c
// address: 0x13fa6c
// body: available
// range: 0x13fa6c-0x13fb77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13fac4 to 0x11b9e0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0013fa6c(undefined8 param_1,undefined8 *param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 local_10;
  undefined4 local_8;
  
  if (param_2 == (undefined8 *)0x0) {
    fprintf(_stderr,"BUG at file position %s:%d:%s\n","lib/route/qdisc/hfsc.c",0x98,
            "hfsc_class_msg_fill");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/qdisc/hfsc.c",0x98,"hfsc_class_msg_fill");
  }
  if ((*(uint *)((long)param_2 + 0x24) & 1) == 0) {
LAB_0013fad8:
    if ((*(uint *)((long)param_2 + 0x24) >> 1 & 1) != 0) {
      local_10 = *(undefined8 *)((long)param_2 + 0xc);
      local_8 = *(undefined4 *)((long)param_2 + 0x14);
      iVar1 = nla_put(param_3,2,0xc,&local_10);
      if (iVar1 < 0) goto LAB_0013fb68;
    }
    if ((*(uint *)((long)param_2 + 0x24) >> 2 & 1) != 0) {
      local_10 = param_2[3];
      local_8 = *(undefined4 *)(param_2 + 4);
      iVar1 = nla_put(param_3,3,0xc,&local_10);
      if (iVar1 < 0) goto LAB_0013fb68;
    }
    uVar2 = 0;
  }
  else {
    local_10 = *param_2;
    local_8 = *(undefined4 *)(param_2 + 1);
    iVar1 = nla_put(param_3,1,0xc,&local_10);
    if (-1 < iVar1) goto LAB_0013fad8;
LAB_0013fb68:
    uVar2 = 0xfffffff7;
  }
  return uVar2;
}

