// 功能：发送 error。
// rea decompile_all
// name: send_error
// address: 0x435e18
// body: available
// range: 0x435e18-0x435fd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x435e78 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void send_error(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               long param_9,long param_10,int param_11,long param_12,undefined8 param_13,
               undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 uVar1;
  long lVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined1 *local_1e0;
  undefined1 *puStack_1d8;
  undefined8 *local_1d0;
  undefined8 uStack_1c8;
  undefined1 auStack_1a0 [256];
  undefined8 local_a0;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 local_70;
  undefined8 local_60;
  undefined8 local_50;
  undefined8 local_40;
  undefined8 local_30;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_a0 = param_1;
  local_90 = param_2;
  local_80 = param_3;
  local_70 = param_4;
  local_60 = param_5;
  local_50 = param_6;
  local_40 = param_7;
  local_30 = param_8;
  local_20 = param_13;
  uStack_18 = param_14;
  local_10 = param_15;
  uStack_8 = param_16;
  if (param_12 == 0) {
    LogCritical("AssertException: msg at %s:%d\naborting..\n","src/http/processor.c",200);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  auVar5 = get_status_string(param_11);
  if (*(long *)(auVar5._8_8_ + 0x20) != 0) {
    FUN_00434dd0();
    *(undefined8 *)(param_10 + 0x20) = 0;
  }
  StringBuffer_clear(*(undefined8 *)(param_10 + 0x30));
  set_content_type(param_10,"text/html");
  set_status(param_10,param_11);
  StringBuffer_append(*(undefined8 *)(param_10 + 0x30),
                      "<html><head><title>%d %s</title></head><body bgcolor=#FFFFFF><h2>%s</h2>",
                      param_11,auVar5._0_8_,auVar5._0_8_);
  local_1d0 = &local_20;
  uStack_1c8 = 0xffffff80ffffffe0;
  local_1e0 = (undefined1 *)register0x00000008;
  puStack_1d8 = (undefined1 *)register0x00000008;
  uVar1 = Str_vcat(param_12,&local_1e0);
  escapeHTML(*(undefined8 *)(param_10 + 0x30),uVar1);
  if (param_11 != 0x191) {
    lVar2 = Socket_getRemoteHost(*(undefined8 *)(param_9 + 8));
    if (lVar2 == 0) {
      pcVar3 = "";
    }
    else {
      pcVar3 = (char *)Socket_getRemoteHost(*(undefined8 *)(param_9 + 8));
    }
    LogError("HttpRequest: error -- client [%s]: %s %d %s\n",pcVar3,"HTTP/1.0",param_11,uVar1);
  }
  Mem_free(uVar1,"send_error","src/http/processor.c",0xde);
  uVar4 = *(undefined8 *)(param_10 + 0x30);
  uVar1 = FUN_00434f84(auStack_1a0);
  StringBuffer_append(uVar4,"<hr><a href=\'%s\'><font size=-1>%s</font></a></body></html>\r\n",
                      "http://mmonit.com/monit/",uVar1);
  return;
}

