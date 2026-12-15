// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: FUN_0017a088
// address: 0x17a088
// body: available
// range: 0x17a088-0x17ab03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17ab00 to 0x119fc0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0017a088(uint param_1,uint param_2,undefined2 *param_3,uint param_4)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  time_t tVar9;
  char *pcVar10;
  timeval tStack_290;
  tm local_280;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  char acStack_208 [512];
  long local_8;
  
  uVar3 = 0;
  if (param_2 != 0) {
    uVar3 = param_4 / param_2;
  }
  local_8 = ___stack_chk_guard;
  uVar4 = 0;
  if (param_1 != 0) {
    uVar4 = (uVar3 * 8000) / param_1;
  }
  if (DAT_0028dea0 == 0) goto LAB_0017a280;
  if (2000 < uVar4) {
    cVar5 = FUN_0011d214(uVar3 * 0x7e,DAT_0028dea0,0);
    if ((cVar5 != '\0') && (iVar6 = get_log_level(), 0 < iVar6)) {
      local_248 = 0;
      uStack_240 = 0;
      local_238 = 0;
      uStack_230 = 0;
      local_228 = 0;
      uStack_220 = 0;
      local_218 = 0;
      uStack_210 = 0;
      memset(acStack_208,0,0x200);
      gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_290.tv_sec,&local_280);
      snprintf((char *)&local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_280.tm_year + 0x76c,local_280.tm_mon + 1,local_280.tm_mday,local_280.tm_hour,
               local_280.tm_min,local_280.tm_sec,tStack_290.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s  ] : apm_speaker_in error size:%d channels:%d apm_size:%d%s",
              (char *)&local_248,"goc App",param_4,param_2,uVar4,"\n");
      snprintf(acStack_208,0x200,
               "[%s]: [E][%s  ] : apm_speaker_in error size:%d channels:%d apm_size:%d",
               (char *)&local_248,"goc App",param_4,param_2,uVar4);
      printf_file_limit_size(acStack_208);
    }
    goto LAB_0017a280;
  }
  uVar4 = 0;
  if (param_2 != 0) {
    uVar4 = (param_4 >> 1) / param_2;
  }
  uVar2 = param_2 * 2 * uVar4;
  if (((uVar2 != param_4) && (cVar5 = FUN_0011d214(uVar3 * 0x7e,DAT_0028dea0,0), cVar5 != '\0')) &&
     (iVar6 = get_log_level(), 0 < iVar6)) {
    local_248 = 0;
    uStack_240 = 0;
    local_238 = 0;
    uStack_230 = 0;
    local_228 = 0;
    uStack_220 = 0;
    local_218 = 0;
    uStack_210 = 0;
    memset(acStack_208,0,0x200);
    gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_290.tv_sec,&local_280);
    snprintf((char *)&local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_280.tm_year + 0x76c
             ,local_280.tm_mon + 1,local_280.tm_mday,local_280.tm_hour,local_280.tm_min,
             local_280.tm_sec,tStack_290.tv_usec / 1000);
    fprintf(_stderr,"[%s]: [E][%s  ] : apm_speaker_in invalid size:%d channels:%d%s",
            (char *)&local_248,"goc App",param_4,param_2,"\n");
    snprintf(acStack_208,0x200,"[%s]: [E][%s  ] : apm_speaker_in invalid size:%d channels:%d",
             (char *)&local_248,"goc App",param_4,param_2);
    printf_file_limit_size(acStack_208);
  }
  lVar8 = 0;
  if (param_1 == 8000) {
    if (uVar4 != 0) {
      do {
        uVar1 = *param_3;
        param_3 = param_3 + (int)param_2;
        (&DAT_0028e680)[lVar8] = uVar1;
        lVar8 = lVar8 + 1;
      } while ((int)lVar8 < (int)uVar4);
    }
    iVar6 = uVar4 * 2;
    if (((uVar4 != 1000 && 1999 < iVar6) && (cVar5 = FUN_0011d214(), cVar5 != '\0')) &&
       (iVar7 = get_log_level(), 0 < iVar7)) {
      local_248 = 0;
      uStack_240 = 0;
      local_238 = 0;
      uStack_230 = 0;
      local_228 = 0;
      uStack_220 = 0;
      local_218 = 0;
      uStack_210 = 0;
      memset(acStack_208,0,0x200);
      gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_290.tv_sec,&local_280);
      snprintf((char *)&local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_280.tm_year + 0x76c,local_280.tm_mon + 1,local_280.tm_mday,local_280.tm_hour,
               local_280.tm_min,local_280.tm_sec,tStack_290.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s  ] : %d fatal out_size:%d size:%d%s",(char *)&local_248,
              "goc App",0xdc,iVar6,param_4,"\n");
      iVar7 = 0xdc;
      goto LAB_0017a7b8;
    }
  }
  else {
    if (uVar4 != 0) {
      do {
        uVar1 = *param_3;
        param_3 = param_3 + (int)param_2;
        (&DAT_0028deb0)[lVar8] = uVar1;
        lVar8 = lVar8 + 1;
      } while ((int)lVar8 < (int)uVar4);
    }
    if (DAT_0028dea8 == 0) {
      DAT_0028dea8 = FUN_00183aa4(0,param_1,8000,1);
    }
    iVar6 = FUN_00183f84(DAT_0028dea8,&DAT_0028deb0,uVar4,&DAT_0028e680);
    iVar6 = iVar6 * 2;
    if (((2000 < iVar6) && (cVar5 = FUN_0011d214(), cVar5 != '\0')) &&
       (iVar7 = get_log_level(), 0 < iVar7)) {
      local_248 = 0;
      uStack_240 = 0;
      local_238 = 0;
      uStack_230 = 0;
      local_228 = 0;
      uStack_220 = 0;
      local_218 = 0;
      uStack_210 = 0;
      memset(acStack_208,0,0x200);
      gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_290.tv_sec,&local_280);
      snprintf((char *)&local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_280.tm_year + 0x76c,local_280.tm_mon + 1,local_280.tm_mday,local_280.tm_hour,
               local_280.tm_min,local_280.tm_sec,tStack_290.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s  ] : %d fatal out_size:%d size:%d%s",(char *)&local_248,
              "goc App",0xd6,iVar6,param_4,"\n");
      iVar7 = 0xd6;
LAB_0017a7b8:
      snprintf(acStack_208,0x200,"[%s]: [E][%s  ] : %d fatal out_size:%d size:%d",(char *)&local_248
               ,"goc App",iVar7,iVar6,param_4);
      printf_file_limit_size(acStack_208);
    }
  }
  __kfifo_in(&DAT_0028ee50,&DAT_0028e680,iVar6);
  param_4 = uVar2;
  if (DAT_0025e168 == '\0') {
    tVar9 = time((time_t *)0x0);
    if (DAT_0028ee80 == 0) {
      DAT_0028ee88 = iVar6 + DAT_0028ee88;
      DAT_0028ee80 = tVar9;
    }
    else {
      DAT_0028ee88 = iVar6 + DAT_0028ee88;
      if (4 < tVar9 - DAT_0028ee80) {
        cVar5 = FUN_0011d214();
        if ((cVar5 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
          local_248 = 0;
          uStack_240 = 0;
          local_238 = 0;
          uStack_230 = 0;
          local_228 = 0;
          uStack_220 = 0;
          local_218 = 0;
          uStack_210 = 0;
          memset(acStack_208,0,0x200);
          gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_290.tv_sec,&local_280);
          snprintf((char *)&local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_280.tm_year + 0x76c,local_280.tm_mon + 1,local_280.tm_mday,
                   local_280.tm_hour,local_280.tm_min,local_280.tm_sec,tStack_290.tv_usec / 1000);
          uVar3 = (int)tVar9 - (int)DAT_0028ee80;
          uVar4 = 0;
          if (uVar3 != 0) {
            uVar4 = DAT_0028ee88 / uVar3;
          }
          fprintf(_stdout,"[%s]: [I][%s  ] : %s %ld B/s len:%d%s",(char *)&local_248,"goc App",
                  "apm_speaker_in",(ulong)uVar4,iVar6,"\n");
          uVar3 = (int)tVar9 - (int)DAT_0028ee80;
          uVar4 = 0;
          if (uVar3 != 0) {
            uVar4 = DAT_0028ee88 / uVar3;
          }
          snprintf(acStack_208,0x200,"[%s]: [I][%s  ] : %s %ld B/s len:%d",(char *)&local_248,
                   "goc App","apm_speaker_in",(ulong)uVar4,iVar6);
          printf_file_limit_size(acStack_208);
        }
        DAT_0028ee88 = 0;
        DAT_0028ee80 = tVar9;
      }
    }
  }
  else {
    tVar9 = time((time_t *)0x0);
    if (DAT_0028ee68 == 0) {
      DAT_0028ee70 = iVar6 + DAT_0028ee70;
      DAT_0028ee68 = tVar9;
    }
    else {
      DAT_0028ee70 = iVar6 + DAT_0028ee70;
      if (4 < tVar9 - DAT_0028ee68) {
        cVar5 = FUN_0011d214();
        if ((cVar5 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
          local_248 = 0;
          uStack_240 = 0;
          local_238 = 0;
          uStack_230 = 0;
          local_228 = 0;
          uStack_220 = 0;
          local_218 = 0;
          uStack_210 = 0;
          memset(acStack_208,0,0x200);
          gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_290.tv_sec,&local_280);
          snprintf((char *)&local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_280.tm_year + 0x76c,local_280.tm_mon + 1,local_280.tm_mday,
                   local_280.tm_hour,local_280.tm_min,local_280.tm_sec,tStack_290.tv_usec / 1000);
          uVar3 = (int)tVar9 - (int)DAT_0028ee68;
          uVar4 = 0;
          if (uVar3 != 0) {
            uVar4 = DAT_0028ee70 / uVar3;
          }
          fprintf(_stdout,"[%s]: [I][%s  ] : %s %ld B/s len:%d%s",(char *)&local_248,"goc App",
                  "apm_speaker_in",(ulong)uVar4,iVar6,"\n");
          uVar3 = (int)tVar9 - (int)DAT_0028ee68;
          uVar4 = 0;
          if (uVar3 != 0) {
            uVar4 = DAT_0028ee70 / uVar3;
          }
          snprintf(acStack_208,0x200,"[%s]: [I][%s  ] : %s %ld B/s len:%d",(char *)&local_248,
                   "goc App","apm_speaker_in",(ulong)uVar4,iVar6);
          printf_file_limit_size(acStack_208);
        }
        DAT_0028ee70 = 0;
        DAT_0028ee68 = tVar9;
      }
    }
    if (DAT_0028ee78 == (FILE *)0x0) {
      pcVar10 = (char *)FUN_00123080();
      iVar7 = access(pcVar10,0);
      if (iVar7 == 0) {
        pcVar10 = (char *)FUN_00123080();
        snprintf(acStack_208,0x100,"%s/%s.pcm",pcVar10,"apm_speaker_in");
        DAT_0028ee78 = fopen(acStack_208,"w");
      }
      if (DAT_0028ee78 == (FILE *)0x0) goto LAB_0017a280;
    }
    fwrite(&DAT_0028e680,1,(long)iVar6,DAT_0028ee78);
  }
LAB_0017a280:
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_4);
  }
  return;
}

