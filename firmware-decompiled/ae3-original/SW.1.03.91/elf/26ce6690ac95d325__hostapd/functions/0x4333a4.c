// 功能：功能未能确认；可见对 nl_socket_alloc、nl_connect 的调用。
// rea decompile_all
// name: FUN_004333a4
// address: 0x4333a4
// body: available
// range: 0x4333a4-0x43349f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004333a4(undefined8 param_1)

{
  int iVar1;
  long lVar2;
  char *pcVar3;
  undefined8 uVar4;
  long local_8;
  
  local_8 = 0;
  FUN_00427ff0(2,"VLAN: vlan_rem(if_name=%s)",param_1);
  lVar2 = nl_socket_alloc();
  if (lVar2 == 0) {
    FUN_00427ff0(5,"VLAN: failed to open netlink socket");
  }
  else {
    iVar1 = nl_connect(lVar2,0);
    if (iVar1 < 0) {
      param_1 = nl_geterror();
      pcVar3 = "VLAN: failed to connect to netlink: %s";
    }
    else {
      iVar1 = rtnl_link_get_kernel(lVar2,0,param_1,&local_8);
      if (-1 < iVar1) {
        uVar4 = 0;
        iVar1 = rtnl_link_delete(lVar2,local_8);
        if (-1 < iVar1) goto LAB_004333f0;
        uVar4 = nl_geterror();
        FUN_00427ff0(5,"VLAN: failed to remove link %s: %s",param_1,uVar4);
        goto LAB_004333ec;
      }
      pcVar3 = "VLAN: interface %s does not exists";
    }
    FUN_00427ff0(5,pcVar3,param_1);
  }
LAB_004333ec:
  uVar4 = 0xffffffff;
LAB_004333f0:
  if (local_8 != 0) {
    rtnl_link_put();
  }
  if (lVar2 != 0) {
    nl_socket_free(lVar2);
  }
  return uVar4;
}

