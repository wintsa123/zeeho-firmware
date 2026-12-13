// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: filtersRun
// address: 0x2df4a8
// body: available
// range: 0x2df4a8-0x2e0e13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char filtersRun(long param_1,byte param_2)

{
  byte *pbVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  bool bVar5;
  char cVar6;
  char cVar7;
  int iVar8;
  ulong uVar9;
  code *pcVar10;
  uint param7;
  long lVar11;
  uint param6;
  long lVar12;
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
  
  uVar9 = (ulong)*(byte *)(param_1 + 0x10);
  lVar4 = uVar9 * 0x1b;
  lVar2 = param_1 + uVar9 * 0xd8;
  param6 = (uint)param_2;
  if (*(char *)(lVar2 + 0x90) == '\0') {
    param5 = 0;
    cVar6 = '\x01';
    local_298 = "n/a";
LAB_002df56c:
    pbVar1 = &local_289;
  }
  else {
    param5 = 0;
    cVar6 = '\x01';
    do {
      lVar12 = (long)param5;
      pbVar1 = (byte *)(param_1 + lVar12 + uVar9 * 0xd8 + 0x4a);
      lVar3 = param_1 + (lVar12 + uVar9 * 0x1b) * 8;
      local_298 = (char *)**(undefined8 **)(lVar3 + 0x70);
      switch(param_2) {
      case 0:
        cVar7 = *(char *)(lVar2 + lVar12 + 0x4a);
        bVar5 = true;
        if (cVar7 != '\x01') {
          if (cVar7 == '\0') {
            cVar6 = ap_is_log_enable();
            if ((cVar6 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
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
            cVar6 = (**(code **)(*(long *)(lVar3 + 0x70) + 0x10))
                              (param_1 + (lVar12 + lVar4 + 10) * 8,*(long *)(lVar3 + 0x70),param_1);
            goto LAB_002dfc34;
          }
          bVar5 = false;
        }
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
          fprintf(_stdout,"[%s]: [I][%s] : %s op:%d state:%d%s",(char *)&local_240,"goc Stack",
                  "filtersRun",0,(uint)*(byte *)(lVar2 + lVar12 + 0x4a),"\n");
          param7 = (uint)*(byte *)(lVar2 + lVar12 + 0x4a);
          iVar8 = 0;
LAB_002dfb8c:
          snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s op:%d state:%d",(char *)&local_240,
                   "goc Stack","filtersRun",iVar8,param7);
          printf_file_limit_size(acStack_200);
        }
        break;
      case 1:
        cVar7 = *(char *)(lVar2 + lVar12 + 0x4a);
        if (cVar7 == '\0') {
          bVar5 = true;
        }
        else {
          if (cVar7 == '\x01') {
            cVar6 = ap_is_log_enable();
            if ((cVar6 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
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
            bVar5 = true;
            cVar6 = (**(code **)(*(long *)(lVar3 + 0x70) + 0x18))
                              (param_1 + (lVar12 + lVar4 + 10) * 8);
            *(undefined1 *)(lVar2 + lVar12 + 0x4a) = 0;
            break;
          }
          bVar5 = false;
        }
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
          fprintf(_stdout,"[%s]: [I][%s] : %s op:%d state:%d%s",(char *)&local_240,"goc Stack",
                  "filtersRun",1,(uint)*(byte *)(lVar2 + lVar12 + 0x4a),"\n");
          param7 = (uint)*(byte *)(lVar2 + lVar12 + 0x4a);
          iVar8 = 1;
          goto LAB_002dfb8c;
        }
        break;
      case 2:
        lVar11 = lVar2 + lVar12;
        bVar5 = *(char *)(lVar11 + 0x4a) == '\x02';
        if ((byte)(*(char *)(lVar11 + 0x4a) - 1U) < 2) {
          cVar6 = ap_is_log_enable();
          if ((cVar6 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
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
          pcVar10 = *(code **)(*(long *)(lVar3 + 0x70) + 0x20);
LAB_002e03a4:
          bVar5 = true;
          cVar6 = (*pcVar10)(param_1 + (lVar12 + lVar4 + 10) * 8);
          *(undefined1 *)(lVar2 + lVar12 + 0x4a) = 2;
        }
        else {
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
            fprintf(_stdout,"[%s]: [I][%s] : %s op:%d state:%d%s",(char *)&local_240,"goc Stack",
                    "filtersRun",2,(uint)*(byte *)(lVar11 + 0x4a),"\n");
            param7 = (uint)*(byte *)(lVar11 + 0x4a);
            iVar8 = 2;
            goto LAB_002dfb8c;
          }
        }
        break;
      case 3:
        cVar7 = *(char *)(lVar2 + lVar12 + 0x4a);
        bVar5 = true;
        if ((cVar7 == '\x01') || (bVar5 = false, cVar7 != '\x03')) {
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
            fprintf(_stdout,"[%s]: [I][%s] : %s op:%d state:%d%s",(char *)&local_240,"goc Stack",
                    "filtersRun",3,(uint)*(byte *)(lVar2 + lVar12 + 0x4a),"\n");
            snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s op:%d state:%d",(char *)&local_240,
                     "goc Stack","filtersRun",3,(uint)*(byte *)(lVar2 + lVar12 + 0x4a));
            printf_file_limit_size(acStack_200);
          }
          lVar11 = lVar2 + lVar12;
          if (*(char *)(lVar11 + 0x4a) != '\x02') {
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
              fprintf(_stdout,"[%s]: [I][%s] : %s op:%d state:%d%s",(char *)&local_240,"goc Stack",
                      "filtersRun",3,(uint)*(byte *)(lVar11 + 0x4a),"\n");
              param7 = (uint)*(byte *)(lVar11 + 0x4a);
              iVar8 = 3;
              goto LAB_002dfb8c;
            }
            break;
          }
          lVar11 = param_1 + (lVar12 + lVar4 + 10) * 8;
        }
        else {
          cVar6 = ap_is_log_enable();
          if ((cVar6 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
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
          lVar11 = param_1 + (lVar12 + lVar4 + 10) * 8;
          (**(code **)(*(long *)(lVar3 + 0x70) + 0x38))(lVar11);
          *(undefined1 *)(lVar2 + lVar12 + 0x4a) = 2;
        }
        cVar6 = ap_is_log_enable();
        if ((cVar6 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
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
        cVar6 = (**(code **)(*(long *)(lVar3 + 0x70) + 0x28))(lVar11);
LAB_002dfc34:
        bVar5 = true;
        *(undefined1 *)(lVar2 + lVar12 + 0x4a) = 1;
        break;
      case 4:
        cVar7 = *(char *)(lVar2 + lVar12 + 0x4a);
        if (cVar7 == '\x03') {
          cVar7 = ap_is_log_enable();
          bVar5 = true;
        }
        else {
          bVar5 = false;
          if (cVar7 == '\x02') {
            cVar6 = ap_is_log_enable();
            if ((cVar6 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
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
            bVar5 = true;
            cVar6 = (**(code **)(*(long *)(lVar3 + 0x70) + 0x30))
                              (param_1 + (lVar12 + lVar4 + 10) * 8);
            *(undefined1 *)(lVar2 + lVar12 + 0x4a) = 3;
            break;
          }
          cVar7 = ap_is_log_enable();
        }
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
          fprintf(_stdout,"[%s]: [I][%s] : %s op:%d state:%d%s",(char *)&local_240,"goc Stack",
                  "filtersRun",4,(uint)*(byte *)(lVar2 + lVar12 + 0x4a),"\n");
          param7 = (uint)*(byte *)(lVar2 + lVar12 + 0x4a);
          iVar8 = 4;
          goto LAB_002dfb8c;
        }
        break;
      case 5:
        cVar7 = *(char *)(lVar2 + lVar12 + 0x4a);
        if (cVar7 == '\x02') {
          bVar5 = true;
        }
        else {
          bVar5 = false;
          if (cVar7 == '\x03') {
            cVar6 = ap_is_log_enable();
            if ((cVar6 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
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
            pcVar10 = *(code **)(*(long *)(lVar3 + 0x70) + 0x38);
            goto LAB_002e03a4;
          }
        }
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
          fprintf(_stdout,"[%s]: [I][%s] : %s op:%d state:%d%s",(char *)&local_240,"goc Stack",
                  "filtersRun",5,(uint)*(byte *)(lVar2 + lVar12 + 0x4a),"\n");
          snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s op:%d state:%d",(char *)&local_240,
                   "goc Stack","filtersRun",5,(uint)*(byte *)(lVar2 + lVar12 + 0x4a));
          printf_file_limit_size(acStack_200);
        }
        break;
      default:
        cVar6 = ap_is_log_enable();
        if ((cVar6 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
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
        cVar6 = '\0';
        param5 = (int)(char)((char)param5 + '\x01');
        goto LAB_002df56c;
      }
      param5 = (int)(char)((char)param5 + '\x01');
    } while (((param5 < (int)(uint)*(byte *)(lVar2 + 0x90)) && (bVar5)) && (cVar6 != '\0'));
    if (((!bVar5) && (cVar7 = ap_is_log_enable(), cVar7 != '\0')) &&
       (iVar8 = get_log_level(), 1 < iVar8)) {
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
  if (((cVar6 == '\0') && (cVar7 = ap_is_log_enable(), cVar7 != '\0')) &&
     (iVar8 = get_log_level(), 1 < iVar8)) {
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
  return cVar6;
}

