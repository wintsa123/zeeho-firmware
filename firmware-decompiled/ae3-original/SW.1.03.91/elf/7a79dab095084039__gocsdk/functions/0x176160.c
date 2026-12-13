// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: FUN_00176160
// address: 0x176160
// body: available
// range: 0x176160-0x176bdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x176bd8 to 0x119810 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00176160(uint param_1,uint param_2,undefined2 *param_3,uint param_4)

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
  if (DAT_002681e8 == 0) goto LAB_00176358;
  if (2000 < uVar4) {
    cVar5 = FUN_0011c9d4(uVar3 * 0x7e,DAT_002681e8,0);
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
    goto LAB_00176358;
  }
  uVar4 = 0;
  if (param_2 != 0) {
    uVar4 = (param_4 >> 1) / param_2;
  }
  uVar2 = param_2 * 2 * uVar4;
  if (((uVar2 != param_4) && (cVar5 = FUN_0011c9d4(uVar3 * 0x7e,DAT_002681e8,0), cVar5 != '\0')) &&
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
        (&DAT_002689c8)[lVar8] = uVar1;
        lVar8 = lVar8 + 1;
      } while ((int)lVar8 < (int)uVar4);
    }
    iVar6 = uVar4 * 2;
    if (((uVar4 != 1000 && 1999 < iVar6) && (cVar5 = FUN_0011c9d4(), cVar5 != '\0')) &&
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
      goto LAB_00176890;
    }
  }
  else {
    if (uVar4 != 0) {
      do {
        uVar1 = *param_3;
        param_3 = param_3 + (int)param_2;
        (&DAT_002681f8)[lVar8] = uVar1;
        lVar8 = lVar8 + 1;
      } while ((int)lVar8 < (int)uVar4);
    }
    if (DAT_002681f0 == 0) {
      DAT_002681f0 = FUN_0017fb7c(0,param_1,8000,1);
    }
    iVar6 = FUN_0018005c(DAT_002681f0,&DAT_002681f8,uVar4,&DAT_002689c8);
    iVar6 = iVar6 * 2;
    if (((2000 < iVar6) && (cVar5 = FUN_0011c9d4(), cVar5 != '\0')) &&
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
LAB_00176890:
      snprintf(acStack_208,0x200,"[%s]: [E][%s  ] : %d fatal out_size:%d size:%d",(char *)&local_248
               ,"goc App",iVar7,iVar6,param_4);
      printf_file_limit_size(acStack_208);
    }
  }
  __kfifo_in(&DAT_00269198,&DAT_002689c8,iVar6);
  param_4 = uVar2;
  if (DAT_00258630 == '\0') {
    tVar9 = time((time_t *)0x0);
    if (DAT_002691c8 == 0) {
      DAT_002691d0 = iVar6 + DAT_002691d0;
      DAT_002691c8 = tVar9;
    }
    else {
      DAT_002691d0 = iVar6 + DAT_002691d0;
      if (4 < tVar9 - DAT_002691c8) {
        cVar5 = FUN_0011c9d4();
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
          uVar3 = (int)tVar9 - (int)DAT_002691c8;
          uVar4 = 0;
          if (uVar3 != 0) {
            uVar4 = DAT_002691d0 / uVar3;
          }
          fprintf(_stdout,"[%s]: [I][%s  ] : %s %ld B/s len:%d%s",(char *)&local_248,"goc App",
                  "apm_speaker_in",(ulong)uVar4,iVar6,"\n");
          uVar3 = (int)tVar9 - (int)DAT_002691c8;
          uVar4 = 0;
          if (uVar3 != 0) {
            uVar4 = DAT_002691d0 / uVar3;
          }
          snprintf(acStack_208,0x200,"[%s]: [I][%s  ] : %s %ld B/s len:%d",(char *)&local_248,
                   "goc App","apm_speaker_in",(ulong)uVar4,iVar6);
          printf_file_limit_size(acStack_208);
        }
        DAT_002691d0 = 0;
        DAT_002691c8 = tVar9;
      }
    }
  }
  else {
    tVar9 = time((time_t *)0x0);
    if (DAT_002691b0 == 0) {
      DAT_002691b8 = iVar6 + DAT_002691b8;
      DAT_002691b0 = tVar9;
    }
    else {
      DAT_002691b8 = iVar6 + DAT_002691b8;
      if (4 < tVar9 - DAT_002691b0) {
        cVar5 = FUN_0011c9d4();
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
          uVar3 = (int)tVar9 - (int)DAT_002691b0;
          uVar4 = 0;
          if (uVar3 != 0) {
            uVar4 = DAT_002691b8 / uVar3;
          }
          fprintf(_stdout,"[%s]: [I][%s  ] : %s %ld B/s len:%d%s",(char *)&local_248,"goc App",
                  "apm_speaker_in",(ulong)uVar4,iVar6,"\n");
          uVar3 = (int)tVar9 - (int)DAT_002691b0;
          uVar4 = 0;
          if (uVar3 != 0) {
            uVar4 = DAT_002691b8 / uVar3;
          }
          snprintf(acStack_208,0x200,"[%s]: [I][%s  ] : %s %ld B/s len:%d",(char *)&local_248,
                   "goc App","apm_speaker_in",(ulong)uVar4,iVar6);
          printf_file_limit_size(acStack_208);
        }
        DAT_002691b8 = 0;
        DAT_002691b0 = tVar9;
      }
    }
    if (DAT_002691c0 == (FILE *)0x0) {
      pcVar10 = (char *)FUN_00122840();
      iVar7 = access(pcVar10,0);
      if (iVar7 == 0) {
        pcVar10 = (char *)FUN_00122840();
        snprintf(acStack_208,0x100,"%s/%s.pcm",pcVar10,"apm_speaker_in");
        DAT_002691c0 = fopen(acStack_208,"w");
      }
      if (DAT_002691c0 == (FILE *)0x0) goto LAB_00176358;
    }
    fwrite(&DAT_002689c8,1,(long)iVar6,DAT_002691c0);
  }
LAB_00176358:
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_4);
  }
  return;
}

