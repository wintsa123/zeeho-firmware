// 功能：功能未能确认；可见对 nl_dump、nl_cache_mngt_require_safe 的调用。
// rea decompile_all
// name: FUN_0013c7dc
// address: 0x13c7dc
// body: available
// range: 0x13c7dc-0x13ca23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0013c7dc(long param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  char *pcVar4;
  undefined1 auStack_40 [64];
  
  iVar1 = *(int *)(param_1 + 0x38);
  if (iVar1 == 10) {
    pcVar4 = "ipv6 ";
  }
  else if (iVar1 == 0x1c) {
    pcVar4 = "mpls ";
  }
  else {
    if (iVar1 != 2) {
      return;
    }
    pcVar4 = "ipv4 ";
  }
  nl_dump(param_2,pcVar4);
  if (*(int *)(param_1 + 0x3c) == -2) {
    pcVar4 = "default ";
  }
  else {
    if (*(int *)(param_1 + 0x3c) != -1) {
      lVar2 = nl_cache_mngt_require_safe("route/link");
      if (lVar2 == 0) {
        nl_dump(param_2,"dev %d ",*(undefined4 *)(param_1 + 0x3c));
      }
      else {
        uVar3 = rtnl_link_i2name(lVar2,*(undefined4 *)(param_1 + 0x3c),auStack_40,0x40);
        nl_dump(param_2,"dev %s ",uVar3);
        nl_cache_put(lVar2);
      }
      goto LAB_0013c844;
    }
    pcVar4 = "all ";
  }
  nl_dump(param_2,pcVar4);
LAB_0013c844:
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 3 & 1) != 0) {
    pcVar4 = "on";
    if (*(int *)(param_1 + 0x44) == 0) {
      pcVar4 = "off";
    }
    nl_dump(param_2,"forwarding %s ",pcVar4);
  }
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 2 & 1) != 0) {
    iVar1 = *(int *)(param_1 + 0x40);
    if (iVar1 == 0) {
      pcVar4 = "rp_filter off ";
    }
    else if (iVar1 == 1) {
      pcVar4 = "rp_filter strict ";
    }
    else if (iVar1 == 2) {
      pcVar4 = "rp_filter loose ";
    }
    else {
      pcVar4 = "rp_filter unknown-mode ";
    }
    nl_dump(param_2,pcVar4);
  }
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 4 & 1) != 0) {
    pcVar4 = "on";
    if (*(int *)(param_1 + 0x48) == 0) {
      pcVar4 = "off";
    }
    nl_dump(param_2,"mc_forwarding %s ",pcVar4);
  }
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 5 & 1) != 0) {
    nl_dump(param_2,"proxy_neigh %d ",*(undefined4 *)(param_1 + 0x4c));
  }
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 6 & 1) != 0) {
    pcVar4 = "on";
    if (*(int *)(param_1 + 0x50) == 0) {
      pcVar4 = "off";
    }
    nl_dump(param_2,"ignore_routes_with_linkdown %s ",pcVar4);
  }
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 7 & 1) != 0) {
    pcVar4 = "on";
    if (*(int *)(param_1 + 0x54) == 0) {
      pcVar4 = "off";
    }
    nl_dump(param_2,"input %s ",pcVar4);
  }
  nl_dump(param_2,"\n");
  return;
}

