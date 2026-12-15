// 功能：功能未能确认；可见对 __assert_fail、nlmsg_alloc_simple 的调用。
// rea decompile_all
// name: rtnl_qdisc_build_delete_request
// address: 0x13e634
// body: available
// range: 0x13e634-0x13e763 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13e6ac to 0x11b9e0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 rtnl_qdisc_build_delete_request(long param_1,long *param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  size_t sVar4;
  long local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  if ((*(ulong *)(param_1 + 0x30) & 6) != 6) {
    fprintf(_stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/qdisc.c",0x119,
            "rtnl_qdisc_build_delete_request","ifindex and parent must be specified");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/qdisc.c",0x119,"rtnl_qdisc_build_delete_request");
  }
  lVar2 = nlmsg_alloc_simple(0x25,0);
  if (lVar2 == 0) {
    return 0xfffffffb;
  }
  local_18 = (ulong)*(uint *)(param_1 + 0x3c) << 0x20;
  local_10 = (ulong)*(uint *)(param_1 + 0x44) << 0x20;
  local_8 = 0;
  if ((*(ulong *)(param_1 + 0x30) & 1) != 0) {
    local_10 = CONCAT44(*(uint *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x40));
  }
  iVar1 = nlmsg_append(lVar2,&local_18,0x14,4);
  if (iVar1 < 0) {
LAB_0013e74c:
    nlmsg_free(lVar2);
    uVar3 = 0xfffffff7;
  }
  else {
    if (((uint)*(undefined8 *)(param_1 + 0x30) >> 3 & 1) != 0) {
      sVar4 = strlen((char *)(param_1 + 0x5c));
      iVar1 = nla_put(lVar2,1,(int)sVar4 + 1,(char *)(param_1 + 0x5c));
      if (iVar1 < 0) goto LAB_0013e74c;
    }
    uVar3 = 0;
    *param_2 = lVar2;
  }
  return uVar3;
}

