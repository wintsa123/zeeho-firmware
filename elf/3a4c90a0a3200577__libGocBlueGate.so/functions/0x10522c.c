// 功能：功能未能确认；可见对 time、localtime 的调用。
// rea decompile_all
// name: GOCBT_AVRCP_SetPlayerAPPValue
// address: 0x10522c
// body: available
// range: 0x10522c-0x10535b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3aad52a8e1ea782048336b66ee89f9c9e0c386e8a7f615149a03f566f60606a6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x105358 to 0x1027f0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GOCBT_AVRCP_SetPlayerAPPValue(undefined8 param_1,uint param_2,ulong param_3)

{
  byte bVar1;
  int iVar2;
  tm *__tp;
  time_t local_30;
  ulong local_28 [5];
  
  local_28[4] = ___stack_chk_guard;
  iVar2 = get_log_level(&__stack_chk_guard,0);
  if (1 < iVar2) {
    local_30 = time((time_t *)0x0);
    local_28[0] = 0;
    local_28[1] = 0;
    local_28[2] = 0;
    local_28[3] = 0;
    __tp = localtime(&local_30);
    strftime((char *)local_28,0x20,"%Y-%m-%d %H:%M:%S",__tp);
    fprintf(_stdout,"[%s]: [I][%s  ] : %s id:%d, val:%d%s",(char *)local_28,"goc Api",
            "GOCBT_AVRCP_SetPlayerAPPValue",param_2,(int)(param_3 & 0xff),"\n");
  }
  local_28[0] = local_28[0] & 0xffffff0000000000;
  snprintf((char *)local_28,5,"%d%d",(ulong)param_2,param_3 & 0xff);
  bVar1 = cmd_write(param_1,&DAT_0010da18,local_28);
  if (local_28[4] != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar1 ^ 1);
  }
  return;
}

