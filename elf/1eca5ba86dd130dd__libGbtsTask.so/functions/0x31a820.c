// 功能：功能未能确认；可见对 hfp_get_audio_connection_by_sco_handle、hfp_get_active_call 的调用。
// rea decompile_all
// name: inComingBcspSound
// address: 0x31a820
// body: available
// range: 0x31a820-0x31b6af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void inComingBcspSound(ushort *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  time_t tVar10;
  undefined8 *puVar11;
  size_t __n;
  long lVar12;
  void *pvVar13;
  void *pvVar14;
  ulong uVar15;
  uint uVar16;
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
  
  bVar6 = hfp_get_audio_connection_by_sco_handle(*param_1 & 0xfff);
  lVar3 = hfAppInstData;
  uVar15 = (ulong)bVar6;
  lVar2 = hfAppInstData + uVar15 * 0x3b8;
  lVar1 = lVar2 + 8;
  if (((*(int *)(profile_config_logcal_setting + 0x19c) == 0) && (lVar1 != 0)) &&
     (cVar7 = hfp_get_active_call(), cVar7 == -1)) {
    if (*(int *)(lVar2 + 0x124) == 1) goto LAB_0031ab34;
    tVar10 = time((time_t *)0x0);
    if (DAT_0070c4b0 == 0) goto LAB_0031ab60;
LAB_0031a8c4:
    DAT_0070c4b8 = (ulong)(byte)param_1[1] + DAT_0070c4b8;
    if (4 < tVar10 - DAT_0070c4b0) {
      cVar7 = ap_is_log_enable();
      if ((cVar7 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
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
        lVar2 = 0;
        if (tVar10 - DAT_0070c4b0 != 0) {
          lVar2 = DAT_0070c4b8 / (tVar10 - DAT_0070c4b0);
        }
        fprintf(_stdout,"[%s]: [I][%s] : %s %ld B/s len:%d%s",(char *)&local_240,"goc Stack",
                "sco_data",lVar2,(uint)(byte)param_1[1],"\n");
        lVar2 = 0;
        if (tVar10 - DAT_0070c4b0 != 0) {
          lVar2 = DAT_0070c4b8 / (tVar10 - DAT_0070c4b0);
        }
        snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s %ld B/s len:%d",(char *)&local_240,
                 "goc Stack","sco_data",lVar2,(uint)(byte)param_1[1]);
        printf_file_limit_size(acStack_200);
      }
      DAT_0070c4b8 = 0;
      DAT_0070c4b0 = tVar10;
    }
    cVar7 = hfp_audio_is_msbc(uVar15);
  }
  else {
    tVar10 = time((time_t *)0x0);
    if (DAT_0070c4b0 != 0) goto LAB_0031a8c4;
LAB_0031ab60:
    DAT_0070c4b8 = (ulong)(byte)param_1[1] + DAT_0070c4b8;
    DAT_0070c4b0 = tVar10;
    cVar7 = hfp_audio_is_msbc(uVar15);
  }
  if (cVar7 == '\0') {
    cVar7 = ap_is_enable_erroneous_reporting();
    if (cVar7 != '\0') {
      lVar3 = lVar3 + uVar15 * 0x3b8;
      if (*(char *)(lVar3 + 0x3bd) == '\0') {
        *(undefined1 *)(lVar3 + 0x3bd) = 1;
        PlcInit((char)param_1[1]);
      }
      bVar6 = (byte)param_1[1];
      iVar8 = get_time_ms();
      if (DAT_0070c4c0 == 0) {
        DAT_0070c4c8 = DAT_0070c4c8 + (ulong)bVar6;
        bVar6 = *(byte *)((long)param_1 + 1);
        DAT_0070c4c0 = iVar8;
      }
      else {
        DAT_0070c4c8 = DAT_0070c4c8 + (ulong)bVar6;
        if (999 < (uint)(iVar8 - DAT_0070c4c0)) {
          cVar7 = ap_is_log_enable();
          if ((cVar7 != '\0') && (iVar9 = get_log_level(), 1 < iVar9)) {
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
            fprintf(_stdout,
                    "[%s]: [I][%s] : ----------------------> incoming len:%d,%d ms plccount:%d %s",
                    (char *)&local_240,"goc Stack",(uint)bVar6,iVar8 - DAT_0070c4c0,DAT_0070c4d0,
                    "\n");
            snprintf(acStack_200,0x200,
                     "[%s]: [I][%s] : ----------------------> incoming len:%d,%d ms plccount:%d ",
                     (char *)&local_240,"goc Stack",(uint)bVar6,iVar8 - DAT_0070c4c0,DAT_0070c4d0);
            printf_file_limit_size(acStack_200);
          }
          DAT_0070c4c8 = 0;
          DAT_0070c4d0 = 0;
          DAT_0070c4c0 = iVar8;
        }
        bVar6 = *(byte *)((long)param_1 + 1);
      }
      if ((bVar6 & 0x30) == 0) {
        plc_rx((long)param_1 + 3,(byte)param_1[1] >> 1);
      }
      else {
        DAT_0070c4d0 = DAT_0070c4d0 + 1;
        plc_fillin((long)param_1 + 3,(byte)param_1[1] >> 1);
      }
    }
    pvVar14 = (void *)((long)param_1 + 3);
    *(byte *)((long)param_1 + 1) = *(byte *)((long)param_1 + 1) & 0xcf;
    tVar10 = time((time_t *)0x0);
    bVar6 = (byte)param_1[1];
    if (DAT_0070c4d8 == 0) {
      DAT_0070c4e0 = DAT_0070c4e0 + (ulong)bVar6;
      DAT_0070c4d8 = tVar10;
    }
    else {
      DAT_0070c4e0 = DAT_0070c4e0 + (ulong)bVar6;
      if (4 < tVar10 - DAT_0070c4d8) {
        cVar7 = ap_is_log_enable();
        if ((cVar7 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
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
          lVar1 = 0;
          if (tVar10 - DAT_0070c4d8 != 0) {
            lVar1 = DAT_0070c4e0 / (tVar10 - DAT_0070c4d8);
          }
          fprintf(_stdout,"[%s]: [I][%s] : %s %ld B/s len:%d%s",(char *)&local_240,"goc Stack",
                  "revsco",lVar1,(uint)(byte)param_1[1],"\n");
          lVar1 = 0;
          if (tVar10 - DAT_0070c4d8 != 0) {
            lVar1 = DAT_0070c4e0 / (tVar10 - DAT_0070c4d8);
          }
          snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s %ld B/s len:%d",(char *)&local_240,
                   "goc Stack","revsco",lVar1,(uint)(byte)param_1[1]);
          printf_file_limit_size(acStack_200);
        }
        bVar6 = (byte)param_1[1];
        DAT_0070c4e0 = 0;
        DAT_0070c4d8 = tVar10;
      }
    }
    gbts_apm_speaker_in(8000,1,pvVar14,bVar6);
    gbts_apm_mic_out(8000,1,pvVar14,(char)param_1[1]);
    if ((char)param_1[1] != '\0') {
      cVar7 = ap_is_mic_mute();
      if (cVar7 == '\0') {
        tVar10 = time((time_t *)0x0);
        if (DAT_0070c508 == 0) {
          DAT_0070c510 = (ulong)(byte)param_1[1] + DAT_0070c510;
          DAT_0070c508 = tVar10;
        }
        else {
          DAT_0070c510 = (ulong)(byte)param_1[1] + DAT_0070c510;
          if (4 < tVar10 - DAT_0070c508) {
            cVar7 = ap_is_log_enable();
            if ((cVar7 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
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
                       local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000
                      );
              lVar1 = 0;
              if (tVar10 - DAT_0070c508 != 0) {
                lVar1 = DAT_0070c510 / (tVar10 - DAT_0070c508);
              }
              fprintf(_stdout,"[%s]: [I][%s] : %s %ld B/s len:%d%s",(char *)&local_240,"goc Stack",
                      "sendsco",lVar1,(uint)(byte)param_1[1],"\n");
              lVar1 = 0;
              if (tVar10 - DAT_0070c508 != 0) {
                lVar1 = DAT_0070c510 / (tVar10 - DAT_0070c508);
              }
              snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s %ld B/s len:%d",(char *)&local_240,
                       "goc Stack","sendsco",lVar1,(uint)(byte)param_1[1]);
              printf_file_limit_size(acStack_200);
            }
            DAT_0070c510 = 0;
            DAT_0070c508 = tVar10;
          }
        }
      }
      else {
        memset(pvVar14,0,(ulong)(byte)param_1[1]);
        tVar10 = time((time_t *)0x0);
        if (DAT_0070c4f8 == 0) {
          DAT_0070c500 = (ulong)(byte)param_1[1] + DAT_0070c500;
          DAT_0070c4f8 = tVar10;
        }
        else {
          DAT_0070c500 = (ulong)(byte)param_1[1] + DAT_0070c500;
          if (4 < tVar10 - DAT_0070c4f8) {
            cVar7 = ap_is_log_enable();
            if ((cVar7 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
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
                       local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000
                      );
              lVar1 = 0;
              if (tVar10 - DAT_0070c4f8 != 0) {
                lVar1 = DAT_0070c500 / (tVar10 - DAT_0070c4f8);
              }
              fprintf(_stdout,"[%s]: [I][%s] : %s %ld B/s len:%d%s",(char *)&local_240,"goc Stack",
                      "micmute",lVar1,(uint)(byte)param_1[1],"\n");
              lVar1 = 0;
              if (tVar10 - DAT_0070c4f8 != 0) {
                lVar1 = DAT_0070c500 / (tVar10 - DAT_0070c4f8);
              }
              snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s %ld B/s len:%d",(char *)&local_240,
                       "goc Stack","micmute",lVar1,(uint)(byte)param_1[1]);
              printf_file_limit_size(acStack_200);
            }
            DAT_0070c500 = 0;
            DAT_0070c4f8 = tVar10;
          }
        }
      }
      CsrHciSendScoData(param_1);
      return;
    }
    tVar10 = time((time_t *)0x0);
    if (DAT_0070c4e8 == 0) {
      DAT_0070c4f0 = (ulong)(byte)param_1[1] + DAT_0070c4f0;
      DAT_0070c4e8 = tVar10;
    }
    else {
      DAT_0070c4f0 = (ulong)(byte)param_1[1] + DAT_0070c4f0;
      if (4 < tVar10 - DAT_0070c4e8) {
        cVar7 = ap_is_log_enable();
        if ((cVar7 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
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
          lVar1 = 0;
          if (tVar10 - DAT_0070c4e8 != 0) {
            lVar1 = DAT_0070c4f0 / (tVar10 - DAT_0070c4e8);
          }
          fprintf(_stdout,"[%s]: [I][%s] : %s %ld B/s len:%d%s",(char *)&local_240,"goc Stack",
                  "scozero",lVar1,(uint)(byte)param_1[1],"\n");
          lVar1 = 0;
          if (tVar10 - DAT_0070c4e8 != 0) {
            lVar1 = DAT_0070c4f0 / (tVar10 - DAT_0070c4e8);
          }
          snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s %ld B/s len:%d",(char *)&local_240,
                   "goc Stack","scozero",lVar1,(uint)(byte)param_1[1]);
          printf_file_limit_size(acStack_200);
        }
        DAT_0070c4f0 = 0;
        DAT_0070c4e8 = tVar10;
      }
    }
  }
  else {
    cVar7 = ap_is_enable_erroneous_reporting();
    if ((cVar7 != '\0') && (lVar2 = lVar3 + uVar15 * 0x3b8, *(char *)(lVar2 + 0x3bd) == '\0')) {
      *(undefined1 *)(lVar2 + 0x3bd) = 1;
      MsbcInitPLC(msbc_plc_state);
    }
    pvVar14 = (void *)((long)param_1 + 3);
    bVar6 = (byte)param_1[1];
    uVar16 = (uint)bVar6;
    lVar12 = uVar15 * 0x3b8;
    lVar2 = lVar3 + lVar12;
    bVar5 = *(byte *)(lVar2 + 0x273);
    pvVar13 = pvVar14;
    if (bVar5 != 0) {
      uVar16 = (uint)bVar6 + (uint)bVar5;
      if (uVar16 < 0x3c) {
        memcpy((void *)(lVar3 + lVar12 + (ulong)bVar5 + 0x274),pvVar14,(ulong)bVar6);
        *(char *)(lVar2 + 0x273) = (char)param_1[1] + *(char *)(lVar2 + 0x273);
        CsrPmemFree(param_1);
        return;
      }
      uVar16 = uVar16 - 0x3c;
      __n = (size_t)(int)(0x3c - (uint)bVar5);
      pvVar13 = (void *)((long)pvVar14 + __n);
      memcpy((void *)(lVar3 + lVar12 + (int)(uint)bVar5 + 0x274),pvVar14,__n);
      puVar11 = (undefined8 *)CsrPmemAlloc(0x3c);
      puVar11[6] = 0;
      *(undefined4 *)(puVar11 + 7) = 0;
      *puVar11 = 0;
      puVar11[1] = 0;
      puVar11[2] = 0;
      puVar11[3] = 0;
      puVar11[4] = 0;
      puVar11[5] = 0;
      uVar4 = *(undefined8 *)(lVar2 + 0x27c);
      *puVar11 = *(undefined8 *)(lVar2 + 0x274);
      puVar11[1] = uVar4;
      uVar4 = *(undefined8 *)(lVar2 + 0x28c);
      puVar11[2] = *(undefined8 *)(lVar2 + 0x284);
      puVar11[3] = uVar4;
      uVar4 = *(undefined8 *)(lVar2 + 0x29c);
      puVar11[4] = *(undefined8 *)(lVar2 + 0x294);
      puVar11[5] = uVar4;
      puVar11[6] = *(undefined8 *)(lVar2 + 0x2a4);
      *(undefined4 *)(puVar11 + 7) = *(undefined4 *)(lVar2 + 0x2ac);
      msbc_queue_enqueue(lVar1,*(undefined4 *)(lVar2 + 0x2b8),0x3c,puVar11);
      *(undefined1 *)(lVar2 + 0x273) = 0;
    }
    iVar8 = 0;
    if (uVar16 != 0) {
      do {
        while (((puVar11 = (undefined8 *)((long)pvVar13 + (long)iVar8),
                *(char *)((long)pvVar13 + (long)iVar8) != '\x01' ||
                ((*(byte *)((long)puVar11 + 1) & 0xf) != 8)) ||
               (*(char *)((long)puVar11 + 2) != -0x53))) {
          iVar8 = iVar8 + 1;
          if ((int)uVar16 <= iVar8) goto LAB_0031ab08;
        }
        lVar2 = lVar3 + uVar15 * 0x3b8;
        iVar9 = (uint)(byte)param_1[1] - iVar8;
        if (iVar9 < 0x3c) {
          memcpy((void *)(lVar3 + uVar15 * 0x3b8 + 0x274),puVar11,(long)iVar9);
          *(char *)(lVar3 + uVar15 * 0x3b8 + 0x273) = (char)param_1[1] - (char)iVar8;
          CsrPmemFree(param_1);
          return;
        }
        uVar4 = puVar11[1];
        *(undefined8 *)(lVar2 + 0x274) = *puVar11;
        *(undefined8 *)(lVar2 + 0x27c) = uVar4;
        lVar12 = lVar3 + uVar15 * 0x3b8;
        uVar4 = puVar11[3];
        *(undefined8 *)(lVar2 + 0x284) = puVar11[2];
        *(undefined8 *)(lVar2 + 0x28c) = uVar4;
        uVar4 = puVar11[5];
        *(undefined8 *)(lVar2 + 0x294) = puVar11[4];
        *(undefined8 *)(lVar2 + 0x29c) = uVar4;
        iVar8 = iVar8 + 0x3c;
        *(undefined8 *)(lVar2 + 0x2a4) = puVar11[6];
        *(undefined4 *)(lVar2 + 0x2ac) = *(undefined4 *)(puVar11 + 7);
        puVar11 = (undefined8 *)CsrPmemAlloc(0x3c);
        puVar11[6] = 0;
        *puVar11 = 0;
        puVar11[1] = 0;
        puVar11[2] = 0;
        puVar11[3] = 0;
        puVar11[4] = 0;
        puVar11[5] = 0;
        *(undefined4 *)(puVar11 + 7) = 0;
        uVar4 = *(undefined8 *)(lVar2 + 0x27c);
        *puVar11 = *(undefined8 *)(lVar2 + 0x274);
        puVar11[1] = uVar4;
        uVar4 = *(undefined8 *)(lVar2 + 0x28c);
        puVar11[2] = *(undefined8 *)(lVar2 + 0x284);
        puVar11[3] = uVar4;
        uVar4 = *(undefined8 *)(lVar2 + 0x29c);
        puVar11[4] = *(undefined8 *)(lVar2 + 0x294);
        puVar11[5] = uVar4;
        puVar11[6] = *(undefined8 *)(lVar2 + 0x2a4);
        *(undefined4 *)(puVar11 + 7) = *(undefined4 *)(lVar2 + 0x2ac);
        msbc_queue_enqueue(lVar1,*(undefined4 *)(lVar12 + 0x2b8),0x3c,puVar11);
        *(undefined1 *)(lVar12 + 0x273) = 0;
      } while (iVar8 < (int)uVar16);
    }
LAB_0031ab08:
    memset(acStack_200,0,0xf0);
    iVar8 = gbts_apm_mic_out(16000,1,acStack_200,0xf0);
    if (iVar8 != 0) {
      hfp_msbc_encoder(lVar1,acStack_200,param_1);
      *(byte *)((long)param_1 + 1) = *(byte *)((long)param_1 + 1) & 0xcf;
      CsrHciSendScoData(param_1);
      return;
    }
  }
LAB_0031ab34:
  CsrPmemFree(param_1);
  return;
}

