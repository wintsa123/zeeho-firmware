// 功能：功能未能确认；可见对 ap_get_bt_conf_path、fopen 的调用。
// rea decompile_all
// name: config_init
// address: 0x256908
// body: available
// range: 0x256908-0x257023 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong config_init(void)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  FILE *pFVar7;
  size_t sVar8;
  ulong uVar9;
  char *pcVar10;
  char *pcVar11;
  long lVar12;
  char *__src;
  int local_69c;
  timeval tStack_688;
  tm local_678;
  tm local_640;
  undefined8 uStack_608;
  char local_600 [512];
  char local_400;
  char local_3ff [1023];
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0070ca90);
  memset(&DAT_0070cac0,0,0x1f90);
  pcVar6 = (char *)ap_get_bt_conf_path();
  pFVar7 = fopen(pcVar6,"r");
  if (pFVar7 == (FILE *)0x0) {
    iVar5 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_0070ca90);
    bVar2 = ap_is_log_enable(iVar5);
    uVar9 = (ulong)bVar2;
    if ((bVar2 != 0) && (uVar9 = get_log_level(), 0 < (int)uVar9)) {
      local_600[0] = '\0';
      local_600[1] = '\0';
      local_600[2] = '\0';
      local_600[3] = '\0';
      local_600[4] = '\0';
      local_600[5] = '\0';
      local_600[6] = '\0';
      local_600[7] = '\0';
      local_600[8] = '\0';
      local_600[9] = '\0';
      local_600[10] = '\0';
      local_600[0xb] = '\0';
      local_600[0xc] = '\0';
      local_600[0xd] = '\0';
      local_600[0xe] = '\0';
      local_600[0xf] = '\0';
      local_600[0x10] = '\0';
      local_600[0x11] = '\0';
      local_600[0x12] = '\0';
      local_600[0x13] = '\0';
      local_600[0x14] = '\0';
      local_600[0x15] = '\0';
      local_600[0x16] = '\0';
      local_600[0x17] = '\0';
      local_600[0x18] = '\0';
      local_600[0x19] = '\0';
      local_600[0x1a] = '\0';
      local_600[0x1b] = '\0';
      local_600[0x1c] = '\0';
      local_600[0x1d] = '\0';
      local_600[0x1e] = '\0';
      local_600[0x1f] = '\0';
      local_600[0x20] = '\0';
      local_600[0x21] = '\0';
      local_600[0x22] = '\0';
      local_600[0x23] = '\0';
      local_600[0x24] = '\0';
      local_600[0x25] = '\0';
      local_600[0x26] = '\0';
      local_600[0x27] = '\0';
      local_600[0x28] = '\0';
      local_600[0x29] = '\0';
      local_600[0x2a] = '\0';
      local_600[0x2b] = '\0';
      local_600[0x2c] = '\0';
      local_600[0x2d] = '\0';
      local_600[0x2e] = '\0';
      local_600[0x2f] = '\0';
      local_600[0x30] = '\0';
      local_600[0x31] = '\0';
      local_600[0x32] = '\0';
      local_600[0x33] = '\0';
      local_600[0x34] = '\0';
      local_600[0x35] = '\0';
      local_600[0x36] = '\0';
      local_600[0x37] = '\0';
      local_600[0x38] = '\0';
      local_600[0x39] = '\0';
      local_600[0x3a] = '\0';
      local_600[0x3b] = '\0';
      local_600[0x3c] = '\0';
      local_600[0x3d] = '\0';
      local_600[0x3e] = '\0';
      local_600[0x3f] = '\0';
      memset(&local_400,0,0x200);
      gettimeofday((timeval *)&local_678,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_678,&local_640);
      snprintf(local_600,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_640.tm_year + 0x76c,
               local_640.tm_mon + 1,local_640.tm_mday,local_640.tm_hour,local_640.tm_min,
               local_640.tm_sec,CONCAT44(local_678.tm_mday,local_678.tm_hour) / 1000);
      pFVar7 = _stderr;
      pcVar6 = (char *)ap_get_bt_conf_path();
      iVar5 = fprintf(pFVar7,"[%s]: [E][%s] : open %s error%s",local_600,"goc Stack",pcVar6,"\n");
      pcVar6 = (char *)ap_get_bt_conf_path(iVar5);
      snprintf(&local_400,0x200,"[%s]: [E][%s] : open %s error",local_600,"goc Stack",pcVar6);
      uVar9 = printf_file_limit_size(&local_400);
    }
  }
  else {
    iVar5 = 0;
    while (pcVar6 = fgets(&local_400,0x400,pFVar7), pcVar6 != (char *)0x0) {
      pcVar6 = strchr(&local_400,0x3d);
      if (pcVar6 != (char *)0x0) {
        if (pcVar6 == &local_400) {
          cVar1 = ap_is_log_enable();
          if ((cVar1 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
            local_640.tm_sec = 0;
            local_640.tm_min = 0;
            local_640.tm_hour = 0;
            local_640.tm_mday = 0;
            local_640.tm_zone = (char *)0x0;
            uStack_608 = 0;
            local_640.tm_mon = 0;
            local_640.tm_year = 0;
            local_640.tm_wday = 0;
            local_640.tm_yday = 0;
            local_640.tm_isdst = 0;
            local_640._36_4_ = 0;
            local_640.tm_gmtoff = 0;
            memset(local_600,0,0x200);
            gettimeofday(&tStack_688,(__timezone_ptr_t)0x0);
            localtime_r(&tStack_688.tv_sec,&local_678);
            snprintf((char *)&local_640,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                     local_678.tm_year + 0x76c,local_678.tm_mon + 1,local_678.tm_mday,
                     local_678.tm_hour,local_678.tm_min,local_678.tm_sec,tStack_688.tv_usec / 1000);
            fprintf(_stderr,"[%s]: [E][%s] : empty key:%s%s",(char *)&local_640,"goc Stack",
                    &local_400,"\n");
            snprintf(local_600,0x200,"[%s]: [E][%s] : empty key:%s",(char *)&local_640,"goc Stack",
                     &local_400);
            printf_file_limit_size(local_600);
          }
        }
        else {
          *pcVar6 = '\0';
          if ((local_400 == '\r' || local_400 == ' ') || ((byte)(local_400 - 9U) < 2)) {
            pcVar10 = local_3ff;
            do {
              do {
                __src = pcVar10;
                cVar1 = *__src;
                pcVar10 = __src + 1;
              } while (cVar1 == '\r' || cVar1 == ' ');
            } while ((byte)(cVar1 - 9U) < 2);
          }
          else {
            __src = &local_400;
          }
          pcVar10 = pcVar6 + -1;
          if (__src < pcVar10) {
            cVar1 = pcVar6[-1];
            pcVar11 = pcVar10;
            if (cVar1 == '\r' || cVar1 == ' ') goto LAB_00256a90;
            while (pcVar11 = pcVar10, (byte)(cVar1 - 9U) < 2) {
LAB_00256a90:
              do {
                pcVar10 = pcVar11 + -1;
                *pcVar11 = '\0';
                if (pcVar10 == __src) goto LAB_00256ac8;
                cVar1 = *pcVar10;
                pcVar11 = pcVar10;
              } while (cVar1 == '\r' || cVar1 == ' ');
            }
          }
LAB_00256ac8:
          cVar1 = pcVar6[1];
          pcVar6 = pcVar6 + 1;
          if (cVar1 == '\r' || cVar1 == ' ') goto LAB_00256af8;
          while ((byte)(cVar1 - 9U) < 2) {
LAB_00256af8:
            do {
              pcVar6 = pcVar6 + 1;
              cVar1 = *pcVar6;
            } while (cVar1 == '\r' || cVar1 == ' ');
          }
          sVar8 = strlen(pcVar6);
          pcVar10 = pcVar6 + (sVar8 - 1);
          if (pcVar6 < pcVar10) {
            cVar1 = pcVar6[sVar8 - 1];
            pcVar11 = pcVar10;
            if (cVar1 == '\r' || cVar1 == ' ') goto LAB_00256b68;
            while (pcVar11 = pcVar10, (byte)(cVar1 - 9U) < 2) {
LAB_00256b68:
              do {
                pcVar10 = pcVar11 + -1;
                *pcVar11 = '\0';
                if (pcVar10 == pcVar6) goto LAB_00256ba0;
                cVar1 = *pcVar10;
                pcVar11 = pcVar10;
              } while (cVar1 == '\r' || cVar1 == ' ');
            }
          }
LAB_00256ba0:
          if ((*__src != '\0') && (*pcVar6 != '\0')) {
            if (0x27 < iVar5) {
LAB_00256c18:
              cVar1 = ap_is_log_enable();
              if ((cVar1 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
                local_640.tm_zone = (char *)0x0;
                uStack_608 = 0;
                local_640.tm_sec = 0;
                local_640.tm_min = 0;
                local_640.tm_hour = 0;
                local_640.tm_mday = 0;
                local_640.tm_mon = 0;
                local_640.tm_year = 0;
                local_640.tm_wday = 0;
                local_640.tm_yday = 0;
                local_640.tm_isdst = 0;
                local_640._36_4_ = 0;
                local_640.tm_gmtoff = 0;
                memset(local_600,0,0x200);
                gettimeofday(&tStack_688,(__timezone_ptr_t)0x0);
                localtime_r(&tStack_688.tv_sec,&local_678);
                snprintf((char *)&local_640,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                         local_678.tm_year + 0x76c,local_678.tm_mon + 1,local_678.tm_mday,
                         local_678.tm_hour,local_678.tm_min,local_678.tm_sec,
                         tStack_688.tv_usec / 1000);
                fprintf(_stderr,"[%s]: [E][%s] : empty_config_pos:%d%s",(char *)&local_640,
                        "goc Stack",iVar5,"\n");
                snprintf(local_600,0x200,"[%s]: [E][%s] : empty_config_pos:%d",(char *)&local_640,
                         "goc Stack",iVar5);
                printf_file_limit_size(local_600);
              }
              break;
            }
            lVar12 = (long)iVar5;
            pcVar10 = &DAT_0070cac0 + lVar12 * 0xca;
            if ((&DAT_0070cac0)[lVar12 * 0xca] != '\0') {
              pcVar11 = &DAT_0070cac0 + (lVar12 + 1) * 0xca;
              do {
                pcVar10 = pcVar11;
                iVar5 = iVar5 + 1;
                if (iVar5 == 0x28) goto LAB_00256c18;
                pcVar11 = pcVar10 + 0xca;
              } while (*pcVar10 != '\0');
              lVar12 = (long)iVar5;
            }
            sVar8 = strlen(&local_400);
            iVar4 = (int)sVar8;
            if (100 < iVar4) {
              iVar4 = 100;
            }
            local_69c = 100;
            memcpy(pcVar10,__src,(long)iVar4);
            lVar12 = lVar12 * 0xca;
            (&DAT_0070cac0)[lVar12 + iVar4] = 0;
            sVar8 = strlen(pcVar6);
            iVar4 = (int)sVar8;
            if (100 < (int)sVar8) {
              iVar4 = local_69c;
            }
            memcpy(&DAT_0070cb25 + lVar12,pcVar6,(long)iVar4);
            (&DAT_0070cb25)[lVar12 + iVar4] = 0;
          }
        }
      }
    }
    fclose(pFVar7);
    uVar3 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_0070ca90);
    uVar9 = (ulong)uVar3;
  }
  return uVar9;
}

