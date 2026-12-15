// 功能：功能未能确认；可见对 nla_nest_start、nla_put 的调用。
// rea decompile_all
// name: FUN_004aea1c
// address: 0x4aea1c
// body: available
// range: 0x4aea1c-0x4aeb53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004aea1c(long param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  char *pcVar5;
  
  pcVar5 = "NL80211_TXRATE_LEGACY=OFDM-only";
  if (param_3 == 0) {
    pcVar5 = "no NL80211_TXRATE_LEGACY constraint";
  }
  FUN_004161dc(2,"nl80211: NL80211_CMD_SET_TX_BITRATE_MASK (ifindex=%d %s)",param_2,pcVar5);
  lVar2 = FUN_004ae998(param_1,param_2,0,0x39);
  if (lVar2 != 0) {
    lVar3 = nla_nest_start(lVar2,0x5a);
    if (((lVar3 != 0) && (lVar4 = nla_nest_start(lVar2,0), lVar4 != 0)) &&
       ((param_3 == 0 || (iVar1 = nla_put(lVar2,1,8,&DAT_0050330b), iVar1 == 0)))) {
      nla_nest_end(lVar2,lVar4);
      nla_nest_end(lVar2,lVar3);
      iVar1 = FUN_004ae950(param_1,lVar2,0,0);
      if (iVar1 == 0) {
        *(byte *)(param_1 + 0x300) = *(byte *)(param_1 + 0x300) & 0xfe | (byte)param_3 & 1;
        return 0;
      }
      pcVar5 = strerror(-iVar1);
      FUN_004161dc(2,"nl80211: Set TX rates failed: ret=%d (%s)",iVar1,pcVar5);
      return iVar1;
    }
    nlmsg_free(lVar2);
  }
  return -1;
}

