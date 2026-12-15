// 功能：功能未能确认；可见对 nlmsg_tail、nla_nest_cancel 的调用。
// rea decompile_all
// name: nla_nest_end
// address: 0x10a7f8
// body: available
// range: 0x10a7f8-0x10a9bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 58f700a310c3e490fdc9b9f244500b79eddd5d1e9bc9e09ddc3e23b8a9c75f87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10a8e8 to 0x108890 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 nla_nest_end(void *param_1,ushort *param_2)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  int *piVar4;
  ulong uVar5;
  
  lVar3 = nlmsg_tail(*(undefined8 *)((long)param_1 + 0x30));
  uVar5 = lVar3 - (long)param_2;
  if (uVar5 == 4 || 0xffff < uVar5) {
    nla_nest_cancel(param_1,param_2);
    if (uVar5 != 4) {
      return 0xffffffde;
    }
  }
  else {
    piVar4 = *(int **)((long)param_1 + 0x30);
    *param_2 = (ushort)uVar5;
    uVar2 = (*piVar4 + 3U & 0xfffffffc) - *piVar4;
    if (uVar2 != 0) {
      lVar3 = nlmsg_reserve(param_1,(ulong)uVar2,0);
      if (lVar3 == 0) {
        fprintf(_stderr,"BUG at file position %s:%d:%s\n","lib/attr.c",0x3b8,"nla_nest_end");
                    /* WARNING: Subroutine does not return */
        __assert_fail("0","lib/attr.c",0x3b8,"nla_nest_end");
      }
      if (nl_debug < 2) {
        return 0;
      }
      piVar4 = __errno_location();
      iVar1 = *piVar4;
      fprintf(_stderr,"DBG<2>%20s:%-4u %s: msg %p: attr <%p> %d: added %zu bytes of padding\n",
              "lib/attr.c",0x3bb,"nla_nest_end",param_1,param_2,(uint)param_2[1],(ulong)uVar2);
      *piVar4 = iVar1;
    }
    if (1 < nl_debug) {
      piVar4 = __errno_location();
      iVar1 = *piVar4;
      fprintf(_stderr,"DBG<2>%20s:%-4u %s: msg %p: attr <%p> %d: closing nesting, len=%u\n",
              "lib/attr.c",0x3bf,"nla_nest_end",param_1,param_2,(uint)param_2[1],(uint)*param_2);
      *piVar4 = iVar1;
    }
  }
  return 0;
}

