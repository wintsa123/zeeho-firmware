// 功能：功能未能确认；可见对 genl_family_alloc、genl_family_set_name 的调用。
// rea decompile_all
// name: FUN_00102a90
// address: 0x102a90
// body: available
// range: 0x102a90-0x102c27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51ce1162c7c91895515efe90c84bfdfbe9a16f5b04b26bc6989e761e457e35d6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x102b64 to 0x102580 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_00102a90(long param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  lVar2 = genl_family_alloc();
  if (lVar2 != 0) {
    genl_family_set_name(lVar2,param_2);
    lVar3 = nlmsg_alloc();
    if (lVar3 != 0) {
      lVar4 = nl_socket_get_cb(param_1);
      if (lVar4 != 0) {
        lVar5 = nl_cb_clone();
        nl_cb_put(lVar4);
        if (lVar5 != 0) {
          lVar4 = genlmsg_put(lVar3,0,0,0x10,0,0,3,1);
          if (lVar4 == 0) {
            fprintf(_stderr,"BUG at file position %s:%d:%s\n","lib/genl/ctrl.c",0x109,
                    "genl_ctrl_probe_by_name");
                    /* WARNING: Subroutine does not return */
            __assert_fail("0","lib/genl/ctrl.c",0x109,"genl_ctrl_probe_by_name");
          }
          iVar1 = nla_put_string(lVar3,2,param_2);
          if (((((-1 < iVar1) && (iVar1 = nl_cb_set(lVar5,0,3,FUN_00102a18,lVar2), -1 < iVar1)) &&
               (iVar1 = nl_send_auto_complete(param_1,lVar3), -1 < iVar1)) &&
              ((iVar1 = nl_recvmsgs(param_1,lVar5), -1 < iVar1 &&
               (((*(uint *)(param_1 + 0x28) >> 5 & 1) != 0 ||
                (iVar1 = nl_wait_for_ack(param_1), -1 < iVar1)))))) &&
             (iVar1 = genl_family_get_id(lVar2), iVar1 != 0)) {
            nlmsg_free(lVar3);
            nl_cb_put(lVar5);
            return lVar2;
          }
          nl_cb_put(lVar5);
        }
      }
      nlmsg_free(lVar3);
    }
    genl_family_put(lVar2);
  }
  return 0;
}

