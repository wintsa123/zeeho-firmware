// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: filtersRun
// address: 0x2e1efc
// body: available
// range: 0x2e1efc-0x2e385f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char filtersRun(long param_1,byte param_2)

{
  byte *pbVar1;
  long lVar2;
  long lVar3;
  bool bVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  ulong uVar8;
  code *pcVar9;
  uint param7;
  long lVar10;
  uint param6;
  long lVar11;
  int param5;
  char *local_298;
  byte local_289;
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
  
  uVar8 = (ulong)*(byte *)(param_1 + 0x10);
  lVar2 = param_1 + uVar8 * 0xe0;
  param6 = (uint)param_2;
  if (*(char *)(lVar2 + 0x90) == '\0') {
    param5 = 0;
    cVar5 = '\x01';
    local_298 = "n/a";
LAB_002e1fb8:
    pbVar1 = &local_289;
  }
  else {
    param5 = 0;
    cVar5 = '\x01';
    do {
      lVar11 = (long)param5;
      pbVar1 = (byte *)(param_1 + lVar11 + uVar8 * 0xe0 + 0x4a);
      lVar3 = param_1 + (lVar11 + uVar8 * 0x1c) * 8;
      local_298 = (char *)**(undefined8 **)(lVar3 + 0x70);
      switch(param_2) {
      case 0:
        cVar6 = *(char *)(lVar2 + lVar11 + 0x4a);
        bVar4 = true;
        if (cVar6 != '\x01') {
          if (cVar6 == '\0') {
            cVar5 = ap_is_log_enable();
            if ((cVar5 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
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
              fprintf(_stdout,"[%s]: [I][%s] : Filter init:%d Index %i: %s\n%s",(char *)&local_240,
                      "goc Stack",(uint)*(byte *)(param_1 + 0x10),param5,local_298,"");
              snprintf(acStack_200,0x200,"[%s]: [I][%s] : Filter init:%d Index %i: %s\n",
                       (char *)&local_240,"goc Stack",(uint)*(byte *)(param_1 + 0x10),param5,
                       local_298);
              printf_file_limit_size(acStack_200);
            }
            cVar5 = (**(code **)(*(long *)(lVar3 + 0x70) + 0x10))
                              (param_1 + (lVar11 + uVar8 * 0x1c + 10) * 8,*(long *)(lVar3 + 0x70),
                               param_1);
            goto LAB_002e2680;
          }
          bVar4 = false;
        }
        cVar6 = ap_is_log_enable();
        if ((cVar6 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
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
          fprintf(_stdout,"[%s]: [I][%s] : %s op:%d state:%d%s",(char *)&local_240,"goc Stack",
                  "filtersRun",0,(uint)*(byte *)(lVar2 + lVar11 + 0x4a),"\n");
          param7 = (uint)*(byte *)(lVar2 + lVar11 + 0x4a);
          iVar7 = 0;
LAB_002e25d8:
          snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s op:%d state:%d",(char *)&local_240,
                   "goc Stack","filtersRun",iVar7,param7);
          printf_file_limit_size(acStack_200);
        }
        break;
      case 1:
        cVar6 = *(char *)(lVar2 + lVar11 + 0x4a);
        if (cVar6 == '\0') {
          bVar4 = true;
        }
        else {
          if (cVar6 == '\x01') {
            cVar5 = ap_is_log_enable();
            if ((cVar5 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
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
              fprintf(_stdout,"[%s]: [I][%s] : Filter deinit:%d Index %i: %s\n%s",(char *)&local_240
                      ,"goc Stack",(uint)*(byte *)(param_1 + 0x10),param5,local_298,"");
              snprintf(acStack_200,0x200,"[%s]: [I][%s] : Filter deinit:%d Index %i: %s\n",
                       (char *)&local_240,"goc Stack",(uint)*(byte *)(param_1 + 0x10),param5,
                       local_298);
              printf_file_limit_size(acStack_200);
            }
            bVar4 = true;
            cVar5 = (**(code **)(*(long *)(lVar3 + 0x70) + 0x18))
                              (param_1 + (lVar11 + uVar8 * 0x1c + 10) * 8);
            *(undefined1 *)(lVar2 + lVar11 + 0x4a) = 0;
            break;
          }
          bVar4 = false;
        }
        cVar6 = ap_is_log_enable();
        if ((cVar6 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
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
          fprintf(_stdout,"[%s]: [I][%s] : %s op:%d state:%d%s",(char *)&local_240,"goc Stack",
                  "filtersRun",1,(uint)*(byte *)(lVar2 + lVar11 + 0x4a),"\n");
          param7 = (uint)*(byte *)(lVar2 + lVar11 + 0x4a);
          iVar7 = 1;
          goto LAB_002e25d8;
        }
        break;
      case 2:
        lVar10 = lVar2 + lVar11;
        bVar4 = *(char *)(lVar10 + 0x4a) == '\x02';
        if ((byte)(*(char *)(lVar10 + 0x4a) - 1U) < 2) {
          cVar5 = ap_is_log_enable();
          if ((cVar5 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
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
            fprintf(_stdout,"[%s]: [I][%s] : Filter open:%d Index %i: %s\n%s",(char *)&local_240,
                    "goc Stack",(uint)*(byte *)(param_1 + 0x10),param5,local_298,"");
            snprintf(acStack_200,0x200,"[%s]: [I][%s] : Filter open:%d Index %i: %s\n",
                     (char *)&local_240,"goc Stack",(uint)*(byte *)(param_1 + 0x10),param5,local_298
                    );
            printf_file_limit_size(acStack_200);
          }
          pcVar9 = *(code **)(*(long *)(lVar3 + 0x70) + 0x20);
LAB_002e2df0:
          bVar4 = true;
          cVar5 = (*pcVar9)(param_1 + (lVar11 + uVar8 * 0x1c + 10) * 8);
          *(undefined1 *)(lVar2 + lVar11 + 0x4a) = 2;
        }
        else {
          cVar6 = ap_is_log_enable();
          if ((cVar6 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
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
            fprintf(_stdout,"[%s]: [I][%s] : %s op:%d state:%d%s",(char *)&local_240,"goc Stack",
                    "filtersRun",2,(uint)*(byte *)(lVar10 + 0x4a),"\n");
            param7 = (uint)*(byte *)(lVar10 + 0x4a);
            iVar7 = 2;
            goto LAB_002e25d8;
          }
        }
        break;
      case 3:
        cVar6 = *(char *)(lVar2 + lVar11 + 0x4a);
        bVar4 = true;
        if ((cVar6 == '\x01') || (bVar4 = false, cVar6 != '\x03')) {
          cVar6 = ap_is_log_enable();
          if ((cVar6 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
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
            fprintf(_stdout,"[%s]: [I][%s] : %s op:%d state:%d%s",(char *)&local_240,"goc Stack",
                    "filtersRun",3,(uint)*(byte *)(lVar2 + lVar11 + 0x4a),"\n");
            snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s op:%d state:%d",(char *)&local_240,
                     "goc Stack","filtersRun",3,(uint)*(byte *)(lVar2 + lVar11 + 0x4a));
            printf_file_limit_size(acStack_200);
          }
          lVar10 = lVar2 + lVar11;
          if (*(char *)(lVar10 + 0x4a) != '\x02') {
            cVar6 = ap_is_log_enable();
            if ((cVar6 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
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
              fprintf(_stdout,"[%s]: [I][%s] : %s op:%d state:%d%s",(char *)&local_240,"goc Stack",
                      "filtersRun",3,(uint)*(byte *)(lVar10 + 0x4a),"\n");
              param7 = (uint)*(byte *)(lVar10 + 0x4a);
              iVar7 = 3;
              goto LAB_002e25d8;
            }
            break;
          }
          lVar10 = param_1 + (lVar11 + uVar8 * 0x1c + 10) * 8;
        }
        else {
          cVar5 = ap_is_log_enable();
          if ((cVar5 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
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
            fprintf(_stdout,"[%s]: [I][%s] : Filter halt:%d Index %i: %s\n%s",(char *)&local_240,
                    "goc Stack",(uint)*(byte *)(param_1 + 0x10),param5,local_298,"");
            snprintf(acStack_200,0x200,"[%s]: [I][%s] : Filter halt:%d Index %i: %s\n",
                     (char *)&local_240,"goc Stack",(uint)*(byte *)(param_1 + 0x10),param5,local_298
                    );
            printf_file_limit_size(acStack_200);
          }
          lVar10 = param_1 + (lVar11 + uVar8 * 0x1c + 10) * 8;
          (**(code **)(*(long *)(lVar3 + 0x70) + 0x38))(lVar10);
          *(undefined1 *)(lVar2 + lVar11 + 0x4a) = 2;
        }
        cVar5 = ap_is_log_enable();
        if ((cVar5 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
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
          fprintf(_stdout,"[%s]: [I][%s] : Filter close:%d Index %i: %s\n%s",(char *)&local_240,
                  "goc Stack",(uint)*(byte *)(param_1 + 0x10),param5,local_298,"");
          snprintf(acStack_200,0x200,"[%s]: [I][%s] : Filter close:%d Index %i: %s\n",
                   (char *)&local_240,"goc Stack",(uint)*(byte *)(param_1 + 0x10),param5,local_298);
          printf_file_limit_size(acStack_200);
        }
        cVar5 = (**(code **)(*(long *)(lVar3 + 0x70) + 0x28))(lVar10);
LAB_002e2680:
        bVar4 = true;
        *(undefined1 *)(lVar2 + lVar11 + 0x4a) = 1;
        break;
      case 4:
        cVar6 = *(char *)(lVar2 + lVar11 + 0x4a);
        if (cVar6 == '\x03') {
          cVar6 = ap_is_log_enable();
          bVar4 = true;
        }
        else {
          bVar4 = false;
          if (cVar6 == '\x02') {
            cVar5 = ap_is_log_enable();
            if ((cVar5 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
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
              fprintf(_stdout,"[%s]: [I][%s] : Filter start:%d Index %i: %s\n%s",(char *)&local_240,
                      "goc Stack",(uint)*(byte *)(param_1 + 0x10),param5,local_298,"");
              snprintf(acStack_200,0x200,"[%s]: [I][%s] : Filter start:%d Index %i: %s\n",
                       (char *)&local_240,"goc Stack",(uint)*(byte *)(param_1 + 0x10),param5,
                       local_298);
              printf_file_limit_size(acStack_200);
            }
            bVar4 = true;
            cVar5 = (**(code **)(*(long *)(lVar3 + 0x70) + 0x30))
                              (param_1 + (lVar11 + uVar8 * 0x1c + 10) * 8);
            *(undefined1 *)(lVar2 + lVar11 + 0x4a) = 3;
            break;
          }
          cVar6 = ap_is_log_enable();
        }
        if ((cVar6 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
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
          fprintf(_stdout,"[%s]: [I][%s] : %s op:%d state:%d%s",(char *)&local_240,"goc Stack",
                  "filtersRun",4,(uint)*(byte *)(lVar2 + lVar11 + 0x4a),"\n");
          param7 = (uint)*(byte *)(lVar2 + lVar11 + 0x4a);
          iVar7 = 4;
          goto LAB_002e25d8;
        }
        break;
      case 5:
        cVar6 = *(char *)(lVar2 + lVar11 + 0x4a);
        if (cVar6 == '\x02') {
          bVar4 = true;
        }
        else {
          bVar4 = false;
          if (cVar6 == '\x03') {
            cVar5 = ap_is_log_enable();
            if ((cVar5 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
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
              fprintf(_stdout,"[%s]: [I][%s] : Filter stop:%d Index %i: %s\n%s",(char *)&local_240,
                      "goc Stack",(uint)*(byte *)(param_1 + 0x10),param5,local_298,"");
              snprintf(acStack_200,0x200,"[%s]: [I][%s] : Filter stop:%d Index %i: %s\n",
                       (char *)&local_240,"goc Stack",(uint)*(byte *)(param_1 + 0x10),param5,
                       local_298);
              printf_file_limit_size(acStack_200);
            }
            pcVar9 = *(code **)(*(long *)(lVar3 + 0x70) + 0x38);
            goto LAB_002e2df0;
          }
        }
        cVar6 = ap_is_log_enable();
        if ((cVar6 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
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
          fprintf(_stdout,"[%s]: [I][%s] : %s op:%d state:%d%s",(char *)&local_240,"goc Stack",
                  "filtersRun",5,(uint)*(byte *)(lVar2 + lVar11 + 0x4a),"\n");
          snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s op:%d state:%d",(char *)&local_240,
                   "goc Stack","filtersRun",5,(uint)*(byte *)(lVar2 + lVar11 + 0x4a));
          printf_file_limit_size(acStack_200);
        }
        break;
      default:
        cVar5 = ap_is_log_enable();
        if ((cVar5 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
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
          fprintf(_stdout,"[%s]: [I][%s] : Invalid opcode to filter helper\n%s",(char *)&local_240,
                  "goc Stack","");
          snprintf(acStack_200,0x200,"[%s]: [I][%s] : Invalid opcode to filter helper\n",
                   (char *)&local_240,"goc Stack");
          printf_file_limit_size(acStack_200);
        }
        cVar5 = '\0';
        param5 = (int)(char)((char)param5 + '\x01');
        goto LAB_002e1fb8;
      }
      param5 = (int)(char)((char)param5 + '\x01');
    } while (((param5 < (int)(uint)*(byte *)(lVar2 + 0x90)) && (bVar4)) && (cVar5 != '\0'));
    if (((!bVar4) && (cVar6 = ap_is_log_enable(), cVar6 != '\0')) &&
       (iVar7 = get_log_level(), 1 < iVar7)) {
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
      fprintf(_stdout,
              "[%s]: [I][%s] : Filter transition error: Index %i, opcode %i, state %i: %s\n%s",
              (char *)&local_240,"goc Stack",param5,(uint)param_2,(uint)*pbVar1,local_298,"");
      snprintf(acStack_200,0x200,
               "[%s]: [I][%s] : Filter transition error: Index %i, opcode %i, state %i: %s\n",
               (char *)&local_240,"goc Stack",param5,param6,(uint)*pbVar1,local_298);
      printf_file_limit_size(acStack_200);
    }
  }
  if (((cVar5 == '\0') && (cVar6 = ap_is_log_enable(), cVar6 != '\0')) &&
     (iVar7 = get_log_level(), 1 < iVar7)) {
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
    fprintf(_stdout,"[%s]: [I][%s] : Filter function error: Index %i, opcode %i, state %i: %s\n%s",
            (char *)&local_240,"goc Stack",param5,param6,(uint)*pbVar1,local_298,"");
    snprintf(acStack_200,0x200,
             "[%s]: [I][%s] : Filter function error: Index %i, opcode %i, state %i: %s\n",
             (char *)&local_240,"goc Stack",param5,param6,(uint)*pbVar1,local_298);
    printf_file_limit_size(acStack_200);
  }
  return cVar5;
}

