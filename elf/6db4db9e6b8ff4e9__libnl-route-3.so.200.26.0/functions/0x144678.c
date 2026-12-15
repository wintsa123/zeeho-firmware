// 功能：功能未能确认；可见对 nl_cache_mngt_require_safe、nl_dump_line 的调用。
// rea decompile_all
// name: FUN_00144678
// address: 0x144678
// body: available
// range: 0x144678-0x14495f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00144678(long param_1,long param_2)

{
  char *pcVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined1 auStack_100 [256];
  
  lVar3 = nl_cache_mngt_require_safe("route/link");
  FUN_0014424c(param_1,param_2);
  nl_dump_line(param_2,&DAT_0014e986);
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 0xd & 1) != 0) {
    uVar4 = nl_addr2str(*(undefined8 *)(param_1 + 0xb0),auStack_100,0x100);
    nl_dump(param_2,"preferred-src %s ",uVar4);
  }
  if ((((uint)*(undefined8 *)(param_1 + 0x30) >> 4 & 1) != 0) && (*(char *)(param_1 + 0x3d) != -1))
  {
    uVar4 = rtnl_scope2str(*(char *)(param_1 + 0x3d),auStack_100,0x100);
    nl_dump(param_2,"scope %s ",uVar4);
  }
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 0xc & 1) != 0) {
    nl_dump(param_2,"priority %#x ",*(undefined4 *)(param_1 + 0x60));
  }
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 3 & 1) != 0) {
    uVar4 = rtnl_route_proto2str(*(undefined1 *)(param_1 + 0x3c),auStack_100,0x100);
    nl_dump(param_2,"protocol %s ",uVar4);
  }
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 9 & 1) != 0) {
    if (lVar3 == 0) {
      nl_dump(param_2,"iif %d ",*(undefined4 *)(param_1 + 0x5c));
    }
    else {
      uVar4 = rtnl_link_i2name(lVar3,*(undefined4 *)(param_1 + 0x5c),auStack_100,0x100);
      nl_dump(param_2,"iif %s ",uVar4);
    }
  }
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 8 & 1) != 0) {
    uVar4 = nl_addr2str(*(undefined8 *)(param_1 + 0x50),auStack_100,0x100);
    nl_dump(param_2,"src %s ",uVar4);
  }
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 0x12 & 1) != 0) {
    pcVar1 = "disabled";
    if (*(char *)(param_1 + 0x40) != '\0') {
      pcVar1 = "enabled";
    }
    nl_dump(param_2," ttl-propagate %s",pcVar1);
  }
  nl_dump(param_2,"\n");
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 0xf & 1) != 0) {
    for (puVar6 = *(undefined8 **)(param_1 + 0xb8); puVar6 != (undefined8 *)(param_1 + 0xb8);
        puVar6 = (undefined8 *)*puVar6) {
      nl_dump_line(param_2,&DAT_0014e986);
      *(undefined4 *)(param_2 + 0x44) = 0xffffffff;
      rtnl_route_nh_dump(puVar6 + -3,param_2);
      nl_dump(param_2,"\n");
    }
  }
  if ((((uint)*(undefined8 *)(param_1 + 0x30) >> 0x11 & 1) != 0) &&
     (iVar2 = *(int *)(param_1 + 0xd4), iVar2 != 0)) {
    uVar4 = nl_strerror_l(-iVar2);
    nl_dump_line(param_2,"    cacheinfo error %d (%s)\n",iVar2,uVar4);
  }
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 0xe & 1) != 0) {
    lVar5 = 0;
    nl_dump_line(param_2,"    metrics [");
    do {
      if ((1 << (ulong)((uint)lVar5 & 0x1f) & *(uint *)(param_1 + 0xa4)) != 0) {
        uVar4 = rtnl_route_metric2str((uint)lVar5 + 1,auStack_100,0x100);
        nl_dump(param_2,"%s %u ",uVar4,*(undefined4 *)(param_1 + lVar5 * 4 + 100));
      }
      lVar5 = lVar5 + 1;
    } while (lVar5 != 0x10);
    nl_dump(param_2,"]\n");
  }
  if (lVar3 != 0) {
    nl_cache_put(lVar3);
  }
  return;
}

