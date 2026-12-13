// 功能：功能未能确认；可见对 nl_cache_mngt_require_safe、nl_addr2str 的调用。
// rea decompile_all
// name: rtnl_route_nh_dump
// address: 0x13d518
// body: available
// range: 0x13d518-0x13d7ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void rtnl_route_nh_dump(undefined1 *param_1,uint *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined1 auStack_80 [128];
  
  if (*param_2 == 0) {
    lVar1 = nl_cache_mngt_require_safe("route/link");
    if ((*(uint *)(param_1 + 0x10) >> 7 & 1) != 0) {
      FUN_0013d800(*(undefined8 *)(param_1 + 0x40),param_2);
    }
    if ((*(uint *)(param_1 + 0x10) >> 5 & 1) != 0) {
      uVar2 = nl_addr2str(*(undefined8 *)(param_1 + 0x30),auStack_80,0x80);
      nl_dump(param_2,"as to %s ",uVar2);
    }
    nl_dump(param_2,&DAT_00151723);
    if ((*(uint *)(param_1 + 0x10) >> 6 & 1) != 0) {
      uVar2 = nl_addr2str(*(undefined8 *)(param_1 + 0x38),auStack_80,0x80);
      nl_dump(param_2," %s",uVar2);
    }
    if ((*(uint *)(param_1 + 0x10) >> 3 & 1) != 0) {
      uVar2 = nl_addr2str(*(undefined8 *)(param_1 + 8),auStack_80,0x80);
      nl_dump(param_2," %s",uVar2);
    }
    if ((*(uint *)(param_1 + 0x10) >> 2 & 1) != 0) {
      if (lVar1 == 0) {
        nl_dump(param_2," dev %d",*(undefined4 *)(param_1 + 4));
      }
      else {
        uVar2 = rtnl_link_i2name(lVar1,*(undefined4 *)(param_1 + 4),auStack_80,0x80);
        nl_dump(param_2," dev %s",uVar2);
      }
    }
    nl_dump(param_2,&DAT_0014e989);
  }
  else {
    if (2 < *param_2) {
      return;
    }
    if (param_2[0x11] != 0xffffffff) {
      return;
    }
    lVar1 = nl_cache_mngt_require_safe("route/link");
    nl_dump(param_2,"nexthop");
    if ((*(uint *)(param_1 + 0x10) >> 7 & 1) != 0) {
      FUN_0013d800(*(undefined8 *)(param_1 + 0x40),param_2);
    }
    if ((*(uint *)(param_1 + 0x10) >> 5 & 1) != 0) {
      uVar2 = nl_addr2str(*(undefined8 *)(param_1 + 0x30),auStack_80,0x80);
      nl_dump(param_2," as to %s",uVar2);
    }
    if ((*(uint *)(param_1 + 0x10) >> 6 & 1) != 0) {
      uVar2 = nl_addr2str(*(undefined8 *)(param_1 + 0x38),auStack_80,0x80);
      nl_dump(param_2," via %s",uVar2);
    }
    if ((*(uint *)(param_1 + 0x10) >> 3 & 1) != 0) {
      uVar2 = nl_addr2str(*(undefined8 *)(param_1 + 8),auStack_80,0x80);
      nl_dump(param_2," via %s",uVar2);
    }
    if ((*(uint *)(param_1 + 0x10) >> 2 & 1) != 0) {
      if (lVar1 == 0) {
        nl_dump(param_2," dev %d",*(undefined4 *)(param_1 + 4));
      }
      else {
        uVar2 = rtnl_link_i2name(lVar1,*(undefined4 *)(param_1 + 4),auStack_80,0x80);
        nl_dump(param_2," dev %s",uVar2);
      }
    }
    if ((*(uint *)(param_1 + 0x10) >> 1 & 1) != 0) {
      nl_dump(param_2," weight %u",param_1[2]);
    }
    if ((*(uint *)(param_1 + 0x10) >> 4 & 1) != 0) {
      nl_dump(param_2," realm %04x:%04x",*(uint *)(param_1 + 0x28) >> 0x10,
              *(uint *)(param_1 + 0x28) & 0xffff);
    }
    if ((*(uint *)(param_1 + 0x10) & 1) != 0) {
      uVar2 = rtnl_route_nh_flags2str(*param_1,auStack_80,0x80);
      nl_dump(param_2," <%s>",uVar2);
    }
  }
  if (lVar1 != 0) {
    nl_cache_put(lVar1);
  }
  return;
}

