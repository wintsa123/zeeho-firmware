// 功能：功能未能确认；可见对 nla_put_u32、strerror 的调用。
// rea decompile_all
// name: FUN_004b0e24
// address: 0x4b0e24
// body: available
// range: 0x4b0e24-0x4b1003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004b0e24(long *param_1,long param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  char *pcVar5;
  
  FUN_004161dc(2,"nl80211: Connect (ifindex=%d)",(int)param_1[0xc]);
  lVar4 = FUN_004afe54(param_1,0,0x2e);
  if (lVar4 == 0) {
    return -1;
  }
  iVar2 = FUN_004ad4ac(param_1,param_2,lVar4);
  if (((iVar2 == 0) &&
      ((*(int *)(param_2 + 0xc4) != 2 || (iVar3 = nla_put_u32(lVar4,0x42,1), iVar3 == 0)))) &&
     ((*(int *)(param_2 + 0xc4) != 1 ||
      ((((ulong)param_1[0x11] >> 0x36 & 1) == 0 || (iVar3 = nla_put_u32(lVar4,0x42,2), iVar3 == 0)))
      ))) {
    uVar1 = *(uint *)(param_2 + 0x74);
    if ((uVar1 & 1) + (uVar1 >> 1 & 1) + (uVar1 >> 2 & 1) + (uVar1 >> 5 & 1) + (uVar1 >> 3 & 1) < 2)
    {
      iVar3 = FUN_004aaa24();
      FUN_004161dc(2,"  * Auth Type %d",iVar3);
      if ((iVar3 == 7) || (iVar3 = nla_put_u32(lVar4,0x35,iVar3), iVar3 != 0)) goto LAB_004b0f3c;
    }
    else {
      FUN_004161dc(2,"  * Leave out Auth Type for automatic selection");
    }
    iVar2 = FUN_004ab86c(param_2,lVar4);
    if (iVar2 == 0) {
      if (param_3 == 0) {
        iVar2 = FUN_004ae950(param_1,lVar4,0,0);
      }
      else {
        iVar2 = FUN_004ad234(*param_1 + 0x38,param_3,lVar4,0,0);
      }
      if (iVar2 == 0) {
        FUN_004161dc(2,"nl80211: Connect request send successfully");
      }
      else {
        pcVar5 = strerror(-iVar2);
        FUN_004161dc(2,"nl80211: MLME connect failed: ret=%d (%s)",iVar2,pcVar5);
      }
      lVar4 = 0;
    }
  }
LAB_004b0f3c:
  nlmsg_free(lVar4);
  return iVar2;
}

