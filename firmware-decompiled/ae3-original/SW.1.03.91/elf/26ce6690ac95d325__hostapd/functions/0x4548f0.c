// 功能：功能未能确认；可见对 nla_nest_start、nla_put 的调用。
// rea decompile_all
// name: FUN_004548f0
// address: 0x4548f0
// body: available
// range: 0x4548f0-0x454b27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004548f0(long *param_1,long param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  undefined1 *puVar5;
  char *pcVar6;
  long lVar7;
  long lVar8;
  
  lVar8 = *param_1;
  FUN_00428244(*(undefined8 *)(lVar8 + 0x58),2,"nl80211: scan request");
  *(byte *)(lVar8 + 0x300) = *(byte *)(lVar8 + 0x300) & 0xbf;
  lVar4 = FUN_00453e7c(param_1,0x21,param_2);
  if (lVar4 == 0) {
    return -1;
  }
  if ((*(byte *)(param_2 + 0x134) & 1) != 0) {
    FUN_00427ff0(2,"nl80211: P2P probe - mask SuppRates");
    lVar7 = nla_nest_start(lVar4,0x7d);
    if ((lVar7 != 0) && (iVar1 = nla_put(lVar4,0,8,&DAT_00481d0b), iVar1 == 0)) {
      nla_nest_end(lVar4,lVar7);
      iVar1 = nla_put_flag(lVar4,0x87);
      if (iVar1 == 0) goto LAB_00454950;
    }
LAB_00454a3c:
    iVar1 = -1;
    goto LAB_00454b00;
  }
LAB_00454950:
  puVar5 = *(undefined1 **)(param_2 + 0x158);
  if (puVar5 != (undefined1 *)0x0) {
    FUN_00427ff0(2,"nl80211: Scan for a specific BSSID: %02x:%02x:%02x:%02x:%02x:%02x",*puVar5,
                 puVar5[1],puVar5[2],puVar5[3],puVar5[4],puVar5[5]);
    iVar1 = nla_put(lVar4,6,6,*(undefined8 *)(param_2 + 0x158));
    if (iVar1 != 0) goto LAB_00454a3c;
  }
  iVar1 = FUN_0044497c(lVar8,lVar4,0,0);
  if (iVar1 == 0) {
LAB_00454a8c:
    *(undefined4 *)(lVar8 + 0x2a0) = 1;
    uVar3 = 10;
    if (*(int *)(lVar8 + 0x29c) != 0) {
      uVar3 = 0x1e;
    }
    FUN_00427ff0(2,"Scan requested (ret=%d) - scan timeout %d seconds",0,uVar3);
    FUN_00426024(FUN_00453dec,lVar8,*(undefined8 *)(lVar8 + 0x58));
    lVar4 = 0;
    iVar1 = 0;
    FUN_00425ee4(uVar3,0,FUN_00453dec,lVar8,*(undefined8 *)(lVar8 + 0x58));
    *(undefined4 *)(lVar8 + 0x53c) = 0x21;
  }
  else {
    pcVar6 = strerror(-iVar1);
    FUN_00427ff0(2,"nl80211: Scan trigger failed: ret=%d (%s)",iVar1,pcVar6);
    if (((*(byte *)(lVar8 + 0x301) >> 3 & 1) != 0) &&
       (iVar2 = FUN_004447ec(*(undefined4 *)(lVar8 + 0x2e8)), iVar2 != 0)) {
      uVar3 = *(undefined4 *)(lVar8 + 0x2e8);
      iVar2 = FUN_0044bbf8(param_1,2);
      if (iVar2 == 0) {
        iVar2 = FUN_004548f0(param_1,param_2);
        if (iVar2 == 0) {
          *(undefined4 *)(lVar8 + 0x2ec) = uVar3;
          goto LAB_00454a8c;
        }
        FUN_0044bbf8(param_1,uVar3);
      }
    }
    lVar4 = 0;
  }
LAB_00454b00:
  nlmsg_free(lVar4);
  return iVar1;
}

