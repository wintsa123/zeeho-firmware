// 功能：功能未能确认；可见对 strcmp、hfp_get_connection 的调用。
// rea decompile_all
// name: hfp_dial
// address: 0x30644c
// body: available
// range: 0x30644c-0x306feb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6efa00 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 hfp_dial(uint *param_1,char *param_2)

{
  long lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  FILE *param0;
  char cVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  size_t sVar9;
  void *__dest;
  undefined2 *puVar10;
  char *param3;
  long lVar11;
  char *pcVar12;
  ulong uVar13;
  long lVar14;
  undefined1 auVar15 [16];
  timeval tStack_2c0;
  timeval local_2b0;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined2 local_280;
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
  
  lVar1 = hfAppInstData;
  iVar7 = strcmp(param_2,"*#29663177#*");
  if (iVar7 == 0) {
    bVar6 = hfp_get_connection(param_1);
    local_280 = 0;
    local_2b0.tv_sec = 0;
    local_2b0.tv_usec = 0;
    local_2a0 = 0;
    uStack_298 = 0;
    local_290 = 0;
    uStack_288 = 0;
    pcVar12 = (char *)profile_driver_version();
    param3 = (char *)gbts_version();
    sprintf((char *)&local_2b0,"%s%s",pcVar12,param3);
    sVar9 = strlen((char *)&local_2b0);
    pcVar12 = (char *)(lVar1 + (ulong)bVar6 * 0x3b8 + 0x177);
    memcpy(pcVar12,&local_2b0,sVar9);
    cVar5 = ap_is_log_enable();
    if ((cVar5 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
      local_230 = 0;
      uStack_228 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_2c0,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_2c0.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_2c0.tv_usec / 1000);
      sVar9 = strlen((char *)&local_2b0);
      fprintf(_stdout,"[%s]: [I][%s] : clccind 1:%s,%s,%ld%s",(char *)&local_240,"goc Stack",pcVar12
              ,(char *)&local_2b0,sVar9,"\n");
      sVar9 = strlen((char *)&local_2b0);
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : clccind 1:%s,%s,%ld",(char *)&local_240,
               "goc Stack",pcVar12,(char *)&local_2b0,sVar9);
      printf_file_limit_size(acStack_200);
    }
    lVar1 = lVar1 + (ulong)bVar6 * 0x3b8;
    *(undefined1 *)(lVar1 + 0x1b8) = 2;
    *(undefined1 *)(lVar1 + 0x1b7) = 0;
    *(undefined1 *)(lVar1 + 0x1b9) = 0;
    *(undefined1 *)(lVar1 + 0x1ba) = 0;
    ap_send_calling(param_1,&local_2b0,1);
    CsrSchedTimerSet(1000000,FUN_00302fbc,bVar6,0);
    return 1;
  }
  if (lVar1 == 0) {
    cVar5 = ap_is_log_enable();
    if (cVar5 == '\0') {
      return 0;
    }
    iVar7 = get_log_level();
    if (iVar7 < 1) {
      return 0;
    }
    local_230 = 0;
    uStack_228 = 0;
    local_240 = 0;
    uStack_238 = 0;
    local_220 = 0;
    uStack_218 = 0;
    local_210 = 0;
    uStack_208 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday(&local_2b0,(__timezone_ptr_t)0x0);
    localtime_r(&local_2b0.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,local_2b0.tv_usec / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : hf stack not start%s",(char *)&local_240,"goc Stack","\n");
    snprintf(acStack_200,0x200,"[%s]: [E][%s] : hf stack not start",(char *)&local_240,"goc Stack");
    printf_file_limit_size(acStack_200);
    return 0;
  }
  cVar5 = ap_is_log_enable();
  if ((cVar5 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
    local_230 = 0;
    uStack_228 = 0;
    local_240 = 0;
    uStack_238 = 0;
    local_220 = 0;
    uStack_218 = 0;
    local_210 = 0;
    uStack_208 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday(&local_2b0,(__timezone_ptr_t)0x0);
    localtime_r(&local_2b0.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,local_2b0.tv_usec / 1000);
    param0 = _stdout;
    if (param_1 == (uint *)0x0) {
      lVar14 = tpidr_el0;
      pcVar4 = (code *)PTR_006efa00;
      auVar15 = (*pcVar4)(&PTR_006efa00,"null");
      pcVar12 = (char *)(lVar14 + auVar15._0_8_);
      uVar2 = *auVar15._8_8_;
      *(undefined4 *)(lVar14 + auVar15._0_8_) = uVar2;
      uVar3 = *(undefined4 *)((long)auVar15._8_8_ + 1);
      *(undefined4 *)(pcVar12 + 1) = uVar3;
      fprintf(param0,"[%s]: [I][%s] : %s %s start%s",(char *)&local_240,"goc Stack","hfp_dial",
              pcVar12,"\n");
      *(undefined4 *)pcVar12 = uVar2;
      *(undefined4 *)(pcVar12 + 1) = uVar3;
    }
    else {
      lVar14 = tpidr_el0;
      pcVar4 = (code *)PTR_006efa00;
      lVar11 = (*pcVar4)(&PTR_006efa00);
      pcVar12 = (char *)(lVar14 + lVar11);
      snprintf(pcVar12,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
               (uint)(byte)param_1[1],*param_1);
      fprintf(param0,"[%s]: [I][%s] : %s %s start%s",(char *)&local_240,"goc Stack","hfp_dial",
              pcVar12,"\n");
      snprintf(pcVar12,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
               (uint)(byte)param_1[1],*param_1);
    }
    pcVar4 = (code *)PTR_006efa00;
    lVar11 = (*pcVar4)(&PTR_006efa00);
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s %s start",(char *)&local_240,"goc Stack",
             "hfp_dial",(char *)(lVar14 + lVar11));
    printf_file_limit_size(acStack_200);
  }
  if (param_1 == (uint *)0x0) {
    uVar13 = (ulong)*(byte *)(lVar1 + 0x77a);
    if (*(char *)(lVar1 + uVar13 * 0x3b8 + 0x28) == '\0') {
      cVar5 = ap_is_log_enable();
      if (cVar5 == '\0') {
        return 0;
      }
      iVar7 = get_log_level();
      if (iVar7 < 1) {
        return 0;
      }
      local_230 = 0;
      uStack_228 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&local_2b0,(__timezone_ptr_t)0x0);
      localtime_r(&local_2b0.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,local_2b0.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : %s no connection found%s",(char *)&local_240,"goc Stack",
              "hfp_dial","\n");
      pcVar12 = "[%s]: [E][%s] : %s no connection found";
      goto LAB_00306e48;
    }
  }
  else {
    uVar8 = hfp_get_connection(param_1);
    if ((uVar8 & 0xff) == 0xff) {
      cVar5 = ap_is_log_enable();
      if (cVar5 == '\0') {
        return 0;
      }
      iVar7 = get_log_level();
      if (iVar7 < 1) {
        return 0;
      }
      local_230 = 0;
      uStack_228 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&local_2b0,(__timezone_ptr_t)0x0);
      localtime_r(&local_2b0.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,local_2b0.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : %s not connected%s",(char *)&local_240,"goc Stack","hfp_dial"
              ,"\n");
      pcVar12 = "[%s]: [E][%s] : %s not connected";
LAB_00306e48:
      snprintf(acStack_200,0x200,pcVar12,&local_240,"goc Stack","hfp_dial");
      printf_file_limit_size(acStack_200);
      return 0;
    }
    uVar13 = (ulong)(int)(uVar8 & 0xff);
  }
  if (*(char *)(lVar1 + uVar13 * 0x3b8 + 0x11a) != '\x01') {
    cVar5 = ap_is_log_enable();
    if ((cVar5 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
      local_230 = 0;
      uStack_228 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&local_2b0,(__timezone_ptr_t)0x0);
      localtime_r(&local_2b0.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,local_2b0.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : %s dial not pending%s",(char *)&local_240,"goc Stack",
              "hfp_dial","\n");
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s dial not pending",(char *)&local_240,
               "goc Stack","hfp_dial");
      printf_file_limit_size(acStack_200);
    }
    sVar9 = strlen(param_2);
    bVar6 = (byte)sVar9;
    __dest = (void *)CsrPmemAlloc(bVar6 + 3);
    memcpy(__dest,param_2,sVar9 & 0xff);
    *(undefined1 *)((long)__dest + (sVar9 & 0xff)) = 0x3b;
    lVar1 = lVar1 + uVar13 * 0x3b8;
    *(undefined1 *)((long)__dest + (ulong)(byte)(bVar6 + 1)) = 0xd;
    *(undefined1 *)((long)__dest + (ulong)(byte)(bVar6 + 2)) = 0;
    *(undefined1 *)(lVar1 + 0x11a) = 1;
    *(undefined1 *)(lVar1 + 0x268) = 1;
    puVar10 = (undefined2 *)CsrPmemAlloc(0x18);
    *(undefined4 *)(puVar10 + 2) = *(undefined4 *)(lVar1 + 0x30);
    *(undefined1 *)(puVar10 + 4) = 0;
    *puVar10 = 0x18;
    *(void **)(puVar10 + 8) = __dest;
    CsrSchedMessagePut(CSR_BT_HF_IFACEQUEUE,0x10e,puVar10);
    return 1;
  }
  cVar5 = ap_is_log_enable();
  if ((cVar5 == '\0') || (iVar7 = get_log_level(), iVar7 < 1)) {
    return 0;
  }
  local_230 = 0;
  uStack_228 = 0;
  local_240 = 0;
  uStack_238 = 0;
  local_220 = 0;
  uStack_218 = 0;
  local_210 = 0;
  uStack_208 = 0;
  memset(acStack_200,0,0x200);
  gettimeofday(&local_2b0,(__timezone_ptr_t)0x0);
  localtime_r(&local_2b0.tv_sec,&local_278);
  snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
           local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
           local_278.tm_sec,local_2b0.tv_usec / 1000);
  fprintf(_stderr,"[%s]: [E][%s] : %s already dialing connection:%d,return%s",(char *)&local_240,
          "goc Stack","hfp_dial",(int)uVar13,"\n");
  snprintf(acStack_200,0x200,"[%s]: [E][%s] : %s already dialing connection:%d,return",
           (char *)&local_240,"goc Stack","hfp_dial",(int)uVar13);
  printf_file_limit_size(acStack_200);
  return 0;
}

