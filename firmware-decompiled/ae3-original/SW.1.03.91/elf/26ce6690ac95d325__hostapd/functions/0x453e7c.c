// 功能：功能未能确认；可见对 nla_nest_start、nla_put 的调用。
// rea decompile_all
// name: FUN_00453e7c
// address: 0x453e7c
// body: available
// range: 0x453e7c-0x4541c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00453e7c(long *param_1,undefined4 param_2,undefined8 *param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  
  lVar8 = *param_1;
  lVar2 = FUN_00444dc8(param_1,0,param_2);
  if (lVar2 == 0) {
    return 0;
  }
  if (param_3[0x20] == 0) {
    FUN_00427ff0(2,"nl80211: Passive scan requested");
  }
  else {
    lVar3 = nla_nest_start(lVar2,0x2d);
    if (lVar3 == 0) goto LAB_00454064;
    puVar6 = param_3;
    for (uVar9 = 0; uVar9 < (ulong)param_3[0x20]; uVar9 = uVar9 + 1) {
      FUN_004280ec(1,"nl80211: Scan SSID",*puVar6,puVar6[1]);
      iVar1 = nla_put(lVar2,(int)uVar9 + 1,puVar6[1],*puVar6);
      if (iVar1 != 0) goto LAB_00454064;
      puVar6 = puVar6 + 2;
    }
    nla_nest_end(lVar2,lVar3);
  }
  if (param_3[0x21] != 0) {
    FUN_00428090(1,"nl80211: Scan extra IEs",param_3[0x21],param_3[0x22]);
    iVar1 = nla_put(lVar2,0x2a,*(undefined4 *)(param_3 + 0x22),param_3[0x21]);
    if (iVar1 != 0) goto LAB_00454064;
  }
  if (param_3[0x23] != 0) {
    lVar3 = nla_nest_start(lVar2,0x2c);
    if (lVar3 == 0) goto LAB_00454064;
    for (lVar7 = 0; *(int *)(param_3[0x23] + lVar7 * 4) != 0; lVar7 = lVar7 + 1) {
      FUN_00427ff0(1,"nl80211: Scan frequency %u MHz");
      iVar1 = nla_put_u32(lVar2,(int)lVar7 + 1,*(undefined4 *)(param_3[0x23] + lVar7 * 4));
      if (iVar1 != 0) goto LAB_00454064;
    }
    nla_nest_end(lVar2,lVar3);
  }
  free(*(void **)(lVar8 + 0x3c8));
  *(undefined8 *)(lVar8 + 0x3c8) = param_3[0x24];
  param_3[0x24] = 0;
  *(undefined8 *)(lVar8 + 0x3d0) = param_3[0x25];
  if ((*(byte *)((long)param_3 + 0x134) >> 1 & 1) == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = 2;
    FUN_00427ff0(2,"nl80211: Add NL80211_SCAN_FLAG_FLUSH");
  }
  if (((*(byte *)((long)param_3 + 0x134) >> 2 & 1) != 0) &&
     ((*(byte *)(lVar8 + 0x302) >> 3 & 1) != 0)) {
    uVar5 = uVar5 | 1;
    FUN_00427ff0(2,"nl80211: Add NL80211_SCAN_FLAG_LOW_PRIORITY");
  }
  if ((*(byte *)((long)param_3 + 0x134) >> 3 & 1) != 0) {
    FUN_00427ff0(2,"nl80211: Add NL80211_SCAN_FLAG_RANDOM_ADDR");
    puVar4 = (undefined1 *)param_3[0x27];
    uVar5 = uVar5 | 8;
    if (puVar4 != (undefined1 *)0x0) {
      FUN_00427ff0(2,"nl80211: MAC address: %02x:%02x:%02x:%02x:%02x:%02x",*puVar4,puVar4[1],
                   puVar4[2],puVar4[3],puVar4[4],puVar4[5]);
      iVar1 = nla_put(lVar2,6,6,param_3[0x27]);
      if (iVar1 != 0) goto LAB_00454064;
    }
    puVar4 = (undefined1 *)param_3[0x28];
    if (puVar4 != (undefined1 *)0x0) {
      FUN_00427ff0(2,"nl80211: MAC address mask: %02x:%02x:%02x:%02x:%02x:%02x",*puVar4,puVar4[1],
                   puVar4[2],puVar4[3],puVar4[4],puVar4[5]);
      iVar1 = nla_put(lVar2,0xd7,6,param_3[0x28]);
      if (iVar1 != 0) goto LAB_00454064;
    }
  }
  if ((*(short *)(param_3 + 0x2d) == 0) ||
     ((((*(uint *)(lVar8 + 0xe4) >> 5 & 1) != 0 && (iVar1 = nla_put_u16(lVar2,0xeb), iVar1 == 0)) &&
      (((*(byte *)((long)param_3 + 0x16a) & 1) == 0 ||
       (iVar1 = nla_put_flag(lVar2,0xec), iVar1 == 0)))))) {
    if ((*(byte *)((long)param_3 + 0x171) & 1) == 0) {
      if (uVar5 == 0) {
        return lVar2;
      }
    }
    else {
      FUN_00427ff0(2,"nl80211: Add NL80211_SCAN_FLAG_FILS_MAX_CHANNEL_TIME");
      uVar5 = uVar5 | 0xf0;
      FUN_00427ff0(2,"nl80211: Add NL80211_SCAN_FLAG_ACCEPT_BCAST_PROBE_RESP");
      FUN_00427ff0(2,"nl80211: Add NL80211_SCAN_FLAG_OCE_PROBE_REQ_MIN_TX_RATE");
      FUN_00427ff0(2,"nl80211: Add NL80211_SCAN_FLAG_OCE_PROBE_REQ_DEFERRAL_SUPPRESSION");
    }
    iVar1 = nla_put_u32(lVar2,0x9e,uVar5);
    if (iVar1 == 0) {
      return lVar2;
    }
  }
LAB_00454064:
  nlmsg_free(lVar2);
  return 0;
}

