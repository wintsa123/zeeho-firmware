// 功能：处理 spp_socket_connected 事件。
// rea decompile_all
// name: on_spp_socket_connected
// address: 0x53ecbc
// body: available
// range: 0x53ecbc-0x53fccf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void on_spp_socket_connected(int param_1)

{
  char *__s;
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  char cVar4;
  undefined1 uVar5;
  char cVar6;
  int iVar7;
  int *piVar8;
  size_t sVar9;
  ssize_t sVar10;
  ulong uVar11;
  long lVar12;
  undefined8 *puVar13;
  long lVar14;
  byte local_489;
  timeval tStack_488;
  tm local_478;
  undefined8 local_440;
  undefined8 uStack_438;
  undefined8 local_430;
  undefined8 uStack_428;
  undefined8 local_420;
  undefined8 uStack_418;
  undefined8 local_410;
  undefined8 uStack_408;
  char acStack_400 [1024];
  
  cVar4 = ap_is_log_enable();
  if ((cVar4 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
    local_440 = 0;
    uStack_438 = 0;
    local_430 = 0;
    uStack_428 = 0;
    local_420 = 0;
    uStack_418 = 0;
    local_410 = 0;
    uStack_408 = 0;
    memset(acStack_400,0,0x200);
    gettimeofday(&tStack_488,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_488.tv_sec,&local_478);
    snprintf((char *)&local_440,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_478.tm_year + 0x76c
             ,local_478.tm_mon + 1,local_478.tm_mday,local_478.tm_hour,local_478.tm_min,
             local_478.tm_sec,tStack_488.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : new socket connection fd:%d%s",(char *)&local_440,"goc Stack",
            param_1,"\n");
    snprintf(acStack_400,0x200,"[%s]: [I][%s] : new socket connection fd:%d",(char *)&local_440,
             "goc Stack",param_1);
    printf_file_limit_size(acStack_400);
  }
  iVar7 = 0;
  piVar8 = &DAT_0072edac;
  do {
    iVar2 = *piVar8;
    piVar8 = piVar8 + 10;
    if (iVar2 == -1) {
      lVar12 = (long)iVar7;
      lVar3 = lVar12 * 0x28;
      __s = (char *)(&DAT_0072edbc + lVar12 * 5);
      sVar9 = strlen(__s);
      iVar7 = (int)sVar9;
      while (iVar7 < 0xc) {
        __s[0] = '\0';
        __s[1] = '\0';
        __s[2] = '\0';
        __s[3] = '\0';
        __s[4] = '\0';
        __s[5] = '\0';
        __s[6] = '\0';
        __s[7] = '\0';
        (&DAT_0072edc4)[lVar12 * 10] = 0;
        (&DAT_0072edc8)[lVar12 * 0x14] = 0;
        (&DAT_0072edca)[lVar3] = 0;
        read(param_1,(void *)((long)&DAT_0072edbc + lVar3 + (int)sVar9),(long)(0xc - (int)sVar9));
        sVar9 = strlen(__s);
        iVar7 = (int)sVar9;
      }
      cVar4 = ap_is_log_enable();
      if ((cVar4 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
        local_440 = 0;
        uStack_438 = 0;
        local_430 = 0;
        uStack_428 = 0;
        local_420 = 0;
        uStack_418 = 0;
        local_410 = 0;
        uStack_408 = 0;
        memset(acStack_400,0,0x200);
        gettimeofday(&tStack_488,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_488.tv_sec,&local_478);
        snprintf((char *)&local_440,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_478.tm_year + 0x76c,local_478.tm_mon + 1,local_478.tm_mday,local_478.tm_hour,
                 local_478.tm_min,local_478.tm_sec,tStack_488.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : str_adrdr:%s%s",(char *)&local_440,"goc Stack",__s,"\n");
        snprintf(acStack_400,0x200,"[%s]: [I][%s] : str_adrdr:%s",(char *)&local_440,"goc Stack",__s
                );
        printf_file_limit_size(acStack_400);
      }
      iVar7 = memcmp(__s,"===========",0xb);
      if (iVar7 == 0) {
        lVar14 = lVar12 * 0x28;
        if (*(char *)((long)&DAT_0072edc4 + lVar14 + 3) == '1') {
          (&DAT_0072edcc)[lVar14] = 1;
          cVar4 = ap_is_log_enable();
          if ((cVar4 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
            local_440 = 0;
            uStack_438 = 0;
            local_430 = 0;
            uStack_428 = 0;
            local_420 = 0;
            uStack_418 = 0;
            local_410 = 0;
            uStack_408 = 0;
            memset(acStack_400,0,0x200);
            gettimeofday(&tStack_488,(__timezone_ptr_t)0x0);
            localtime_r(&tStack_488.tv_sec,&local_478);
            snprintf((char *)&local_440,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                     local_478.tm_year + 0x76c,local_478.tm_mon + 1,local_478.tm_mday,
                     local_478.tm_hour,local_478.tm_min,local_478.tm_sec,tStack_488.tv_usec / 1000);
            fprintf(_stdout,"[%s]: [I][%s] : find cmd type:%d%s",(char *)&local_440,"goc Stack",
                    (uint)(byte)(&DAT_0072edcc)[lVar14],"\n");
            snprintf(acStack_400,0x200,"[%s]: [I][%s] : find cmd type:%d",(char *)&local_440,
                     "goc Stack",(uint)(byte)(&DAT_0072edcc)[lVar14]);
            printf_file_limit_size(acStack_400);
          }
        }
        (&DAT_0072edbc)[lVar12 * 5] = 0;
        (&DAT_0072edc4)[lVar12 * 10] = 0;
        (&DAT_0072edc8)[lVar12 * 0x14] = 0;
        (&DAT_0072edca)[lVar3] = 0;
        sVar9 = strlen(__s);
        if ((int)sVar9 < 0xc) {
          do {
            read(param_1,(void *)((long)&DAT_0072edbc + lVar12 * 0x28 + (long)(int)sVar9),
                 (long)(0xc - (int)sVar9));
            sVar9 = strlen(__s);
          } while ((int)sVar9 < 0xc);
        }
      }
      lVar14 = lVar12 * 0x28;
      puVar1 = &DAT_0072edb4 + lVar12 * 5;
      cVar4 = str_to_addr(puVar1,__s);
      if (cVar4 == '\0') {
        cVar4 = ap_is_log_enable();
        if ((cVar4 != '\0') && (iVar7 = get_log_level(), 0 < iVar7)) {
          local_440 = 0;
          uStack_438 = 0;
          local_430 = 0;
          uStack_428 = 0;
          local_420 = 0;
          uStack_418 = 0;
          local_410 = 0;
          uStack_408 = 0;
          memset(acStack_400,0,0x200);
          gettimeofday(&tStack_488,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_488.tv_sec,&local_478);
          snprintf((char *)&local_440,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_478.tm_year + 0x76c,local_478.tm_mon + 1,local_478.tm_mday,
                   local_478.tm_hour,local_478.tm_min,local_478.tm_sec,tStack_488.tv_usec / 1000);
          fprintf(_stderr,"[%s]: [E][%s] : spp error addr:%s\n%s",(char *)&local_440,"goc Stack",__s
                  ,"");
          snprintf(acStack_400,0x200,"[%s]: [E][%s] : spp error addr:%s\n",(char *)&local_440,
                   "goc Stack",__s);
          printf_file_limit_size(acStack_400);
        }
        close((&DAT_0072edac)[lVar12 * 10]);
        (&DAT_0072edac)[lVar12 * 10] = 0xffffffff;
        (&DAT_0072edbc)[lVar12 * 5] = 0;
        (&DAT_0072edc4)[lVar12 * 10] = 0;
        (&DAT_0072edc8)[lVar12 * 0x14] = 0;
        (&DAT_0072edca)[lVar3] = 0;
      }
      else {
        local_489 = 0xff;
        if ((&DAT_0072edcc)[lVar14] == '\x01') {
          sVar10 = read(param_1,&local_489,1);
          cVar4 = ap_is_log_enable();
          if ((cVar4 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
            local_440 = 0;
            uStack_438 = 0;
            local_430 = 0;
            uStack_428 = 0;
            local_420 = 0;
            uStack_418 = 0;
            local_410 = 0;
            uStack_408 = 0;
            memset(acStack_400,0,0x200);
            gettimeofday(&tStack_488,(__timezone_ptr_t)0x0);
            localtime_r(&tStack_488.tv_sec,&local_478);
            snprintf((char *)&local_440,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                     local_478.tm_year + 0x76c,local_478.tm_mon + 1,local_478.tm_mday,
                     local_478.tm_hour,local_478.tm_min,local_478.tm_sec,tStack_488.tv_usec / 1000);
            fprintf(_stdout,"[%s]: [I][%s] : read_server len:%d channnel:%d%s",(char *)&local_440,
                    "goc Stack",(int)sVar10,(uint)local_489,"\n");
            snprintf(acStack_400,0x200,"[%s]: [I][%s] : read_server len:%d channnel:%d",
                     (char *)&local_440,"goc Stack",(int)sVar10,(uint)local_489);
            printf_file_limit_size(acStack_400);
          }
          lVar3 = lVar12 * 0x28;
          (&DAT_0072eda8)[lVar3] = 1;
          uVar5 = spp_get_connection_by_channel(local_489);
          (&DAT_0072edac)[lVar12 * 10] = param_1;
          (&DAT_0072edb0)[lVar3] = uVar5;
          (&DAT_0072edcb)[lVar3] = local_489;
          cVar4 = ap_is_log_enable();
          if ((cVar4 != '\0') && (iVar7 = get_log_level(), 0 < iVar7)) {
            local_440 = 0;
            uStack_438 = 0;
            local_430 = 0;
            uStack_428 = 0;
            local_420 = 0;
            uStack_418 = 0;
            local_410 = 0;
            uStack_408 = 0;
            memset(acStack_400,0,0x200);
            gettimeofday(&tStack_488,(__timezone_ptr_t)0x0);
            localtime_r(&tStack_488.tv_sec,&local_478);
            snprintf((char *)&local_440,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                     local_478.tm_year + 0x76c,local_478.tm_mon + 1,local_478.tm_mday,
                     local_478.tm_hour,local_478.tm_min,local_478.tm_sec,tStack_488.tv_usec / 1000);
            fprintf(_stderr,"[%s]: [E][%s] : on_spp_socket_connected ex fd:%d spp_id:%d%s",
                    (char *)&local_440,"goc Stack",param_1,(uint)(byte)(&DAT_0072edb0)[lVar3],"\n");
            snprintf(acStack_400,0x200,"[%s]: [E][%s] : on_spp_socket_connected ex fd:%d spp_id:%d",
                     (char *)&local_440,"goc Stack",param_1,(uint)(byte)(&DAT_0072edb0)[lVar3]);
            printf_file_limit_size(acStack_400);
          }
          uVar11 = spp_out_fifo_data_cache_len((&DAT_0072edb0)[lVar12 * 0x28]);
          if (uVar11 != 0) {
            spp_out_fifo_data_cache_out
                      ((&DAT_0072edb0)[lVar12 * 0x28],acStack_400,uVar11 & 0xffffffff);
            write((&DAT_0072edac)[lVar12 * 10],acStack_400,uVar11);
          }
        }
        else {
          cVar4 = ap_is_log_enable();
          if ((cVar4 != '\0') && (iVar7 = get_log_level(), 0 < iVar7)) {
            local_440 = 0;
            uStack_438 = 0;
            local_430 = 0;
            uStack_428 = 0;
            local_420 = 0;
            uStack_418 = 0;
            local_410 = 0;
            uStack_408 = 0;
            memset(acStack_400,0,0x200);
            gettimeofday(&tStack_488,(__timezone_ptr_t)0x0);
            localtime_r(&tStack_488.tv_sec,&local_478);
            snprintf((char *)&local_440,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                     local_478.tm_year + 0x76c,local_478.tm_mon + 1,local_478.tm_mday,
                     local_478.tm_hour,local_478.tm_min,local_478.tm_sec,tStack_488.tv_usec / 1000);
            fprintf(_stderr,"[%s]: [E][%s] : on_spp_socket_connected normal fd:%d spp_id:%d%s",
                    (char *)&local_440,"goc Stack",param_1,(uint)(byte)(&DAT_0072edb0)[lVar14],"\n")
            ;
            snprintf(acStack_400,0x200,
                     "[%s]: [E][%s] : on_spp_socket_connected normal fd:%d spp_id:%d",
                     (char *)&local_440,"goc Stack",param_1,(uint)(byte)(&DAT_0072edb0)[lVar14]);
            printf_file_limit_size(acStack_400);
          }
          iVar7 = 0;
          puVar13 = &DAT_0072edb4;
          do {
            if ((*(char *)((long)puVar13 + -0xc) != '\0') &&
               (cVar4 = CsrBtBdAddrEq(puVar1,puVar13), cVar4 != '\0')) {
              lVar14 = (long)iVar7;
              lVar3 = lVar14 * 0x28;
              (&DAT_0072eda8)[lVar12 * 0x28] = 1;
              (&DAT_0072edb0)[lVar12 * 0x28] = (&DAT_0072edb0)[lVar3];
              close((&DAT_0072edac)[lVar14 * 10]);
              (&DAT_0072edac)[lVar14 * 10] = 0xffffffff;
              (&DAT_0072edbc)[lVar14 * 5] = 0;
              (&DAT_0072edc4)[lVar14 * 10] = 0;
              (&DAT_0072edc8)[lVar14 * 0x14] = 0;
              (&DAT_0072edca)[lVar3] = 0;
              (&DAT_0072edb0)[lVar3] = 0xff;
              (&DAT_0072eda8)[lVar3] = 0;
              cVar4 = ap_is_log_enable();
              if ((cVar4 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
                local_440 = 0;
                uStack_438 = 0;
                local_430 = 0;
                uStack_428 = 0;
                local_420 = 0;
                uStack_418 = 0;
                local_410 = 0;
                uStack_408 = 0;
                memset(acStack_400,0,0x200);
                gettimeofday(&tStack_488,(__timezone_ptr_t)0x0);
                localtime_r(&tStack_488.tv_sec,&local_478);
                snprintf((char *)&local_440,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                         local_478.tm_year + 0x76c,local_478.tm_mon + 1,local_478.tm_mday,
                         local_478.tm_hour,local_478.tm_min,local_478.tm_sec,
                         tStack_488.tv_usec / 1000);
                fprintf(_stdout,"[%s]: [I][%s] : spp Connected %s\n%s",(char *)&local_440,
                        "goc Stack",__s,"");
                snprintf(acStack_400,0x200,"[%s]: [I][%s] : spp Connected %s\n",(char *)&local_440,
                         "goc Stack",__s);
                printf_file_limit_size(acStack_400);
              }
              if ((&DAT_0072edb0)[lVar12 * 0x28] == -1) {
                spp_connect(puVar1);
              }
              (&DAT_0072edac)[lVar12 * 10] = param_1;
              return;
            }
            iVar7 = iVar7 + 1;
            puVar13 = puVar13 + 5;
          } while (iVar7 != 10);
          cVar4 = ap_is_log_enable();
          if ((cVar4 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
            local_440 = 0;
            uStack_438 = 0;
            local_430 = 0;
            uStack_428 = 0;
            local_420 = 0;
            uStack_418 = 0;
            local_410 = 0;
            uStack_408 = 0;
            memset(acStack_400,0,0x200);
            gettimeofday(&tStack_488,(__timezone_ptr_t)0x0);
            localtime_r(&tStack_488.tv_sec,&local_478);
            snprintf((char *)&local_440,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                     local_478.tm_year + 0x76c,local_478.tm_mon + 1,local_478.tm_mday,
                     local_478.tm_hour,local_478.tm_min,local_478.tm_sec,tStack_488.tv_usec / 1000);
            fprintf(_stdout,"[%s]: [I][%s] : %s spp_socket connect succeed,addr is:%s\n%s",
                    (char *)&local_440,"goc Stack","on_spp_socket_connected",__s,"");
            snprintf(acStack_400,0x200,"[%s]: [I][%s] : %s spp_socket connect succeed,addr is:%s\n",
                     (char *)&local_440,"goc Stack","on_spp_socket_connected",__s);
            printf_file_limit_size(acStack_400);
          }
          (&DAT_0072eda8)[lVar12 * 0x28] = 1;
          cVar4 = spp_get_connection_by_addr(puVar1);
          if (cVar4 == -1) {
            spp_connect(puVar1);
          }
          else {
            cVar6 = ap_is_log_enable();
            if ((cVar6 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
              local_440 = 0;
              uStack_438 = 0;
              local_430 = 0;
              uStack_428 = 0;
              local_420 = 0;
              uStack_418 = 0;
              local_410 = 0;
              uStack_408 = 0;
              memset(acStack_400,0,0x200);
              gettimeofday(&tStack_488,(__timezone_ptr_t)0x0);
              localtime_r(&tStack_488.tv_sec,&local_478);
              snprintf((char *)&local_440,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                       local_478.tm_year + 0x76c,local_478.tm_mon + 1,local_478.tm_mday,
                       local_478.tm_hour,local_478.tm_min,local_478.tm_sec,tStack_488.tv_usec / 1000
                      );
              fprintf(_stdout,"[%s]: [I][%s] : spp already connected%s",(char *)&local_440,
                      "goc Stack","\n");
              snprintf(acStack_400,0x200,"[%s]: [I][%s] : spp already connected",(char *)&local_440,
                       "goc Stack");
              printf_file_limit_size(acStack_400);
            }
            (&DAT_0072edb0)[lVar12 * 0x28] = cVar4;
          }
          (&DAT_0072edac)[lVar12 * 10] = param_1;
          uVar11 = spp_out_fifo_data_cache_len(cVar4);
          if (uVar11 != 0) {
            spp_out_fifo_data_cache_out(cVar4,acStack_400,uVar11 & 0xffffffff);
            write((&DAT_0072edac)[lVar12 * 10],acStack_400,uVar11);
          }
        }
      }
      return;
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 != 10);
  cVar4 = ap_is_log_enable();
  if (cVar4 == '\0') {
    return;
  }
  iVar7 = get_log_level();
  if (iVar7 < 1) {
    return;
  }
  local_440 = 0;
  uStack_438 = 0;
  local_430 = 0;
  uStack_428 = 0;
  local_420 = 0;
  uStack_418 = 0;
  local_410 = 0;
  uStack_408 = 0;
  memset(acStack_400,0,0x200);
  gettimeofday(&tStack_488,(__timezone_ptr_t)0x0);
  localtime_r(&tStack_488.tv_sec,&local_478);
  snprintf((char *)&local_440,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_478.tm_year + 0x76c,
           local_478.tm_mon + 1,local_478.tm_mday,local_478.tm_hour,local_478.tm_min,
           local_478.tm_sec,tStack_488.tv_usec / 1000);
  fprintf(_stderr,"[%s]: [E][%s] : spp_socket error:all clients are connected\n%s",
          (char *)&local_440,"goc Stack","");
  snprintf(acStack_400,0x200,"[%s]: [E][%s] : spp_socket error:all clients are connected\n",
           (char *)&local_440,"goc Stack");
  printf_file_limit_size(acStack_400);
  return;
}

