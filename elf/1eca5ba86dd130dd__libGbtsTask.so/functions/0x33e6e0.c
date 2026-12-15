// 功能：功能未能确认；可见对 CsrSchedTimerCancel、gettimeofday 的调用。
// rea decompile_all
// name: delay_snd_next
// address: 0x33e6e0
// body: available
// range: 0x33e6e0-0x33ec23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void delay_snd_next(void)

{
  long lVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 *puVar5;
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
  
  lVar1 = pbapAppInstData;
  if (pbapAppInstData != 0) {
    if (*(int *)(pbapAppInstData + 0x160) == 0) {
      cVar2 = ap_is_log_enable();
    }
    else {
      CsrSchedTimerCancel(*(int *)(pbapAppInstData + 0x160),0,0);
      *(undefined4 *)(lVar1 + 0x160) = 0;
      cVar2 = ap_is_log_enable();
    }
    if ((cVar2 == '\0') || (iVar4 = get_log_level(), iVar4 < 2)) {
      cVar2 = *(char *)(lVar1 + 0x1c);
    }
    else {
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
      fprintf(_stdout,"[%s]: [I][%s] : delay_snd_next state:%d%s",(char *)&local_240,"goc Stack",
              (uint)*(byte *)(lVar1 + 0x1c),"\n");
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : delay_snd_next state:%d",(char *)&local_240,
               "goc Stack",(uint)*(byte *)(lVar1 + 0x1c));
      printf_file_limit_size(acStack_200);
      cVar2 = *(char *)(lVar1 + 0x1c);
    }
    if (cVar2 == '\x03') {
      cVar2 = is_hfp_call();
      if (cVar2 == '\0') {
        cVar2 = ap_is_log_enable();
        if ((cVar2 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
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
                   local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                   local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : pbap snd down cmd%s",(char *)&local_240,"goc Stack","\n")
          ;
          snprintf(acStack_200,0x200,"[%s]: [I][%s] : pbap snd down cmd",(char *)&local_240,
                   "goc Stack");
          printf_file_limit_size(acStack_200);
        }
        cVar2 = pbap_get_vcard_decode_type();
        if (cVar2 == '\0') {
          puVar5 = (undefined2 *)CsrPmemAlloc(4);
          *puVar5 = 3;
          *(undefined1 *)(puVar5 + 1) = *(undefined1 *)(lVar1 + 0x3c);
          CsrSchedMessagePut(CSR_BT_PAC_IFACEQUEUE,0x122,puVar5);
        }
        else {
          pbapQueueSendMsg(0,0,2);
        }
      }
      else {
        cVar2 = ap_is_log_enable();
        if ((cVar2 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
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
                   local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                   local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : pbap wait next%s",(char *)&local_240,"goc Stack","\n");
          snprintf(acStack_200,0x200,"[%s]: [I][%s] : pbap wait next",(char *)&local_240,"goc Stack"
                  );
          printf_file_limit_size(acStack_200);
        }
        uVar3 = CsrSchedTimerSetex(2000000,delay_snd_next,0,lVar1);
        *(undefined4 *)(lVar1 + 0x160) = uVar3;
      }
    }
    return;
  }
  cVar2 = ap_is_log_enable();
  if (cVar2 == '\0') {
    return;
  }
  iVar4 = get_log_level();
  if (iVar4 < 1) {
    return;
  }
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
  snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
           local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
           local_278.tm_sec,tStack_288.tv_usec / 1000);
  fprintf(_stderr,"[%s]: [E][%s] : pbap inst is null%s",(char *)&local_240,"goc Stack","\n");
  snprintf(acStack_200,0x200,"[%s]: [E][%s] : pbap inst is null",(char *)&local_240,"goc Stack");
  printf_file_limit_size(acStack_200);
  return;
}

