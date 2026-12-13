// 功能：功能未能确认；可见对 nla_put_string、nla_put_u32 的调用。
// rea decompile_all
// name: FUN_004b4b6c
// address: 0x4b4b6c
// body: available
// range: 0x4b4b6c-0x4b4d57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_004b4b6c(long *param_1,char *param_2,int param_3,long param_4,int param_5,
                 undefined8 param_6,undefined8 param_7)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  char *pcVar5;
  
  FUN_004b4b40(param_3);
  FUN_004161dc(2,"nl80211: Create interface iftype %d (%s)");
  lVar3 = FUN_004aed9c(param_1[0x7b],0,7);
  if (((lVar3 != 0) && (iVar1 = nla_put_string(lVar3,4,param_2), iVar1 == 0)) &&
     (iVar1 = nla_put_u32(lVar3,5,param_3), iVar1 == 0)) {
    if (param_3 == 6) {
      lVar4 = nla_nest_start(lVar3,0x17);
      if ((lVar4 != 0) && (iVar1 = nla_put_flag(lVar3,5), iVar1 == 0)) {
        nla_nest_end(lVar3,lVar4);
LAB_004b4c30:
        iVar1 = nla_put_flag(lVar3,0xcc);
        if (iVar1 == 0) {
          uVar2 = FUN_004ae950(param_1,lVar3,param_6,param_7);
          if (uVar2 == 0) {
            if (param_3 == 10) {
              return 0;
            }
            uVar2 = if_nametoindex(param_2);
            FUN_004161dc(2,"nl80211: New interface %s created: ifindex=%d",param_2,uVar2);
            if (0 < (int)uVar2) {
              if (((*(byte *)((long)param_1 + 0x301) >> 3 & 1) != 0) || (param_3 - 4U < 3)) {
                FUN_004ae3e0(param_1,uVar2,0xffffffff);
              }
              if (param_4 == 0 || param_3 == 6) {
                return uVar2;
              }
              iVar1 = FUN_004bf7a0(*(undefined4 *)(*param_1 + 0x4c),param_2,param_4);
              if (iVar1 == 0) {
                return uVar2;
              }
              FUN_004b47e8(param_1,uVar2);
            }
            return 0xffffffff;
          }
          lVar3 = 0;
          goto LAB_004b4c60;
        }
      }
    }
    else if ((param_5 == 0) || (iVar1 = nla_put_u8(lVar3,0x53,param_5), iVar1 == 0))
    goto LAB_004b4c30;
  }
  uVar2 = 0xffffff97;
LAB_004b4c60:
  nlmsg_free(lVar3);
  pcVar5 = strerror(-uVar2);
  FUN_004161dc(5,"Failed to create interface %s: %d (%s)",param_2,uVar2,pcVar5);
  return uVar2;
}

