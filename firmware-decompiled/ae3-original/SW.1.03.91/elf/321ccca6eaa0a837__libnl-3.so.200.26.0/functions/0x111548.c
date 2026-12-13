// 功能：功能未能确认；可见对 nlmsg_set_src、sendmsg 的调用。
// rea decompile_all
// name: nl_sendmsg
// address: 0x111548
// body: available
// range: 0x111548-0x1116a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 58f700a310c3e490fdc9b9f244500b79eddd5d1e9bc9e09ddc3e23b8a9c75f87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong nl_sendmsg(void *param_1,undefined8 param_2,msghdr *param_3)

{
  int param6;
  FILE *param0;
  int iVar1;
  uint uVar2;
  ulong uVar3;
  int *piVar4;
  char *param7;
  ulong uVar5;
  
  if (*(int *)((long)param_1 + 0x18) < 0) {
    uVar5 = 0xfffffffd;
  }
  else {
    nlmsg_set_src(param_2,param_1);
    if (*(long *)(*(long *)((long)param_1 + 0x30) + 0x30) != 0) {
      uVar2 = FUN_00110fb4(*(long *)((long)param_1 + 0x30),6,param_2);
      if (uVar2 != 0) {
        return (ulong)uVar2;
      }
    }
    uVar3 = sendmsg(*(int *)((long)param_1 + 0x18),param_3,0);
    iVar1 = nl_debug;
    uVar5 = uVar3 & 0xffffffff;
    if ((int)uVar3 < 0) {
      piVar4 = __errno_location();
      param0 = _stderr;
      param6 = *piVar4;
      if (3 < iVar1) {
        param7 = (char *)nl_strerror_l(param6);
        fprintf(param0,"DBG<4>%20s:%-4u %s: nl_sendmsg(%p): sendmsg() failed with %d (%s)\n",
                "lib/nl.c",0x159,"nl_sendmsg",param_1,param6,param7);
        *piVar4 = param6;
      }
      iVar1 = nl_syserr2nlerr(param6);
      uVar5 = (ulong)(uint)-iVar1;
    }
    else if (3 < nl_debug) {
      piVar4 = __errno_location();
      iVar1 = *piVar4;
      fprintf(_stderr,"DBG<4>%20s:%-4u %s: sent %d bytes\n","lib/nl.c",0x15d,"nl_sendmsg",(int)uVar3
             );
      *piVar4 = iVar1;
    }
  }
  return uVar5;
}

