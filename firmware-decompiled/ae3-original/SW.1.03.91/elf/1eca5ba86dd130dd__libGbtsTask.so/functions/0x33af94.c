// 功能：功能未能确认；可见对 ad_iterator_init、ad_iterator_has_more 的调用。
// rea decompile_all
// name: advertisdatahandle
// address: 0x33af94
// body: available
// range: 0x33af94-0x33bd8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void advertisdatahandle(undefined8 param_1,undefined8 param_2)

{
  uchar *puVar1;
  int iVar2;
  FILE *pFVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  ushort uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  size_t sVar12;
  undefined8 *puVar13;
  char **ppcVar14;
  tm *ptVar15;
  tm *ptVar16;
  ulong uVar17;
  long lVar18;
  undefined4 local_330;
  undefined2 local_32c;
  undefined1 auStack_328 [16];
  undefined1 auStack_318 [16];
  timeval tStack_308;
  tm local_2f8;
  tm local_2c0;
  undefined8 uStack_288;
  tm local_280;
  undefined8 uStack_248;
  ulong local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  char acStack_200 [512];
  
  local_330 = 0;
  local_32c = 0;
  ad_iterator_init(auStack_328,param_2,param_1);
  do {
    iVar8 = ad_iterator_has_more(auStack_328);
    if (iVar8 == 0) {
      return;
    }
    bVar4 = ad_iterator_get_data_type(auStack_328);
    bVar5 = ad_iterator_get_data_len(auStack_328);
    pcVar11 = (char *)ad_iterator_get_data(auStack_328);
    if (bVar4 == 10) {
      cVar6 = ap_is_log_enable();
      if ((cVar6 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
        local_280.tm_sec = 0;
        local_280.tm_min = 0;
        local_280.tm_hour = 0;
        local_280.tm_mday = 0;
        local_280.tm_mon = 0;
        local_280.tm_year = 0;
        local_280.tm_wday = 0;
        local_280.tm_yday = 0;
        local_280.tm_isdst = 0;
        local_280._36_4_ = 0;
        local_280.tm_gmtoff = 0;
        local_280.tm_zone = (char *)0x0;
        uStack_248 = 0;
        memset(acStack_200,0,0x200);
        gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)&local_2f8,&local_2c0);
        snprintf((char *)&local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,
                 local_2c0.tm_min,local_2c0.tm_sec,
                 CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : txPower:%d dBm%s",(char *)&local_280,"goc Gap  ",
                (int)*pcVar11,"\n");
        uVar17 = (ulong)*pcVar11;
        pcVar11 = "[%s]: [I][%s] : txPower:%d dBm";
        goto LAB_0033b748;
      }
    }
    else {
      uVar9 = (uint)bVar5;
      ptVar16 = &local_280;
      ptVar15 = &local_280;
      if (bVar4 < 0xb) {
        if (bVar4 < 6) {
          if (bVar4 < 4) {
            if (bVar4 != 1) {
              if (bVar4 == 0) goto LAB_0033b22c;
LAB_0033b078:
              local_280.tm_sec = 0;
              local_280.tm_min = 0;
              local_280.tm_hour = 0;
              local_280.tm_mday = 0;
              local_280.tm_mon = 0;
              local_280.tm_year = 0;
              local_280.tm_wday = 0;
              local_280.tm_yday = 0;
              local_280.tm_isdst = 0;
              local_280._36_4_ = 0;
              local_280.tm_gmtoff = 0;
              local_280.tm_zone = (char *)0x0;
              uStack_248 = 0;
              local_240 = 0;
              uStack_238 = 0;
              local_230 = 0;
              uStack_228 = 0;
              local_220 = 0;
              uStack_218 = 0;
              puVar13 = &local_210;
              local_210 = 0;
              uStack_208 = 0;
              if (bVar5 != 0) {
                iVar8 = 0;
                do {
                  sVar12 = strlen((char *)&local_280);
                  iVar2 = iVar8 + 2;
                  uVar9 = little_endian_read_16(pcVar11,iVar8);
                  uVar9 = sprintf((char *)((long)&local_280.tm_sec + sVar12),"%02X ",uVar9 & 0xffff)
                  ;
                  puVar13 = (undefined8 *)(ulong)uVar9;
                  iVar8 = iVar2;
                } while (iVar2 < (int)(uint)bVar5);
              }
              cVar6 = ap_is_log_enable(puVar13);
              if ((cVar6 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
                local_2c0.tm_zone = (char *)0x0;
                uStack_288 = 0;
                local_2c0.tm_sec = 0;
                local_2c0.tm_min = 0;
                local_2c0.tm_hour = 0;
                local_2c0.tm_mday = 0;
                local_2c0.tm_mon = 0;
                local_2c0.tm_year = 0;
                local_2c0.tm_wday = 0;
                local_2c0.tm_yday = 0;
                local_2c0.tm_isdst = 0;
                local_2c0._36_4_ = 0;
                local_2c0.tm_gmtoff = 0;
                memset(acStack_200,0,0x200);
                gettimeofday(&tStack_308,(__timezone_ptr_t)0x0);
                localtime_r(&tStack_308.tv_sec,&local_2f8);
                snprintf((char *)&local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                         local_2f8.tm_year + 0x76c,local_2f8.tm_mon + 1,local_2f8.tm_mday,
                         local_2f8.tm_hour,local_2f8.tm_min,local_2f8.tm_sec,
                         tStack_308.tv_usec / 1000);
                fprintf(_stdout,"[%s]: [I][%s] : uuid16\t   :%s%s",(char *)&local_2c0,"goc Gap  ",
                        (char *)&local_280,"\n");
                pcVar11 = "[%s]: [I][%s] : uuid16\t   :%s";
                ptVar16 = &local_2c0;
                goto LAB_0033b1f8;
              }
            }
          }
          else {
            local_280.tm_sec = 0;
            local_280.tm_min = 0;
            local_280.tm_hour = 0;
            local_280.tm_mday = 0;
            local_280.tm_mon = 0;
            local_280.tm_year = 0;
            local_280.tm_wday = 0;
            local_280.tm_yday = 0;
            local_280.tm_isdst = 0;
            local_280._36_4_ = 0;
            local_280.tm_gmtoff = 0;
            local_280.tm_zone = (char *)0x0;
            uStack_248 = 0;
            local_240 = 0;
            uStack_238 = 0;
            local_230 = 0;
            uStack_228 = 0;
            local_220 = 0;
            uStack_218 = 0;
            puVar13 = &local_210;
            local_210 = 0;
            uStack_208 = 0;
            if (uVar9 != 0) {
              iVar8 = 0;
              do {
                sVar12 = strlen((char *)&local_280);
                iVar2 = iVar8 + 4;
                uVar10 = little_endian_read_32(pcVar11,iVar8);
                uVar10 = sprintf((char *)((long)&local_280.tm_sec + sVar12),"%04X ",uVar10);
                puVar13 = (undefined8 *)(ulong)uVar10;
                iVar8 = iVar2;
              } while (iVar2 < (int)uVar9);
            }
            cVar6 = ap_is_log_enable(puVar13);
            if ((cVar6 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
              local_2c0.tm_zone = (char *)0x0;
              uStack_288 = 0;
              local_2c0.tm_sec = 0;
              local_2c0.tm_min = 0;
              local_2c0.tm_hour = 0;
              local_2c0.tm_mday = 0;
              local_2c0.tm_mon = 0;
              local_2c0.tm_year = 0;
              local_2c0.tm_wday = 0;
              local_2c0.tm_yday = 0;
              local_2c0.tm_isdst = 0;
              local_2c0._36_4_ = 0;
              local_2c0.tm_gmtoff = 0;
              memset(acStack_200,0,0x200);
              gettimeofday(&tStack_308,(__timezone_ptr_t)0x0);
              localtime_r(&tStack_308.tv_sec,&local_2f8);
              snprintf((char *)&local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                       local_2f8.tm_year + 0x76c,local_2f8.tm_mon + 1,local_2f8.tm_mday,
                       local_2f8.tm_hour,local_2f8.tm_min,local_2f8.tm_sec,tStack_308.tv_usec / 1000
                      );
              fprintf(_stdout,"[%s]: [I][%s] : uuid32\t   :%s%s",(char *)&local_2c0,"goc Gap  ",
                      (char *)&local_280,"\n");
              pcVar11 = "[%s]: [I][%s] : uuid32\t   :%s";
              ptVar16 = &local_2c0;
              goto LAB_0033b1f8;
            }
          }
        }
        else if (bVar4 < 8) {
LAB_0033b9bc:
          reverse_128(pcVar11,auStack_318);
          cVar6 = ap_is_log_enable();
          if ((cVar6 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
            local_280.tm_sec = 0;
            local_280.tm_min = 0;
            local_280.tm_hour = 0;
            local_280.tm_mday = 0;
            local_280.tm_mon = 0;
            local_280.tm_year = 0;
            local_280.tm_wday = 0;
            local_280.tm_yday = 0;
            local_280.tm_isdst = 0;
            local_280._36_4_ = 0;
            local_280.tm_gmtoff = 0;
            local_280.tm_zone = (char *)0x0;
            uStack_248 = 0;
            memset(acStack_200,0,0x200);
            gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
            localtime_r((time_t *)&local_2f8,&local_2c0);
            snprintf((char *)&local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                     local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                     local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                     CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
            pFVar3 = _stdout;
            pcVar11 = (char *)uuid128_to_str(auStack_318);
            fprintf(pFVar3,"[%s]: [I][%s] : %s%s",(char *)&local_280,"goc Gap  ",pcVar11,"\n");
            ptVar15 = (tm *)uuid128_to_str(auStack_318);
            pcVar11 = "[%s]: [I][%s] : %s";
            goto LAB_0033b1f8;
          }
        }
        else {
          local_240 = local_240 & 0xffffffffffffff00;
          local_280.tm_sec = 0;
          local_280.tm_min = 0;
          local_280.tm_hour = 0;
          local_280.tm_mday = 0;
          local_280.tm_mon = 0;
          local_280.tm_year = 0;
          local_280.tm_wday = 0;
          local_280.tm_yday = 0;
          local_280.tm_isdst = 0;
          local_280._36_4_ = 0;
          local_280.tm_gmtoff = 0;
          ppcVar14 = &local_280.tm_zone;
          local_280.tm_zone = (char *)0x0;
          uStack_248 = 0;
          if (uVar9 != 0) {
            lVar18 = 0;
            do {
              sVar12 = strlen((char *)&local_280);
              puVar1 = (uchar *)(pcVar11 + lVar18);
              lVar18 = lVar18 + 1;
              uVar10 = sprintf((char *)((long)&local_280.tm_sec + sVar12),"%c",*puVar1);
              ppcVar14 = (char **)(ulong)uVar10;
            } while ((int)lVar18 < (int)uVar9);
          }
          cVar6 = ap_is_log_enable(ppcVar14);
          if ((cVar6 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
            local_2c0.tm_zone = (char *)0x0;
            uStack_288 = 0;
            local_2c0.tm_sec = 0;
            local_2c0.tm_min = 0;
            local_2c0.tm_hour = 0;
            local_2c0.tm_mday = 0;
            local_2c0.tm_mon = 0;
            local_2c0.tm_year = 0;
            local_2c0.tm_wday = 0;
            local_2c0.tm_yday = 0;
            local_2c0.tm_isdst = 0;
            local_2c0._36_4_ = 0;
            local_2c0.tm_gmtoff = 0;
            memset(acStack_200,0,0x200);
            gettimeofday(&tStack_308,(__timezone_ptr_t)0x0);
            localtime_r(&tStack_308.tv_sec,&local_2f8);
            snprintf((char *)&local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                     local_2f8.tm_year + 0x76c,local_2f8.tm_mon + 1,local_2f8.tm_mday,
                     local_2f8.tm_hour,local_2f8.tm_min,local_2f8.tm_sec,tStack_308.tv_usec / 1000);
            fprintf(_stdout,"[%s]: [I][%s] : name\t:%s%s",(char *)&local_2c0,"goc Gap  ",
                    (char *)&local_280,"\n");
            pcVar11 = "[%s]: [I][%s] : name\t:%s";
            ptVar16 = &local_2c0;
LAB_0033b1f8:
            snprintf(acStack_200,0x200,pcVar11,ptVar16,"goc Gap  ",ptVar15);
            printf_file_limit_size(acStack_200);
          }
        }
      }
      else if (bVar4 < 0x19) {
        if (bVar4 < 0x17) {
          if (bVar4 == 0x14) goto LAB_0033b078;
          if (bVar4 < 0x15) {
            if (bVar4 == 0x12) {
              cVar6 = ap_is_log_enable();
              if ((cVar6 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
                local_280.tm_sec = 0;
                local_280.tm_min = 0;
                local_280.tm_hour = 0;
                local_280.tm_mday = 0;
                local_280.tm_mon = 0;
                local_280.tm_year = 0;
                local_280.tm_wday = 0;
                local_280.tm_yday = 0;
                local_280.tm_isdst = 0;
                local_280._36_4_ = 0;
                local_280.tm_gmtoff = 0;
                local_280.tm_zone = (char *)0x0;
                uStack_248 = 0;
                memset(acStack_200,0,0x200);
                gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
                localtime_r((time_t *)&local_2f8,&local_2c0);
                snprintf((char *)&local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                         local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                         local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                         CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
                pFVar3 = _stdout;
                uVar9 = little_endian_read_16(pcVar11,0);
                uVar10 = little_endian_read_16(pcVar11,2);
                fprintf(pFVar3,"[%s]: [I][%s] : Connection Interval Min = %u ms, Max = %u ms%s",
                        (char *)&local_280,"goc Gap  ",(uVar9 & 0xffff) * 5 >> 2,
                        (uVar10 & 0xffff) * 5 >> 2,"\n");
                uVar9 = little_endian_read_16(pcVar11,0);
                uVar10 = little_endian_read_16(pcVar11,2);
                snprintf(acStack_200,0x200,
                         "[%s]: [I][%s] : Connection Interval Min = %u ms, Max = %u ms",
                         (char *)&local_280,"goc Gap  ",(uVar9 & 0xffff) * 5 >> 2,
                         (uVar10 & 0xffff) * 5 >> 2);
                printf_file_limit_size(acStack_200);
              }
              goto LAB_0033b018;
            }
          }
          else {
            if (bVar4 == 0x15) goto LAB_0033b9bc;
            if (bVar4 == 0x16) goto LAB_0033b010;
          }
LAB_0033b22c:
          cVar6 = ap_is_log_enable();
          if ((cVar6 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
            local_280.tm_sec = 0;
            local_280.tm_min = 0;
            local_280.tm_hour = 0;
            local_280.tm_mday = 0;
            local_280.tm_mon = 0;
            local_280.tm_year = 0;
            local_280.tm_wday = 0;
            local_280.tm_yday = 0;
            local_280.tm_isdst = 0;
            local_280._36_4_ = 0;
            local_280.tm_gmtoff = 0;
            local_280.tm_zone = (char *)0x0;
            uStack_248 = 0;
            memset(acStack_200,0,0x200);
            gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
            localtime_r((time_t *)&local_2f8,&local_2c0);
            snprintf((char *)&local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                     local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                     local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                     CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
            fprintf(_stdout,"[%s]: [I][%s] : Unknown Advertising Data Type%s",(char *)&local_280,
                    "goc Gap  ","\n");
            snprintf(acStack_200,0x200,"[%s]: [I][%s] : Unknown Advertising Data Type",
                     (char *)&local_280,"goc Gap  ");
            printf_file_limit_size(acStack_200);
          }
        }
        else {
          reverse_bd_addr(pcVar11,&local_330);
          cVar6 = ap_is_log_enable();
          if ((cVar6 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
            local_280.tm_sec = 0;
            local_280.tm_min = 0;
            local_280.tm_hour = 0;
            local_280.tm_mday = 0;
            local_280.tm_mon = 0;
            local_280.tm_year = 0;
            local_280.tm_wday = 0;
            local_280.tm_yday = 0;
            local_280.tm_isdst = 0;
            local_280._36_4_ = 0;
            local_280.tm_gmtoff = 0;
            local_280.tm_zone = (char *)0x0;
            uStack_248 = 0;
            memset(acStack_200,0,0x200);
            gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
            localtime_r((time_t *)&local_2f8,&local_2c0);
            snprintf((char *)&local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                     local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                     local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                     CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
            pFVar3 = _stdout;
            pcVar11 = (char *)bd_addr_to_str(&local_330);
            fprintf(pFVar3,"[%s]: [I][%s] : addr\t:%s%s",(char *)&local_280,"goc Gap  ",pcVar11,"\n"
                   );
            ptVar15 = (tm *)bd_addr_to_str(&local_330);
            pcVar11 = "[%s]: [I][%s] : addr\t:%s";
            goto LAB_0033b1f8;
          }
        }
      }
      else if (bVar4 == 0x1a) {
        cVar6 = ap_is_log_enable();
        if ((cVar6 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
          local_280.tm_sec = 0;
          local_280.tm_min = 0;
          local_280.tm_hour = 0;
          local_280.tm_mday = 0;
          local_280.tm_mon = 0;
          local_280.tm_year = 0;
          local_280.tm_wday = 0;
          local_280.tm_yday = 0;
          local_280.tm_isdst = 0;
          local_280._36_4_ = 0;
          local_280.tm_gmtoff = 0;
          local_280.tm_zone = (char *)0x0;
          uStack_248 = 0;
          memset(acStack_200,0,0x200);
          gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
          localtime_r((time_t *)&local_2f8,&local_2c0);
          snprintf((char *)&local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                   local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                   CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
          pFVar3 = _stdout;
          uVar9 = little_endian_read_16(pcVar11,0);
          fprintf(pFVar3,"[%s]: [I][%s] : %u ms%s",(char *)&local_280,"goc Gap  ",
                  (uVar9 & 0xffff) * 5 >> 3,"\n");
          uVar9 = little_endian_read_16(pcVar11,0);
          uVar17 = (ulong)((uVar9 & 0xffff) * 5 >> 3);
          pcVar11 = "[%s]: [I][%s] : %u ms";
LAB_0033b748:
          snprintf(acStack_200,0x200,pcVar11,&local_280,"goc Gap  ",uVar17);
          printf_file_limit_size(acStack_200);
        }
      }
      else if (bVar4 < 0x1a) {
        cVar6 = ap_is_log_enable();
        if ((cVar6 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
          local_280.tm_sec = 0;
          local_280.tm_min = 0;
          local_280.tm_hour = 0;
          local_280.tm_mday = 0;
          local_280.tm_mon = 0;
          local_280.tm_year = 0;
          local_280.tm_wday = 0;
          local_280.tm_yday = 0;
          local_280.tm_isdst = 0;
          local_280._36_4_ = 0;
          local_280.tm_gmtoff = 0;
          local_280.tm_zone = (char *)0x0;
          uStack_248 = 0;
          memset(acStack_200,0,0x200);
          gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
          localtime_r((time_t *)&local_2f8,&local_2c0);
          snprintf((char *)&local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                   local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                   CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
          pFVar3 = _stdout;
          uVar9 = little_endian_read_16(pcVar11,0);
          fprintf(pFVar3,"[%s]: [I][%s] : Appearance:%02X%s",(char *)&local_280,"goc Gap  ",
                  uVar9 & 0xffff,"\n");
          uVar7 = little_endian_read_16(pcVar11,0);
          uVar17 = (ulong)uVar7;
          pcVar11 = "[%s]: [I][%s] : Appearance:%02X";
          goto LAB_0033b748;
        }
      }
      else if (bVar4 == 0x3d) {
LAB_0033b010:
        printf_hexdump(pcVar11,bVar5);
      }
      else if (bVar4 != 0xff) goto LAB_0033b22c;
    }
LAB_0033b018:
    ad_iterator_next(auStack_328);
  } while( true );
}

