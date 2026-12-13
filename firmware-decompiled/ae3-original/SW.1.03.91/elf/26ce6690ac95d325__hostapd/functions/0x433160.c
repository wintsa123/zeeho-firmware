// 功能：功能未能确认；可见对 strlen、nl_socket_alloc 的调用。
// rea decompile_all
// name: FUN_00433160
// address: 0x433160
// body: available
// range: 0x433160-0x4333a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00433160(char *param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  long lVar4;
  char *pcVar5;
  undefined8 uVar6;
  long local_8;
  
  local_8 = 0;
  FUN_00427ff0(2,"VLAN: vlan_add(if_name=%s, vid=%d, vlan_if_name=%s)",param_1,param_2,param_3);
  sVar3 = strlen(param_1);
  if (0x10 < sVar3 + 1) {
    param_3 = param_1;
LAB_004331b8:
    FUN_00427ff0(5,"VLAN: Interface name too long: \'%s\'",param_3);
    return 0xffffffff;
  }
  sVar3 = strlen(param_3);
  if (0x10 < sVar3 + 1) goto LAB_004331b8;
  lVar4 = nl_socket_alloc();
  if (lVar4 == 0) {
    pcVar5 = "VLAN: failed to open netlink socket";
LAB_00433214:
    FUN_00427ff0(5,pcVar5);
  }
  else {
    iVar1 = nl_connect(lVar4,0);
    if (iVar1 < 0) {
      param_1 = (char *)nl_geterror();
      pcVar5 = "VLAN: failed to connect to netlink: %s";
    }
    else {
      iVar1 = rtnl_link_get_kernel(lVar4,0,param_1,&local_8);
      if (iVar1 < 0) {
        pcVar5 = "VLAN: interface %s does not exist";
      }
      else {
        uVar2 = rtnl_link_get_ifindex(local_8);
        rtnl_link_put(local_8);
        local_8 = 0;
        iVar1 = rtnl_link_get_kernel(lVar4,0,param_3,&local_8);
        if (-1 < iVar1) {
          rtnl_link_put(local_8);
          local_8 = 0;
          uVar6 = 1;
          FUN_00427ff0(5,"VLAN: interface %s already exists",param_3);
          goto LAB_004332c8;
        }
        local_8 = rtnl_link_alloc();
        if (local_8 == 0) {
          pcVar5 = "VLAN: failed to allocate new link";
          goto LAB_00433214;
        }
        iVar1 = rtnl_link_set_type(local_8,"vlan");
        if (iVar1 < 0) {
          param_1 = (char *)nl_geterror();
          pcVar5 = "VLAN: failed to set link type: %s";
        }
        else {
          rtnl_link_set_link(local_8,uVar2);
          rtnl_link_set_name(local_8,param_3);
          iVar1 = rtnl_link_vlan_set_id(local_8,param_2);
          if (-1 < iVar1) {
            iVar1 = rtnl_link_add(lVar4,local_8,0x400);
            if (-1 < iVar1) {
              uVar6 = 0;
              goto LAB_004332c8;
            }
            uVar6 = nl_geterror();
            FUN_00427ff0(5,"VLAN: failed to create link %s for vlan %d on %s (%d): %s",param_3,
                         param_2,param_1,uVar2,uVar6);
            goto LAB_0043321c;
          }
          param_1 = (char *)nl_geterror();
          pcVar5 = "VLAN: failed to set link vlan id: %s";
        }
      }
    }
    FUN_00427ff0(5,pcVar5,param_1);
  }
LAB_0043321c:
  uVar6 = 0xffffffff;
LAB_004332c8:
  if (local_8 != 0) {
    rtnl_link_put();
  }
  if (lVar4 == 0) {
    return uVar6;
  }
  nl_socket_free(lVar4);
  return uVar6;
}

