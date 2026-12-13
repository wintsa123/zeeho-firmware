// 功能：功能未能确认；可见对 nl_cb_clone、nl_socket_get_fd 的调用。
// rea decompile_all
// name: FUN_004ad234
// address: 0x4ad234
// body: available
// range: 0x4ad234-0x4ad3bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004ad234(undefined8 *param_1,undefined8 param_2,long param_3,long param_4,long param_5)

{
  int iVar1;
  long lVar2;
  int local_8 [2];
  
  local_8[0] = -0xc;
  if (param_3 == 0) {
    local_8[0] = -0xc;
  }
  else {
    lVar2 = nl_cb_clone(*param_1);
    if (lVar2 != 0) {
      local_8[1] = 1;
      iVar1 = nl_socket_get_fd(param_2);
      setsockopt(iVar1,0x10e,0xb,local_8 + 1,4);
      local_8[0] = nl_send_auto_complete(param_2,param_3);
      if (-1 < local_8[0]) {
        local_8[0] = 1;
        nl_cb_err(lVar2,3,&LAB_004aad8c,local_8);
        nl_cb_set(lVar2,1,3,&LAB_004aa970,local_8);
        nl_cb_set(lVar2,4,3,&LAB_004aa964,local_8);
        if (param_4 != 0) {
          nl_cb_set(lVar2,0,3,param_4,param_5);
        }
        while (0 < local_8[0]) {
          iVar1 = nl_recvmsgs(param_2,lVar2);
          if (iVar1 < 0) {
            FUN_004161dc(3,"nl80211: %s->nl_recvmsgs failed: %d","send_and_recv",iVar1);
          }
        }
      }
    }
    nl_cb_put(lVar2);
    if (param_4 == 0 && param_5 == -1) {
      FUN_004ad1f8(param_3);
    }
    nlmsg_free(param_3);
  }
  return local_8[0];
}

