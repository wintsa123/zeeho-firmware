// 功能：功能未能确认；可见对 __assert_fail、__errno_location 的调用。
// rea decompile_all
// name: nlmsg_put
// address: 0x110384
// body: available
// range: 0x110384-0x1104d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 58f700a310c3e490fdc9b9f244500b79eddd5d1e9bc9e09ddc3e23b8a9c75f87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x110404 to 0x108890 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * nlmsg_put(void *param_1,uint param_2,uint param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int *piVar2;
  long lVar3;
  uint *puVar4;
  
  puVar4 = *(uint **)((long)param_1 + 0x30);
  if (*puVar4 < 0x10) {
    fprintf(_stderr,"BUG at file position %s:%d:%s\n","lib/msg.c",0x201,"nlmsg_put");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/msg.c",0x201,"nlmsg_put");
  }
  *(short *)(puVar4 + 1) = (short)param_4;
  *(short *)((long)puVar4 + 6) = (short)param_6;
  puVar4[2] = param_3;
  puVar4[3] = param_2;
  if (1 < nl_debug) {
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    fprintf(_stderr,
            "DBG<2>%20s:%-4u %s: msg %p: Added netlink header type=%d, flags=%d, pid=%d, seq=%d\n",
            "lib/msg.c",0x20a,"nlmsg_put",param_1,param_4,param_6,param_2,param_3);
    *piVar2 = iVar1;
  }
  if ((0 < param_5) && (lVar3 = nlmsg_reserve(param_1,(long)param_5,4), lVar3 == 0)) {
    puVar4 = (uint *)0x0;
  }
  return puVar4;
}

