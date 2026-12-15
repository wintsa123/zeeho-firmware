// 功能：功能未能确认；可见对 __assert_fail、nl_addr_get_family 的调用。
// rea decompile_all
// name: rtnl_link_macvlan_del_macaddr
// address: 0x131d5c
// body: available
// range: 0x131d5c-0x131eb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x131de0 to 0x11b9e0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int rtnl_link_macvlan_del_macaddr(long param_1,undefined8 param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  int *piVar7;
  ulong uVar8;
  
  piVar7 = *(int **)(param_1 + 0x440);
  if (*(undefined ***)(param_1 + 0x2e0) != &PTR_DAT_0016a6a8) {
    fprintf(_stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/macvlan.c",0x25d,
            "rtnl_link_macvlan_del_macaddr",
            "Link is not a macvlan link. set type \"macvlan\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/macvlan.c",0x25d,"rtnl_link_macvlan_del_macaddr");
  }
  iVar4 = nl_addr_get_family(param_2);
  if ((((iVar4 == 0x1a) && ((piVar7[2] & 1U) != 0)) && (*piVar7 == 0x10)) &&
     (((uint)piVar7[2] >> 2 & 1) != 0)) {
    uVar8 = 0;
    iVar4 = 0;
    nl_addr_get(param_2);
    while( true ) {
      uVar1 = iVar4 + (int)uVar8;
      if ((uint)piVar7[3] <= uVar1) break;
      lVar6 = *(long *)(piVar7 + 6);
      lVar2 = (ulong)uVar1 * 8;
      lVar3 = uVar8 * 8;
      *(undefined8 *)(lVar6 + lVar3) = *(undefined8 *)(lVar6 + lVar2);
      if (iVar4 != 0) {
        *(undefined8 *)(lVar6 + lVar2) = 0;
      }
      iVar5 = nl_addr_cmp(param_2,*(undefined8 *)(lVar6 + lVar3));
      if (iVar5 == 0) {
        iVar4 = iVar4 + 1;
        nl_addr_put(*(undefined8 *)(*(long *)(piVar7 + 6) + lVar3));
        *(undefined8 *)(*(long *)(piVar7 + 6) + lVar3) = 0;
      }
      else {
        uVar8 = (ulong)((int)uVar8 + 1);
      }
    }
    nl_addr_put(param_2);
    piVar7[3] = piVar7[3] - iVar4;
    if (iVar4 < 0) {
      iVar4 = 0x7fffffff;
    }
  }
  else {
    iVar4 = -7;
  }
  return iVar4;
}

