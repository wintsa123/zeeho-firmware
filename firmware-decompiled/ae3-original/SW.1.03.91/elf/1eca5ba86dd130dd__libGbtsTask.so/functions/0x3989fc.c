// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: CsrBtAvrcpUtilNewConnEstablished
// address: 0x3989fc
// body: available
// range: 0x3989fc-0x398c17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtAvrcpUtilNewConnEstablished(undefined2 *param_1,long param_2,byte param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  timeval tStack_288;
  tm local_278;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  char acStack_200 [512];
  
  cVar1 = ap_is_log_enable();
  if ((cVar1 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
    local_240 = 0;
    uStack_238 = 0;
    local_230 = 0;
    uStack_228 = 0;
    local_220 = 0;
    uStack_218 = 0;
    local_210 = 0;
    uStack_208 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : %s incoming:%d%s",(char *)&local_240,"goc Stack",
            "CsrBtAvrcpUtilNewConnEstablished",(uint)param_3,"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s incoming:%d",(char *)&local_240,"goc Stack",
             "CsrBtAvrcpUtilNewConnEstablished",(uint)param_3);
    printf_file_limit_size(acStack_200);
  }
  if (param_3 == 0) {
    *(undefined1 *)(param_2 + 0x91) = 2;
    CsrBtAvrcpConnectCfmSend
              (*param_1,param_2 + 0x10,*(undefined2 *)(param_2 + 0x24),
               *(undefined1 *)(param_2 + 0x18),*(undefined8 *)(param_1 + 0x24),
               *(undefined8 *)(param_1 + 0x28),0xffff8000,0x11,*(undefined4 *)(param_2 + 0x20));
  }
  else {
    *(char *)(param_1 + 0xd) = *(char *)(param_1 + 0xd) + '\x01';
    *(undefined1 *)(param_2 + 0x91) = 1;
    CsrBtAvrcpConnectIndSend
              (*param_1,param_2 + 0x10,*(undefined2 *)(param_2 + 0x24),
               *(undefined1 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x20));
    CsrBtAvrcpSdpSearchStart(param_1,param_2);
  }
  *(undefined1 *)(param_2 + 0x28) = 1;
  *(undefined1 *)((long)param_1 + 0x1b) = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  uVar2 = CsrSchedTimerSet(3000000,CsrBtAvrcpLpTimeout,*(undefined2 *)(param_2 + 0x20),param_1);
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  return;
}

