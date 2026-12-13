// 功能：功能未能确认；可见对 nla_nest_start、nla_put_u8 的调用。
// rea decompile_all
// name: FUN_00447b24
// address: 0x447b24
// body: available
// range: 0x447b24-0x447cc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00447b24(undefined8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar6 = *param_1;
  lVar2 = FUN_0044704c(param_1,0,2);
  if (lVar2 == 0) {
    return 0xffffffff;
  }
  lVar3 = nla_nest_start(lVar2,0x25);
  if ((lVar3 == 0) || (lVar4 = nla_nest_start(lVar2,1), lVar4 == 0)) goto LAB_00447c84;
  switch(param_2) {
  case 0:
    uVar5 = 0;
    break;
  case 1:
    uVar5 = 1;
    break;
  case 2:
    uVar5 = 2;
    break;
  case 3:
    uVar5 = 3;
    break;
  default:
    goto switchD_00447bac_default;
  }
  iVar1 = nla_put_u8(lVar2,1,uVar5);
  if (iVar1 == 0) {
switchD_00447bac_default:
    iVar1 = nla_put_u16(lVar2,2,(param_6 * 100 + 0x10) / 0x20);
    if ((((iVar1 == 0) && (iVar1 = nla_put_u16(lVar2,3,param_4), iVar1 == 0)) &&
        (iVar1 = nla_put_u16(lVar2,4,param_5), iVar1 == 0)) &&
       (iVar1 = nla_put_u8(lVar2,5,param_3), iVar1 == 0)) {
      nla_nest_end(lVar2,lVar4);
      nla_nest_end(lVar2,lVar3);
      iVar1 = FUN_0044497c(uVar6,lVar2,0,0);
      FUN_00427ff0(2,
                   "nl80211: TX queue param set: queue=%d aifs=%d cw_min=%d cw_max=%d burst_time=%d --> res=%d"
                   ,param_2,param_3,param_4,param_5,param_6,iVar1);
      if (iVar1 == 0) {
        return 0;
      }
      lVar2 = 0;
    }
  }
LAB_00447c84:
  nlmsg_free(lVar2);
  return 0xffffffff;
}

