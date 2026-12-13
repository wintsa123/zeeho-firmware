// 功能：功能未能确认；可见对 nla_nest_start、nla_put 的调用。
// rea decompile_all
// name: FUN_004be8d8
// address: 0x4be8d8
// body: available
// range: 0x4be8d8-0x4beb0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004be8d8(long *param_1,long param_2)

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
  FUN_0041654c(*(undefined8 *)(lVar8 + 0x58),2,"nl80211: scan request");
  *(byte *)(lVar8 + 0x300) = *(byte *)(lVar8 + 0x300) & 0xbf;
  lVar4 = FUN_004bde64(param_1,0x21,param_2);
  if (lVar4 == 0) {
    return -1;
  }
  if ((*(byte *)(param_2 + 0x134) & 1) != 0) {
    FUN_004161dc(2,"nl80211: P2P probe - mask SuppRates");
    lVar7 = nla_nest_start(lVar4,0x7d);
    if ((lVar7 != 0) && (iVar1 = nla_put(lVar4,0,8,&DAT_0050330b), iVar1 == 0)) {
      nla_nest_end(lVar4,lVar7);
      iVar1 = nla_put_flag(lVar4,0x87);
      if (iVar1 == 0) goto LAB_004be938;
    }
LAB_004bea24:
    iVar1 = -1;
    goto LAB_004beae8;
  }
LAB_004be938:
  puVar5 = *(undefined1 **)(param_2 + 0x158);
  if (puVar5 != (undefined1 *)0x0) {
    FUN_004161dc(2,"nl80211: Scan for a specific BSSID: %02x:%02x:%02x:%02x:%02x:%02x",*puVar5,
                 puVar5[1],puVar5[2],puVar5[3],puVar5[4],puVar5[5]);
    iVar1 = nla_put(lVar4,6,6,*(undefined8 *)(param_2 + 0x158));
    if (iVar1 != 0) goto LAB_004bea24;
  }
  iVar1 = FUN_004ae950(lVar8,lVar4,0,0);
  if (iVar1 == 0) {
LAB_004bea74:
    *(undefined4 *)(lVar8 + 0x2a0) = 1;
    uVar3 = 10;
    if (*(int *)(lVar8 + 0x29c) != 0) {
      uVar3 = 0x1e;
    }
    FUN_004161dc(2,"Scan requested (ret=%d) - scan timeout %d seconds",0,uVar3);
    FUN_0041bce8(FUN_004bddd4,lVar8,*(undefined8 *)(lVar8 + 0x58));
    lVar4 = 0;
    iVar1 = 0;
    FUN_0041bba8(uVar3,0,FUN_004bddd4,lVar8,*(undefined8 *)(lVar8 + 0x58));
    *(undefined4 *)(lVar8 + 0x53c) = 0x21;
  }
  else {
    pcVar6 = strerror(-iVar1);
    FUN_004161dc(2,"nl80211: Scan trigger failed: ret=%d (%s)",iVar1,pcVar6);
    if (((*(byte *)(lVar8 + 0x301) >> 3 & 1) != 0) &&
       (iVar2 = FUN_004ae7c0(*(undefined4 *)(lVar8 + 0x2e8)), iVar2 != 0)) {
      uVar3 = *(undefined4 *)(lVar8 + 0x2e8);
      iVar2 = FUN_004b5be0(param_1,2);
      if (iVar2 == 0) {
        iVar2 = FUN_004be8d8(param_1,param_2);
        if (iVar2 == 0) {
          *(undefined4 *)(lVar8 + 0x2ec) = uVar3;
          goto LAB_004bea74;
        }
        FUN_004b5be0(param_1,uVar3);
      }
    }
    lVar4 = 0;
  }
LAB_004beae8:
  nlmsg_free(lVar4);
  return iVar1;
}

