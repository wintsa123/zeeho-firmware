// 功能：功能未能确认；可见对 nlmsg_alloc、snprintf 的调用。
// rea decompile_all
// name: FUN_00107bb8
// address: 0x107bb8
// body: available
// range: 0x107bb8-0x107d23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00107bb8(long param_1,undefined4 param_2,undefined8 *param_3,char *param_4,char *param_5)

{
  char *param0;
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 uVar4;
  char *__format;
  
  param0 = (char *)(param_1 + 0xe0);
  iVar1 = FUN_00107b34(param_2,param_5,param0);
  if (iVar1 != -1) {
    lVar3 = nlmsg_alloc();
    if (lVar3 == 0) {
      snprintf(param0,0x100,"%s: failed to allocate netlink msg",param_4);
    }
    else {
      uVar2 = genl_family_get_id(param_3[2]);
      genlmsg_put(lVar3,0,0,uVar2,0,0,8,0);
      iVar1 = nla_put(lVar3,3,4);
      if (iVar1 < 0) {
        snprintf(param0,0x100,"%s: nl_put failed deleting %s interface",param_4,param_5);
      }
      else {
        iVar1 = nl_send_auto_complete(*param_3,lVar3);
        if (iVar1 < 0) {
          uVar4 = nl_geterror(-iVar1);
          __format = "%s: nl_send_auto_complete failed deleting %s interface: %s";
        }
        else {
          iVar1 = nl_wait_for_ack(*param_3);
          if (-1 < iVar1) {
            nlmsg_free(lVar3);
            return 1;
          }
          uVar4 = nl_geterror(-iVar1);
          __format = "%s: nl_wait_for_ack failed adding %s interface: %s";
        }
        snprintf(param0,0x100,__format,param_4,param_5,uVar4);
      }
      nlmsg_free(lVar3);
    }
    iVar1 = -1;
  }
  return iVar1;
}

