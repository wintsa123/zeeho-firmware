// 功能：功能未能确认；可见对 CsrMessageQueuePop、CsrMessageQueuePush 的调用。
// rea decompile_all
// name: cancelDmMsg
// address: 0x3f0460
// body: available
// range: 0x3f0460-0x3f06df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int cancelDmMsg(long param_1,short param_2,short param_3,undefined8 param_4)

{
  short *psVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined8 local_2a8;
  short local_29a;
  short *local_298;
  undefined8 local_290;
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
  
  iVar4 = 0;
  local_290 = 0;
  local_2a8 = param_4;
LAB_003f04dc:
  do {
    cVar2 = CsrMessageQueuePop(param_1 + 0x38,&local_29a,&local_298);
    psVar1 = local_298;
    while( true ) {
      if (cVar2 == '\0') {
        *(undefined8 *)(param_1 + 0x38) = local_290;
        return iVar4;
      }
      local_298 = psVar1;
      if ((((iVar4 != 0) || (local_29a != 0x104)) || (*psVar1 != param_2)) || (param_2 != 1)) {
        CsrMessageQueuePush(&local_290,local_29a,psVar1);
        goto LAB_003f04dc;
      }
      cVar2 = ap_is_log_enable();
      if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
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
        snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
                 local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : MessageQueuePop free BT_CM_READ_REMOTE_NAME_REQ%s",
                (char *)&local_240,"goc Stack","\n");
        snprintf(acStack_200,0x200,"[%s]: [I][%s] : MessageQueuePop free BT_CM_READ_REMOTE_NAME_REQ"
                 ,(char *)&local_240,"goc Stack");
        printf_file_limit_size(acStack_200);
      }
      if ((psVar1[1] == param_3) && (cVar2 = CsrBtBdAddrEq(psVar1 + 2,&local_2a8), cVar2 != '\0'))
      break;
      CsrMessageQueuePush(&local_290,local_29a,local_298);
      cVar2 = CsrMessageQueuePop(param_1 + 0x38,&local_29a,&local_298);
      psVar1 = local_298;
    }
    iVar4 = 1;
    CsrPmemFree(local_298);
  } while( true );
}

