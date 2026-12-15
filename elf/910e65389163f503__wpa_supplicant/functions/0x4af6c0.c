// 功能：功能未能确认；可见对 nla_put_u32、nla_put_flag 的调用。
// rea decompile_all
// name: FUN_004af6c0
// address: 0x4af6c0
// body: available
// range: 0x4af6c0-0x4af92b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004af6c0(long *param_1,int param_2,int param_3,undefined8 param_4,ulong param_5,
                undefined8 *param_6,int param_7,int param_8,int param_9,long param_10,int param_11)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  long lVar5;
  undefined8 local_8;
  
  lVar5 = *param_1;
  FUN_004161dc(1,"nl80211: CMD_FRAME freq=%u wait=%u no_cck=%d no_ack=%d offchanok=%d",param_2,
               param_3,param_7,param_8,param_9);
  FUN_004162a8(1,"CMD_FRAME",param_4,param_5);
  lVar3 = FUN_004aed9c(param_1,0,0x3b);
  if ((((((lVar3 == 0) || ((param_2 != 0 && (iVar2 = nla_put_u32(lVar3,0x26,param_2), iVar2 != 0))))
        || ((param_3 != 0 && (iVar2 = nla_put_u32(lVar3,0x57,param_3), iVar2 != 0)))) ||
       ((param_9 != 0 &&
        (((((uint)*(undefined8 *)(lVar5 + 0x88) >> 0xf & 1) != 0 ||
          ((*(byte *)(lVar5 + 0x301) >> 6 & 1) != 0)) &&
         (iVar2 = nla_put_flag(lVar3,0x6c), iVar2 != 0)))))) ||
      (((param_7 != 0 && (iVar2 = nla_put_flag(lVar3,0x87), iVar2 != 0)) ||
       ((param_8 != 0 && (iVar2 = nla_put_flag(lVar3,0x8e), iVar2 != 0)))))) ||
     (((param_10 != 0 && (iVar2 = nla_put(lVar3,0xcd,param_11 << 1,param_10), iVar2 != 0)) ||
      (iVar2 = nla_put(lVar3,0x33,param_5 & 0xffffffff,param_4), iVar2 != 0)))) {
    iVar2 = -1;
  }
  else {
    local_8 = 0;
    iVar2 = FUN_004ae950(lVar5,lVar3,&LAB_004ac79c);
    if (iVar2 == 0) {
      pcVar4 = " (no ACK)";
      if (param_8 == 0) {
        pcVar4 = "";
      }
      FUN_004161dc(1,"nl80211: Frame TX command accepted%s; cookie 0x%llx",pcVar4,0);
      if (param_6 != (undefined8 *)0x0) {
        if (param_8 != 0) {
          local_8 = 0xffffffffffffffff;
        }
        *param_6 = local_8;
      }
      if (*(int *)(lVar5 + 0x3c0) == 0x14) {
        FUN_004161dc(2,"nl80211: Drop oldest pending send action cookie 0x%llx",
                     *(undefined8 *)(lVar5 + 800));
        memmove((void *)(lVar5 + 800),(void *)(lVar5 + 0x328),0x98);
        *(int *)(lVar5 + 0x3c0) = *(int *)(lVar5 + 0x3c0) + -1;
      }
      uVar1 = *(uint *)(lVar5 + 0x3c0);
      *(undefined8 *)(lVar5 + (ulong)uVar1 * 8 + 800) = 0;
      *(uint *)(lVar5 + 0x3c0) = uVar1 + 1;
    }
    else {
      pcVar4 = strerror(-iVar2);
      FUN_004161dc(2,"nl80211: Frame command failed: ret=%d (%s) (freq=%u wait=%u)",iVar2,pcVar4,
                   param_2,param_3);
    }
    lVar3 = 0;
  }
  nlmsg_free(lVar3);
  return iVar2;
}

