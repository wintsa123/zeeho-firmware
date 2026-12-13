// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: le_advertise_setadvdata
// address: 0x553644
// body: available
// range: 0x553644-0x553b33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 le_advertise_setadvdata(byte param_1,void *param_2,byte param_3)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  void *pvVar4;
  undefined1 uVar5;
  long lVar6;
  uint param5;
  void *pvVar7;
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
  param5 = (uint)param_1;
  if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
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
    fprintf(_stdout,"[%s]: [I][%s] : %s connectionId:%d,len:%d%s",(char *)&local_240,"goc Stack",
            "le_advertise_setadvdata",param5,(uint)param_3,"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s connectionId:%d,len:%d",(char *)&local_240,
             "goc Stack","le_advertise_setadvdata",param5,(uint)param_3);
    printf_file_limit_size(acStack_200);
  }
  if (leBrowserAppInstCount <= (int)(uint)param_1) {
    cVar1 = ap_is_log_enable();
    if ((cVar1 != '\0') && (iVar2 = get_log_level(), 0 < iVar2)) {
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
      fprintf(_stderr,"[%s]: [E][%s] : %s connection:%d error%s",(char *)&local_240,"goc Stack",
              "le_advertise_setadvdata",param5,"\n");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : %s connection:%d error",(char *)&local_240,
               "goc Stack","le_advertise_setadvdata",param5);
      printf_file_limit_size(acStack_200);
    }
    return 0;
  }
  if (0x20 < param_3) {
    param_3 = 0x20;
  }
  lVar6 = (&leBrowserAppInstData)[(int)param5];
  *(byte *)(lVar6 + 0x9c) = param_3;
  memcpy((void *)(lVar6 + 0x7c),param_2,(ulong)param_3);
  cVar1 = ap_is_log_enable();
  if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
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
    fprintf(_stdout,"[%s]: [I][%s] : set adv data%s",(char *)&local_240,"goc Stack","\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : set adv data",(char *)&local_240,"goc Stack");
    printf_file_limit_size(acStack_200);
  }
  pvVar7 = (void *)0x0;
  if (*(char *)(lVar6 + 0x9c) == '\0') {
    cVar1 = *(char *)(lVar6 + 0xbd);
  }
  else {
    pvVar7 = (void *)CsrPmemAlloc(*(char *)(lVar6 + 0x9c));
    pvVar7 = memset(pvVar7,0,(ulong)*(byte *)(lVar6 + 0x9c));
    memcpy(pvVar7,(void *)(lVar6 + 0x7c),(ulong)*(byte *)(lVar6 + 0x9c));
    cVar1 = *(char *)(lVar6 + 0xbd);
  }
  pvVar4 = (void *)0x0;
  uVar5 = 0;
  if (cVar1 != '\0') {
    pvVar4 = (void *)CsrPmemAlloc(cVar1);
    pvVar4 = memset(pvVar4,0,(ulong)*(byte *)(lVar6 + 0xbd));
    pvVar4 = memcpy(pvVar4,(void *)(lVar6 + 0x9d),(ulong)*(byte *)(lVar6 + 0xbd));
    uVar5 = *(undefined1 *)(lVar6 + 0xbd);
  }
  *(undefined1 *)(lVar6 + 0xc4) = 1;
  uVar3 = CsrBtGattAdvertiseReq_struct
                    (*(undefined4 *)(lVar6 + 0x20),1,0,*(undefined1 *)(lVar6 + 0x9c),pvVar7,uVar5,
                     pvVar4);
  CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar3);
  ap_send_le_adver_status(param_1,3,0,*(undefined1 *)(lVar6 + 0x20),0,0);
  return 1;
}

