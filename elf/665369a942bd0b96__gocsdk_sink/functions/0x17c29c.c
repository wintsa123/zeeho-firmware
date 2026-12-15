// 功能：功能未能确认；可见对 time、gettimeofday 的调用。
// rea decompile_all
// name: FUN_0017c29c
// address: 0x17c29c
// body: available
// range: 0x17c29c-0x17d87b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17d878 to 0x119fc0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0017c29c(int param_1,int param_2,void *param_3,uint param_4)

{
  undefined2 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  time_t tVar8;
  long lVar9;
  undefined8 *puVar11;
  undefined8 *puVar10;
  void *pvVar12;
  char *pcVar13;
  long lVar14;
  timeval tStack_20d0;
  tm local_20c0;
  undefined **local_2088;
  undefined4 local_2080;
  undefined4 local_207c;
  undefined8 local_2078;
  undefined8 local_2070;
  undefined8 auStack_2068 [960];
  undefined8 local_268;
  undefined4 local_260;
  undefined4 local_25c;
  undefined4 local_258;
  undefined4 local_254;
  undefined4 local_250;
  undefined1 local_24c;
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
  
  iVar6 = param_1 / 100;
  local_8 = ___stack_chk_guard;
  uVar2 = iVar6 * param_2 * 2;
  if (DAT_0025e168 == '\0') {
    tVar8 = time((time_t *)0x0);
    if (DAT_00291418 == 0) {
      DAT_00291420 = param_4 + DAT_00291420;
      DAT_00291418 = tVar8;
    }
    else {
      DAT_00291420 = param_4 + DAT_00291420;
      if (4 < tVar8 - DAT_00291418) {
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
          gettimeofday(&tStack_20d0,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_20d0.tv_sec,&local_20c0);
          snprintf((char *)&local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_20c0.tm_year + 0x76c,local_20c0.tm_mon + 1,local_20c0.tm_mday,
                   local_20c0.tm_hour,local_20c0.tm_min,local_20c0.tm_sec,tStack_20d0.tv_usec / 1000
                  );
          uVar3 = (int)tVar8 - (int)DAT_00291418;
          uVar4 = 0;
          if (uVar3 != 0) {
            uVar4 = DAT_00291420 / uVar3;
          }
          fprintf(_stdout,"[%s]: [I][%s  ] : %s %ld B/s len:%d%s",(char *)&local_248,"goc App",
                  "apm_mic_in",(ulong)uVar4,param_4,"\n");
          uVar3 = (int)tVar8 - (int)DAT_00291418;
          uVar4 = 0;
          if (uVar3 != 0) {
            uVar4 = DAT_00291420 / uVar3;
          }
          snprintf(acStack_208,0x200,"[%s]: [I][%s  ] : %s %ld B/s len:%d",(char *)&local_248,
                   "goc App","apm_mic_in",(ulong)uVar4,param_4);
          printf_file_limit_size(acStack_208);
        }
        DAT_00291420 = 0;
        DAT_00291418 = tVar8;
      }
    }
  }
  else {
    tVar8 = time((time_t *)0x0);
    if (DAT_00291400 == 0) {
      DAT_00291408 = param_4 + DAT_00291408;
      DAT_00291400 = tVar8;
    }
    else {
      DAT_00291408 = param_4 + DAT_00291408;
      if (4 < tVar8 - DAT_00291400) {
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
          gettimeofday(&tStack_20d0,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_20d0.tv_sec,&local_20c0);
          snprintf((char *)&local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_20c0.tm_year + 0x76c,local_20c0.tm_mon + 1,local_20c0.tm_mday,
                   local_20c0.tm_hour,local_20c0.tm_min,local_20c0.tm_sec,tStack_20d0.tv_usec / 1000
                  );
          uVar3 = (int)tVar8 - (int)DAT_00291400;
          uVar4 = 0;
          if (uVar3 != 0) {
            uVar4 = DAT_00291408 / uVar3;
          }
          fprintf(_stdout,"[%s]: [I][%s  ] : %s %ld B/s len:%d%s",(char *)&local_248,"goc App",
                  "apm_mic_in",(ulong)uVar4,param_4,"\n");
          uVar3 = (int)tVar8 - (int)DAT_00291400;
          uVar4 = 0;
          if (uVar3 != 0) {
            uVar4 = DAT_00291408 / uVar3;
          }
          snprintf(acStack_208,0x200,"[%s]: [I][%s  ] : %s %ld B/s len:%d",(char *)&local_248,
                   "goc App","apm_mic_in",(ulong)uVar4,param_4);
          printf_file_limit_size(acStack_208);
        }
        DAT_00291408 = 0;
        DAT_00291400 = tVar8;
      }
    }
    if (param_3 != (void *)0x0) {
      if (DAT_00291410 == (FILE *)0x0) {
        pcVar13 = (char *)FUN_00123080();
        iVar7 = access(pcVar13,0);
        if (iVar7 == 0) {
          pcVar13 = (char *)FUN_00123080();
          snprintf(acStack_208,0x100,"%s/%s.pcm",pcVar13,"apm_mic_in");
          DAT_00291410 = fopen(acStack_208,"w");
        }
        if (DAT_00291410 == (FILE *)0x0) goto LAB_0017c38c;
      }
      fwrite(param_3,1,(ulong)param_4,DAT_00291410);
    }
  }
LAB_0017c38c:
  if (DAT_0028dea0 == (long *)0x0) goto LAB_0017c680;
  if (uVar2 < param_4) {
    cVar5 = FUN_0011d214();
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
      gettimeofday(&tStack_20d0,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_20d0.tv_sec,&local_20c0);
      snprintf((char *)&local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_20c0.tm_year + 0x76c,local_20c0.tm_mon + 1,local_20c0.tm_mday,
               local_20c0.tm_hour,local_20c0.tm_min,local_20c0.tm_sec,tStack_20d0.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s  ] : apm_mic_in error size:%d mic_sample_frame_bytes:%d%s",
              (char *)&local_248,"goc App",param_4,uVar2,"\n");
      snprintf(acStack_208,0x200,
               "[%s]: [E][%s  ] : apm_mic_in error size:%d mic_sample_frame_bytes:%d",
               (char *)&local_248,"goc App",param_4,uVar2);
      printf_file_limit_size(acStack_208);
    }
    goto LAB_0017c680;
  }
  if (param_4 + DAT_00291e28 < uVar2) {
    memcpy((void *)((long)&DAT_00291428 + (long)DAT_00291e28),param_3,(ulong)param_4);
    DAT_00291e28 = param_4 + DAT_00291e28;
    goto LAB_0017c680;
  }
  uVar2 = uVar2 - DAT_00291e28;
  memcpy((void *)((long)&DAT_00291428 + (long)DAT_00291e28),param_3,(ulong)uVar2);
  if (param_1 == 8000) {
    lVar14 = 0;
    lVar9 = 0;
    do {
      puVar1 = (undefined2 *)((long)&DAT_00291428 + lVar14);
      lVar14 = lVar14 + (long)param_2 * 2;
      (&DAT_00292608)[lVar9] = *puVar1;
      lVar9 = lVar9 + 1;
    } while ((int)lVar9 < 0x50);
  }
  else {
    lVar14 = 0;
    lVar9 = 0;
    if (0 < iVar6) {
      do {
        puVar1 = (undefined2 *)((long)&DAT_00291428 + lVar14);
        lVar14 = lVar14 + (long)param_2 * 2;
        (&DAT_00291e38)[lVar9] = *puVar1;
        lVar9 = lVar9 + 1;
      } while ((int)lVar9 < iVar6);
    }
    if (DAT_00291e30 == 0) {
      DAT_00291e30 = FUN_00183aa4(0,param_1,8000,1);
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
        gettimeofday(&tStack_20d0,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_20d0.tv_sec,&local_20c0);
        snprintf((char *)&local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_20c0.tm_year + 0x76c,local_20c0.tm_mon + 1,local_20c0.tm_mday,
                 local_20c0.tm_hour,local_20c0.tm_min,local_20c0.tm_sec,tStack_20d0.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s  ] : mic in start resample%s",(char *)&local_248,"goc App",
                "\n");
        snprintf(acStack_208,0x200,"[%s]: [I][%s  ] : mic in start resample",(char *)&local_248,
                 "goc App");
        printf_file_limit_size(acStack_208);
      }
    }
    iVar6 = FUN_00183f84(DAT_00291e30,&DAT_00291e38,iVar6,&DAT_00292608);
    iVar6 = iVar6 * 2;
    if (((iVar6 != 0xa0) && (cVar5 = FUN_0011d214(), cVar5 != '\0')) &&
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
      gettimeofday(&tStack_20d0,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_20d0.tv_sec,&local_20c0);
      snprintf((char *)&local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_20c0.tm_year + 0x76c,local_20c0.tm_mon + 1,local_20c0.tm_mday,
               local_20c0.tm_hour,local_20c0.tm_min,local_20c0.tm_sec,tStack_20d0.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s  ] : %d: error out_size:%d%s",(char *)&local_248,"goc App",0x1cd
              ,iVar6,"\n");
      snprintf(acStack_208,0x200,"[%s]: [E][%s  ] : %d: error out_size:%d",(char *)&local_248,
               "goc App",0x1cd,iVar6);
      printf_file_limit_size(acStack_208);
    }
  }
  cVar5 = FUN_001271bc();
  if (cVar5 != '\0') {
    local_2088 = &PTR_LAB_00258dc8;
    puVar11 = auStack_2068;
    do {
      puVar10 = (undefined8 *)((long)puVar11 + 2);
      *(undefined2 *)puVar11 = 0;
      puVar11 = puVar10;
    } while (puVar10 != &local_268);
    local_2078 = 0xffffffffffffffff;
    local_2070 = 0xffffffffffffffff;
    local_250 = 0xffffffff;
    local_258 = 4;
    local_254 = 2;
    local_24c = 1;
    local_260 = 8000;
    local_207c = 0;
    local_25c = 1;
    local_2080 = 0;
    memcpy(auStack_2068,&DAT_00292608,0xa0);
    local_268 = 0x50;
    (**(code **)(*DAT_0028dea0 + 0x98))(DAT_0028dea0,apm_value);
    iVar6 = (**(code **)(*DAT_0028dea0 + 0x60))(DAT_0028dea0,&local_2088);
    if (((iVar6 != 0) && (cVar5 = FUN_0011d214(), cVar5 != '\0')) &&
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
      gettimeofday(&tStack_20d0,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_20d0.tv_sec,&local_20c0);
      snprintf((char *)&local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_20c0.tm_year + 0x76c,local_20c0.tm_mon + 1,local_20c0.tm_mday,
               local_20c0.tm_hour,local_20c0.tm_min,local_20c0.tm_sec,tStack_20d0.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s  ] : process : %d\n%s",(char *)&local_248,"goc App",iVar6,"");
      snprintf(acStack_208,0x200,"[%s]: [E][%s  ] : process : %d\n",(char *)&local_248,"goc App",
               iVar6);
      printf_file_limit_size(acStack_208);
    }
    memcpy(&DAT_00292608,auStack_2068,0xa0);
    if (DAT_0025e168 == '\0') {
      tVar8 = time((time_t *)0x0);
      if (DAT_00292760 == 0) {
        DAT_00292768 = param_4 + DAT_00292768;
        DAT_00292760 = tVar8;
      }
      else {
        DAT_00292768 = param_4 + DAT_00292768;
        if (4 < tVar8 - DAT_00292760) {
          cVar5 = FUN_0011d214();
          if ((cVar5 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
            local_248 = 0;
            uStack_240 = 0;
            local_238 = 0;
            uStack_230 = 0;
            local_228 = 0;
            uStack_220 = 0;
            local_218 = 0;
            uStack_210 = 0;
            memset(acStack_208,0,0x200);
            gettimeofday(&tStack_20d0,(__timezone_ptr_t)0x0);
            localtime_r(&tStack_20d0.tv_sec,&local_20c0);
            snprintf((char *)&local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                     local_20c0.tm_year + 0x76c,local_20c0.tm_mon + 1,local_20c0.tm_mday,
                     local_20c0.tm_hour,local_20c0.tm_min,local_20c0.tm_sec,
                     tStack_20d0.tv_usec / 1000);
            uVar3 = (int)tVar8 - (int)DAT_00292760;
            uVar4 = 0;
            if (uVar3 != 0) {
              uVar4 = DAT_00292768 / uVar3;
            }
            fprintf(_stdout,"[%s]: [I][%s  ] : %s %ld B/s len:%d%s",(char *)&local_248,"goc App",
                    "apm_mic_in_aec",(ulong)uVar4,param_4,"\n");
            uVar3 = (int)tVar8 - (int)DAT_00292760;
            uVar4 = 0;
            if (uVar3 != 0) {
              uVar4 = DAT_00292768 / uVar3;
            }
            snprintf(acStack_208,0x200,"[%s]: [I][%s  ] : %s %ld B/s len:%d",(char *)&local_248,
                     "goc App","apm_mic_in_aec",(ulong)uVar4,param_4);
            printf_file_limit_size(acStack_208);
          }
          DAT_00292768 = 0;
          DAT_00292760 = tVar8;
        }
      }
    }
    else {
      tVar8 = time((time_t *)0x0);
      if (DAT_00292748 == 0) {
        DAT_00292750 = param_4 + DAT_00292750;
        DAT_00292748 = tVar8;
      }
      else {
        DAT_00292750 = param_4 + DAT_00292750;
        if (4 < tVar8 - DAT_00292748) {
          cVar5 = FUN_0011d214();
          if ((cVar5 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
            local_248 = 0;
            uStack_240 = 0;
            local_238 = 0;
            uStack_230 = 0;
            local_228 = 0;
            uStack_220 = 0;
            local_218 = 0;
            uStack_210 = 0;
            memset(acStack_208,0,0x200);
            gettimeofday(&tStack_20d0,(__timezone_ptr_t)0x0);
            localtime_r(&tStack_20d0.tv_sec,&local_20c0);
            snprintf((char *)&local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                     local_20c0.tm_year + 0x76c,local_20c0.tm_mon + 1,local_20c0.tm_mday,
                     local_20c0.tm_hour,local_20c0.tm_min,local_20c0.tm_sec,
                     tStack_20d0.tv_usec / 1000);
            uVar3 = (int)tVar8 - (int)DAT_00292748;
            uVar4 = 0;
            if (uVar3 != 0) {
              uVar4 = DAT_00292750 / uVar3;
            }
            fprintf(_stdout,"[%s]: [I][%s  ] : %s %ld B/s len:%d%s",(char *)&local_248,"goc App",
                    "apm_mic_in_aec",(ulong)uVar4,param_4,"\n");
            uVar3 = (int)tVar8 - (int)DAT_00292748;
            uVar4 = 0;
            if (uVar3 != 0) {
              uVar4 = DAT_00292750 / uVar3;
            }
            snprintf(acStack_208,0x200,"[%s]: [I][%s  ] : %s %ld B/s len:%d",(char *)&local_248,
                     "goc App","apm_mic_in_aec",(ulong)uVar4,param_4);
            printf_file_limit_size(acStack_208);
          }
          DAT_00292750 = 0;
          DAT_00292748 = tVar8;
        }
      }
      if (DAT_00292758 == (FILE *)0x0) {
        pcVar13 = (char *)FUN_00123080();
        iVar6 = access(pcVar13,0);
        if (iVar6 == 0) {
          pcVar13 = (char *)FUN_00123080();
          snprintf(acStack_208,0x100,"%s/%s.pcm",pcVar13,"apm_mic_in_aec");
          DAT_00292758 = fopen(acStack_208,"w");
        }
        if (DAT_00292758 == (FILE *)0x0) goto LAB_0017c5e4;
      }
      fwrite(param_3,1,(ulong)param_4,DAT_00292758);
    }
  }
LAB_0017c5e4:
  if (DAT_0028efd0 == '\0') {
    DAT_0028efd0 = '\x01';
  }
  if (DAT_0025e158 != '\0') {
    FUN_00179fec(DAT_0025e154,&DAT_00292608,0x50);
  }
  iVar6 = __kfifo_in(&DAT_00292770,&DAT_00292608,0xa0);
  if (iVar6 == 0xa0) {
    DAT_00292788 = 0;
  }
  else {
    if (DAT_00292788 == (DAT_00292788 / 500) * 500) {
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
        gettimeofday(&tStack_20d0,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_20d0.tv_sec,&local_20c0);
        snprintf((char *)&local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_20c0.tm_year + 0x76c,local_20c0.tm_mon + 1,local_20c0.tm_mday,
                 local_20c0.tm_hour,local_20c0.tm_min,local_20c0.tm_sec,tStack_20d0.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s  ] : apm kfifo_in mic_fifo ret=%d != %d%s",(char *)&local_248,
                "goc App",iVar6,0xa0,"\n");
        snprintf(acStack_208,0x200,"[%s]: [I][%s  ] : apm kfifo_in mic_fifo ret=%d != %d",
                 (char *)&local_248,"goc App",iVar6,0xa0);
        printf_file_limit_size(acStack_208);
      }
      cVar5 = FUN_0011d214();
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
        gettimeofday(&tStack_20d0,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_20d0.tv_sec,&local_20c0);
        snprintf((char *)&local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_20c0.tm_year + 0x76c,local_20c0.tm_mon + 1,local_20c0.tm_mday,
                 local_20c0.tm_hour,local_20c0.tm_min,local_20c0.tm_sec,tStack_20d0.tv_usec / 1000);
        fprintf(_stderr,"[%s]: [E][%s  ] : count:%d%s",(char *)&local_248,"goc App",DAT_00292788,
                "\n");
        snprintf(acStack_208,0x200,"[%s]: [E][%s  ] : count:%d",(char *)&local_248,"goc App",
                 DAT_00292788);
        printf_file_limit_size(acStack_208);
      }
    }
    DAT_00292788 = DAT_00292788 + 1;
  }
  pvVar12 = memcpy(&DAT_00291428,(void *)((long)param_3 + (ulong)uVar2),(ulong)(param_4 - uVar2));
  *(uint *)((long)pvVar12 + 0xa00) = param_4 - uVar2;
LAB_0017c680:
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_4);
  }
  return;
}

