// 功能：功能未能确认；可见对 __assert_fail、nl_addr_get_family 的调用。
// rea decompile_all
// name: rtnl_link_macvlan_add_macaddr
// address: 0x131c38
// body: available
// range: 0x131c38-0x131d5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x131cb8 to 0x11b9e0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 rtnl_link_macvlan_add_macaddr(long param_1,undefined8 param_2)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  undefined8 uVar4;
  int *piVar5;
  
  piVar5 = *(int **)(param_1 + 0x440);
  if (*(undefined ***)(param_1 + 0x2e0) != &PTR_DAT_0016a6a8) {
    fprintf(_stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/macvlan.c",0x231,
            "rtnl_link_macvlan_add_macaddr",
            "Link is not a macvlan link. set type \"macvlan\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/macvlan.c",0x231,"rtnl_link_macvlan_add_macaddr");
  }
  iVar2 = nl_addr_get_family(param_2);
  if ((((iVar2 == 0x1a) && ((piVar5[2] & 1U) != 0)) && (*piVar5 == 0x10)) &&
     ((((uint)piVar5[2] >> 2 & 1) != 0 && (piVar5[3] != -1)))) {
    pvVar3 = realloc(*(void **)(piVar5 + 6),(ulong)(piVar5[3] + 1) << 3);
    if (pvVar3 == (void *)0x0) {
      uVar4 = 0xfffffffb;
    }
    else {
      uVar1 = piVar5[3];
      *(void **)(piVar5 + 6) = pvVar3;
      uVar4 = nl_addr_clone(param_2);
      *(undefined8 *)((long)pvVar3 + (ulong)uVar1 * 8) = uVar4;
      piVar5[3] = piVar5[3] + 1;
      piVar5[2] = piVar5[2] | 4;
      uVar4 = 0;
    }
  }
  else {
    uVar4 = 0xfffffff9;
  }
  return uVar4;
}

