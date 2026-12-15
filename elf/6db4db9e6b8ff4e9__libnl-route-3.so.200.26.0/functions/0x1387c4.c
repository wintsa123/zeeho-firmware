// 功能：功能未能确认；可见对 __assert_fail、nl_addr_get_family 的调用。
// rea decompile_all
// name: rtnl_link_vxlan_set_group
// address: 0x1387c4
// body: available
// range: 0x1387c4-0x1388db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x138840 to 0x11b9e0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 rtnl_link_vxlan_set_group(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  
  lVar6 = *(long *)(param_1 + 0x440);
  if (*(undefined ***)(param_1 + 0x2e0) != &PTR_s_vxlan_0016ab58) {
    fprintf(_stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/vxlan.c",0x311,
            "rtnl_link_vxlan_set_group","Link is not a vxlan link. set type \"vxlan\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/vxlan.c",0x311,"rtnl_link_vxlan_set_group");
  }
  iVar2 = nl_addr_get_family(param_2);
  if ((iVar2 == 2) && (iVar2 = nl_addr_get_len(param_2), iVar2 == 4)) {
    puVar4 = (undefined4 *)nl_addr_get_binary_addr(param_2);
    *(undefined4 *)(lVar6 + 4) = *puVar4;
    uVar3 = *(uint *)(lVar6 + 0x50) & 0xffffbfff | 2;
  }
  else {
    iVar2 = nl_addr_get_family(param_2);
    if ((iVar2 != 10) || (iVar2 = nl_addr_get_len(param_2), iVar2 != 0x10)) {
      return 0xfffffff9;
    }
    puVar5 = (undefined8 *)nl_addr_get_binary_addr(param_2);
    uVar1 = puVar5[1];
    *(undefined8 *)(lVar6 + 8) = *puVar5;
    *(undefined8 *)(lVar6 + 0x10) = uVar1;
    uVar3 = *(uint *)(lVar6 + 0x50) & 0xfffffffd | 0x4000;
  }
  *(uint *)(lVar6 + 0x50) = uVar3;
  return 0;
}

