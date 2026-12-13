// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: FUN_00363f30
// address: 0x363f30
// body: available
// range: 0x363f30-0x364577 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00363f30(char *param_1,void *param_2,ulong param_3)

{
  short sVar1;
  long lVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  undefined8 uVar7;
  void *__dest;
  undefined2 *puVar8;
  char *__format;
  ulong __n;
  timeval tStack_388;
  tm local_378;
  timeval local_340;
  undefined8 local_330;
  undefined8 uStack_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 local_310;
  undefined8 uStack_308;
  tm local_300;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  char acStack_200 [512];
  
  lVar2 = gOppPinst;
  __n = param_3 & 0xffffffff;
  if (gOppPinst == 0) {
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
      local_280 = 0;
      uStack_278 = 0;
      local_270 = 0;
      uStack_268 = 0;
      local_260 = 0;
      uStack_258 = 0;
      local_250 = 0;
      uStack_248 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&local_340,(__timezone_ptr_t)0x0);
      localtime_r(&local_340.tv_sec,&local_300);
      snprintf((char *)&local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_300.tm_year + 0x76c,local_300.tm_mon + 1,local_300.tm_mday,local_300.tm_hour,
               local_300.tm_min,local_300.tm_sec,local_340.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : putObject oppc not init%s",(char *)&local_280,"goc Stack",
              "\n");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : putObject oppc not init",(char *)&local_280,
               "goc Stack");
      printf_file_limit_size(acStack_200);
    }
  }
  else {
    local_300.tm_sec = 0;
    local_300.tm_min = 0;
    local_300.tm_hour = 0;
    local_300.tm_mday = 0;
    local_300.tm_mon = 0;
    local_300.tm_year = 0;
    local_300.tm_wday = 0;
    local_300.tm_yday = 0;
    local_280 = 0;
    uStack_278 = 0;
    local_270 = 0;
    uStack_268 = 0;
    local_260 = 0;
    uStack_258 = 0;
    local_250 = 0;
    uStack_248 = 0;
    local_240 = 0;
    uStack_238 = 0;
    local_230 = 0;
    uStack_228 = 0;
    local_220 = 0;
    uStack_218 = 0;
    local_210 = 0;
    uStack_208 = 0;
    local_300.tm_isdst = 0;
    local_300._36_4_ = 0;
    local_300.tm_gmtoff = 0;
    local_300.tm_zone = (char *)0x0;
    uStack_2c8 = 0;
    local_2c0 = 0;
    uStack_2b8 = 0;
    local_2b0 = 0;
    uStack_2a8 = 0;
    local_2a0 = 0;
    uStack_298 = 0;
    local_290 = 0;
    uStack_288 = 0;
    strcpy((char *)&local_300,param_1);
    iVar4 = CsrBtStat(&local_300,&local_280);
    if (iVar4 == 0) {
      lVar6 = CsrBtFopen(&local_300,&DAT_005a7c10,0);
      *(long *)(lVar2 + 0x20) = lVar6;
      if (lVar6 == 0) {
        cVar3 = ap_is_log_enable();
        if ((cVar3 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
          local_340.tv_sec = 0;
          local_340.tv_usec = 0;
          local_330 = 0;
          uStack_328 = 0;
          local_320 = 0;
          uStack_318 = 0;
          local_310 = 0;
          uStack_308 = 0;
          memset(acStack_200,0,0x200);
          gettimeofday(&tStack_388,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_388.tv_sec,&local_378);
          snprintf((char *)&local_340,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_378.tm_year + 0x76c,local_378.tm_mon + 1,local_378.tm_mday,
                   local_378.tm_hour,local_378.tm_min,local_378.tm_sec,tStack_388.tv_usec / 1000);
          fprintf(_stderr,"[%s]: [E][%s] : Failed to open file (%s)!\n%s",(char *)&local_340,
                  "goc Stack",(char *)&local_300,"");
          __format = "[%s]: [E][%s] : Failed to open file (%s)!\n";
          goto LAB_003641b0;
        }
      }
      else {
        *(int *)(lVar2 + 0x28) = (int)local_250;
        *(undefined4 *)(lVar2 + 0x2c) = 0;
        uVar5 = CsrTimeGet(0);
        *(undefined4 *)(lVar2 + 0x1040) = uVar5;
        uVar7 = CsrUtf82Ucs2ByteString(param_1);
        sVar1 = (short)__n;
        if (param_2 == (void *)0x0) {
          puVar8 = (undefined2 *)CsrPmemAlloc(0x20);
          uVar5 = *(undefined4 *)(lVar2 + 0x28);
          *puVar8 = 3;
          *(undefined4 *)(puVar8 + 10) = uVar5;
          *(undefined8 *)(puVar8 + 0xc) = uVar7;
          puVar8[8] = sVar1;
          *(undefined8 *)(puVar8 + 4) = 0;
          CsrSchedMessagePut(CSR_BT_OPC_IFACEQUEUE,0x107);
          cVar3 = ap_is_log_enable();
        }
        else {
          __dest = (void *)CsrPmemAlloc(__n);
          memcpy(__dest,param_2,__n);
          puVar8 = (undefined2 *)CsrPmemAlloc(0x20);
          *(undefined4 *)(puVar8 + 10) = *(undefined4 *)(lVar2 + 0x28);
          *puVar8 = 3;
          *(undefined8 *)(puVar8 + 0xc) = uVar7;
          puVar8[8] = sVar1;
          *(void **)(puVar8 + 4) = __dest;
          if (sVar1 != 0) {
            *(undefined1 *)((long)__dest + ((param_3 & 0xffff) - 1)) = 0;
          }
          CsrSchedMessagePut(CSR_BT_OPC_IFACEQUEUE,0x107);
          cVar3 = ap_is_log_enable();
        }
        if ((cVar3 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
          local_340.tv_sec = 0;
          local_340.tv_usec = 0;
          local_330 = 0;
          uStack_328 = 0;
          local_320 = 0;
          uStack_318 = 0;
          local_310 = 0;
          uStack_308 = 0;
          memset(acStack_200,0,0x200);
          gettimeofday(&tStack_388,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_388.tv_sec,&local_378);
          snprintf((char *)&local_340,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_378.tm_year + 0x76c,local_378.tm_mon + 1,local_378.tm_mday,
                   local_378.tm_hour,local_378.tm_min,local_378.tm_sec,tStack_388.tv_usec / 1000);
          fprintf(_stderr,"[%s]: [E][%s] : Putting %s...\n%s",(char *)&local_340,"goc Stack",
                  (char *)&local_300,"");
          __format = "[%s]: [E][%s] : Putting %s...\n";
LAB_003641b0:
          snprintf(acStack_200,0x200,__format,&local_340,"goc Stack",&local_300);
          printf_file_limit_size(acStack_200);
          return;
        }
      }
    }
    else {
      cVar3 = ap_is_log_enable();
      if ((cVar3 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
        local_340.tv_sec = 0;
        local_340.tv_usec = 0;
        local_330 = 0;
        uStack_328 = 0;
        local_320 = 0;
        uStack_318 = 0;
        local_310 = 0;
        uStack_308 = 0;
        memset(acStack_200,0,0x200);
        gettimeofday(&tStack_388,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_388.tv_sec,&local_378);
        snprintf((char *)&local_340,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_378.tm_year + 0x76c,local_378.tm_mon + 1,local_378.tm_mday,local_378.tm_hour,
                 local_378.tm_min,local_378.tm_sec,tStack_388.tv_usec / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : Failed to get information about the file (%s)!\n%s",
                (char *)&local_340,"goc Stack",(char *)&local_300,"");
        __format = "[%s]: [E][%s] : Failed to get information about the file (%s)!\n";
        goto LAB_003641b0;
      }
    }
  }
  return;
}

