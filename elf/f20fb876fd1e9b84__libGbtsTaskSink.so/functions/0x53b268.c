// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: aosp_spp_socket_thread
// address: 0x53b268
// body: available
// range: 0x53b268-0x53bc5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 aosp_spp_socket_thread(void)

{
  int iVar1;
  byte bVar2;
  FILE *pFVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  undefined8 *puVar10;
  char *pcVar11;
  undefined4 local_6fc;
  timeval local_6f8;
  timeval tStack_6e8;
  tm local_6d8;
  tm local_6a0;
  undefined8 uStack_668;
  fd_set local_660;
  char local_5e0 [512];
  char acStack_3e0 [992];
  
  cVar4 = ap_is_log_enable();
  if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
    local_5e0[0] = '\0';
    local_5e0[1] = '\0';
    local_5e0[2] = '\0';
    local_5e0[3] = '\0';
    local_5e0[4] = '\0';
    local_5e0[5] = '\0';
    local_5e0[6] = '\0';
    local_5e0[7] = '\0';
    local_5e0[8] = '\0';
    local_5e0[9] = '\0';
    local_5e0[10] = '\0';
    local_5e0[0xb] = '\0';
    local_5e0[0xc] = '\0';
    local_5e0[0xd] = '\0';
    local_5e0[0xe] = '\0';
    local_5e0[0xf] = '\0';
    local_5e0[0x10] = '\0';
    local_5e0[0x11] = '\0';
    local_5e0[0x12] = '\0';
    local_5e0[0x13] = '\0';
    local_5e0[0x14] = '\0';
    local_5e0[0x15] = '\0';
    local_5e0[0x16] = '\0';
    local_5e0[0x17] = '\0';
    local_5e0[0x18] = '\0';
    local_5e0[0x19] = '\0';
    local_5e0[0x1a] = '\0';
    local_5e0[0x1b] = '\0';
    local_5e0[0x1c] = '\0';
    local_5e0[0x1d] = '\0';
    local_5e0[0x1e] = '\0';
    local_5e0[0x1f] = '\0';
    local_5e0[0x20] = '\0';
    local_5e0[0x21] = '\0';
    local_5e0[0x22] = '\0';
    local_5e0[0x23] = '\0';
    local_5e0[0x24] = '\0';
    local_5e0[0x25] = '\0';
    local_5e0[0x26] = '\0';
    local_5e0[0x27] = '\0';
    local_5e0[0x28] = '\0';
    local_5e0[0x29] = '\0';
    local_5e0[0x2a] = '\0';
    local_5e0[0x2b] = '\0';
    local_5e0[0x2c] = '\0';
    local_5e0[0x2d] = '\0';
    local_5e0[0x2e] = '\0';
    local_5e0[0x2f] = '\0';
    local_5e0[0x30] = '\0';
    local_5e0[0x31] = '\0';
    local_5e0[0x32] = '\0';
    local_5e0[0x33] = '\0';
    local_5e0[0x34] = '\0';
    local_5e0[0x35] = '\0';
    local_5e0[0x36] = '\0';
    local_5e0[0x37] = '\0';
    local_5e0[0x38] = '\0';
    local_5e0[0x39] = '\0';
    local_5e0[0x3a] = '\0';
    local_5e0[0x3b] = '\0';
    local_5e0[0x3c] = '\0';
    local_5e0[0x3d] = '\0';
    local_5e0[0x3e] = '\0';
    local_5e0[0x3f] = '\0';
    memset(acStack_3e0,0,0x200);
    gettimeofday((timeval *)&local_6a0,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)&local_6a0,(tm *)&local_660);
    snprintf(local_5e0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
             local_660.fds_bits[2]._4_4_ + 0x76c,(int)local_660.fds_bits[2] + 1,
             local_660.fds_bits[1]._4_4_,(int)local_660.fds_bits[1],local_660.fds_bits[0]._4_4_,
             (int)local_660.fds_bits[0],(long)local_6a0._8_8_ / 1000);
    pFVar3 = _stdout;
    lVar7 = syscall(0xb2);
    fprintf(pFVar3,"[%s]: [I][%s] : %s thread tid=%d\n%s",local_5e0,"goc Stack",
            "aosp_spp_socket_thread",(int)lVar7,"");
    lVar7 = syscall(0xb2);
    snprintf(acStack_3e0,0x200,"[%s]: [I][%s] : %s thread tid=%d\n",local_5e0,"goc Stack",
             "aosp_spp_socket_thread",(int)lVar7);
    printf_file_limit_size(acStack_3e0);
  }
  iVar5 = prctl(0xf,"aosp_spp_socket_thread");
  cVar4 = ap_has_spp(iVar5);
  if (cVar4 == '\0') {
    return 0;
  }
  local_6fc = 0;
  do {
    do {
      while( true ) {
        lVar7 = 0;
        do {
          *(undefined8 *)((long)local_660.fds_bits + lVar7) = 0;
          lVar7 = lVar7 + 8;
        } while (lVar7 != 0x80);
        iVar5 = -1;
        pcVar11 = &DAT_0072e8ad;
        do {
          if (*(int *)(pcVar11 + -5) != -1) {
            iVar6 = fcntl(*(int *)(pcVar11 + -5),3,&local_6fc);
            if (iVar6 < 0) {
              cVar4 = ap_is_log_enable();
              if ((cVar4 != '\0') && (iVar6 = get_log_level(), 0 < iVar6)) {
                local_5e0[0] = '\0';
                local_5e0[1] = '\0';
                local_5e0[2] = '\0';
                local_5e0[3] = '\0';
                local_5e0[4] = '\0';
                local_5e0[5] = '\0';
                local_5e0[6] = '\0';
                local_5e0[7] = '\0';
                local_5e0[8] = '\0';
                local_5e0[9] = '\0';
                local_5e0[10] = '\0';
                local_5e0[0xb] = '\0';
                local_5e0[0xc] = '\0';
                local_5e0[0xd] = '\0';
                local_5e0[0xe] = '\0';
                local_5e0[0xf] = '\0';
                local_5e0[0x10] = '\0';
                local_5e0[0x11] = '\0';
                local_5e0[0x12] = '\0';
                local_5e0[0x13] = '\0';
                local_5e0[0x14] = '\0';
                local_5e0[0x15] = '\0';
                local_5e0[0x16] = '\0';
                local_5e0[0x17] = '\0';
                local_5e0[0x18] = '\0';
                local_5e0[0x19] = '\0';
                local_5e0[0x1a] = '\0';
                local_5e0[0x1b] = '\0';
                local_5e0[0x1c] = '\0';
                local_5e0[0x1d] = '\0';
                local_5e0[0x1e] = '\0';
                local_5e0[0x1f] = '\0';
                local_5e0[0x20] = '\0';
                local_5e0[0x21] = '\0';
                local_5e0[0x22] = '\0';
                local_5e0[0x23] = '\0';
                local_5e0[0x24] = '\0';
                local_5e0[0x25] = '\0';
                local_5e0[0x26] = '\0';
                local_5e0[0x27] = '\0';
                local_5e0[0x28] = '\0';
                local_5e0[0x29] = '\0';
                local_5e0[0x2a] = '\0';
                local_5e0[0x2b] = '\0';
                local_5e0[0x2c] = '\0';
                local_5e0[0x2d] = '\0';
                local_5e0[0x2e] = '\0';
                local_5e0[0x2f] = '\0';
                local_5e0[0x30] = '\0';
                local_5e0[0x31] = '\0';
                local_5e0[0x32] = '\0';
                local_5e0[0x33] = '\0';
                local_5e0[0x34] = '\0';
                local_5e0[0x35] = '\0';
                local_5e0[0x36] = '\0';
                local_5e0[0x37] = '\0';
                local_5e0[0x38] = '\0';
                local_5e0[0x39] = '\0';
                local_5e0[0x3a] = '\0';
                local_5e0[0x3b] = '\0';
                local_5e0[0x3c] = '\0';
                local_5e0[0x3d] = '\0';
                local_5e0[0x3e] = '\0';
                local_5e0[0x3f] = '\0';
                memset(acStack_3e0,0,0x200);
                gettimeofday((timeval *)&local_6d8,(__timezone_ptr_t)0x0);
                localtime_r((time_t *)&local_6d8,&local_6a0);
                snprintf(local_5e0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                         local_6a0.tm_year + 0x76c,local_6a0.tm_mon + 1,local_6a0.tm_mday,
                         local_6a0.tm_hour,local_6a0.tm_min,local_6a0.tm_sec,
                         CONCAT44(local_6d8.tm_mday,local_6d8.tm_hour) / 1000);
                fprintf(_stderr,"[%s]: [E][%s] : %s(%d): socket error,close\n%s",local_5e0,
                        "goc Stack","aosp_spp_socket_thread",0x136,"");
                snprintf(acStack_3e0,0x200,"[%s]: [E][%s] : %s(%d): socket error,close\n",local_5e0,
                         "goc Stack","aosp_spp_socket_thread",0x136);
                printf_file_limit_size(acStack_3e0);
              }
              shutdown(*(int *)(pcVar11 + -5),2);
              close(*(int *)(pcVar11 + -5));
              pcVar11[-5] = -1;
              pcVar11[-4] = -1;
              pcVar11[-3] = -1;
              pcVar11[-2] = -1;
              if (*pcVar11 != -1) {
                spp_disconnect(*pcVar11);
                *pcVar11 = -1;
              }
              pcVar11[-1] = '\0';
            }
            else {
              iVar6 = *(int *)(pcVar11 + -5);
              if (iVar5 < iVar6) {
                iVar5 = iVar6;
              }
              iVar1 = iVar6 + 0x3f;
              if (-1 < iVar6) {
                iVar1 = iVar6;
              }
              local_660.fds_bits[iVar1 >> 6] =
                   1L << ((ulong)(uint)(iVar6 % 0x40) & 0x3f) | local_660.fds_bits[iVar1 >> 6];
            }
          }
          pcVar11 = pcVar11 + 0x80;
        } while (pcVar11 != (char *)((long)&DAT_0072edac + 1));
        if (iVar5 != -1) break;
        usleep(1000);
      }
      local_6f8.tv_sec = 1;
      local_6f8.tv_usec = 0;
      iVar5 = select(iVar5 + 1,&local_660,(fd_set *)0x0,(fd_set *)0x0,&local_6f8);
    } while (iVar5 < 1);
    puVar10 = &DAT_0072e8bc;
    do {
      iVar5 = *(int *)((long)puVar10 + -0x14);
      if (iVar5 != -1) {
        iVar6 = iVar5 + 0x3f;
        if (-1 < iVar5) {
          iVar6 = iVar5;
        }
        if (((local_660.fds_bits[iVar6 >> 6] >> ((ulong)(uint)(iVar5 % 0x40) & 0x3f) & 1U) != 0) &&
           (cVar4 = ap_has_spp(), cVar4 != '\0')) {
          uVar8 = read(*(int *)((long)puVar10 + -0x14),acStack_3e0,0x3de);
          iVar5 = (int)uVar8;
          if (iVar5 == 0) {
            cVar4 = ap_is_log_enable();
            if ((cVar4 != '\0') && (iVar5 = get_log_level(), 0 < iVar5)) {
              local_6a0.tm_sec = 0;
              local_6a0.tm_min = 0;
              local_6a0.tm_hour = 0;
              local_6a0.tm_mday = 0;
              local_6a0.tm_mon = 0;
              local_6a0.tm_year = 0;
              local_6a0.tm_wday = 0;
              local_6a0.tm_yday = 0;
              local_6a0.tm_isdst = 0;
              local_6a0._36_4_ = 0;
              local_6a0.tm_gmtoff = 0;
              local_6a0.tm_zone = (char *)0x0;
              uStack_668 = 0;
              memset(local_5e0,0,0x200);
              gettimeofday(&tStack_6e8,(__timezone_ptr_t)0x0);
              localtime_r(&tStack_6e8.tv_sec,&local_6d8);
              snprintf((char *)&local_6a0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                       local_6d8.tm_year + 0x76c,local_6d8.tm_mon + 1,local_6d8.tm_mday,
                       local_6d8.tm_hour,local_6d8.tm_min,local_6d8.tm_sec,tStack_6e8.tv_usec / 1000
                      );
              fprintf(_stderr,
                      "[%s]: [E][%s] : aosp spp_socket_on_data socket:%d spp_id:%d,remote close socket%s"
                      ,(char *)&local_6a0,"goc Stack",*(int *)((long)puVar10 + -0x14),
                      (uint)*(byte *)((long)puVar10 + -0xf),"\n");
              snprintf(local_5e0,0x200,
                       "[%s]: [E][%s] : aosp spp_socket_on_data socket:%d spp_id:%d,remote close socket"
                       ,(char *)&local_6a0,"goc Stack",*(int *)((long)puVar10 + -0x14),
                       (uint)*(byte *)((long)puVar10 + -0xf));
              printf_file_limit_size(local_5e0);
            }
            shutdown(*(int *)((long)puVar10 + -0x14),2);
            close(*(int *)((long)puVar10 + -0x14));
            *(undefined4 *)((long)puVar10 + -0x14) = 0xffffffff;
            if (*(char *)((long)puVar10 + -0xf) == -1) {
              *(undefined4 *)((long)puVar10 + -0xc) = 0xffffffff;
              *puVar10 = 0;
              puVar10[1] = 0;
              puVar10[2] = 0;
              puVar10[3] = 0;
              puVar10[4] = 0;
              puVar10[5] = 0;
              puVar10[6] = 0;
              puVar10[7] = 0;
              puVar10[8] = 0;
              puVar10[9] = 0;
              puVar10[10] = 0;
              puVar10[0xb] = 0;
              *(undefined4 *)(puVar10 + 0xc) = 0;
              aosp_socket_stop(*(undefined8 *)((long)puVar10 + 100));
              *(undefined1 *)(puVar10 + -2) = 0;
            }
            else {
              spp_disconnect();
LAB_0053b638:
              *(undefined1 *)(puVar10 + -2) = 0;
            }
          }
          else if (iVar5 < 0) {
            piVar9 = __errno_location();
            iVar6 = *piVar9;
            if ((iVar6 != 0xb) && (iVar6 != 4)) {
              if (iVar6 == 0x68) {
                cVar4 = ap_is_log_enable();
                if ((cVar4 != '\0') && (iVar6 = get_log_level(), 0 < iVar6)) {
                  local_6a0.tm_sec = 0;
                  local_6a0.tm_min = 0;
                  local_6a0.tm_hour = 0;
                  local_6a0.tm_mday = 0;
                  local_6a0.tm_mon = 0;
                  local_6a0.tm_year = 0;
                  local_6a0.tm_wday = 0;
                  local_6a0.tm_yday = 0;
                  local_6a0.tm_isdst = 0;
                  local_6a0._36_4_ = 0;
                  local_6a0.tm_gmtoff = 0;
                  local_6a0.tm_zone = (char *)0x0;
                  uStack_668 = 0;
                  memset(local_5e0,0,0x200);
                  gettimeofday(&tStack_6e8,(__timezone_ptr_t)0x0);
                  localtime_r(&tStack_6e8.tv_sec,&local_6d8);
                  snprintf((char *)&local_6a0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                           local_6d8.tm_year + 0x76c,local_6d8.tm_mon + 1,local_6d8.tm_mday,
                           local_6d8.tm_hour,local_6d8.tm_min,local_6d8.tm_sec,
                           tStack_6e8.tv_usec / 1000);
                  fprintf(_stderr,
                          "[%s]: [E][%s] : aosp spp_socket_on_data socket:%d spp_id:%d count:%d reset%s"
                          ,(char *)&local_6a0,"goc Stack",*(int *)((long)puVar10 + -0x14),
                          (uint)*(byte *)((long)puVar10 + -0xf),iVar5,"\n");
                  snprintf(local_5e0,0x200,
                           "[%s]: [E][%s] : aosp spp_socket_on_data socket:%d spp_id:%d count:%d reset"
                           ,(char *)&local_6a0,"goc Stack",*(int *)((long)puVar10 + -0x14),
                           (uint)*(byte *)((long)puVar10 + -0xf),iVar5);
                  printf_file_limit_size(local_5e0);
                }
              }
              else {
                cVar4 = ap_is_log_enable();
                if ((cVar4 != '\0') && (iVar6 = get_log_level(), 0 < iVar6)) {
                  local_6a0.tm_sec = 0;
                  local_6a0.tm_min = 0;
                  local_6a0.tm_hour = 0;
                  local_6a0.tm_mday = 0;
                  local_6a0.tm_mon = 0;
                  local_6a0.tm_year = 0;
                  local_6a0.tm_wday = 0;
                  local_6a0.tm_yday = 0;
                  local_6a0.tm_isdst = 0;
                  local_6a0._36_4_ = 0;
                  local_6a0.tm_gmtoff = 0;
                  local_6a0.tm_zone = (char *)0x0;
                  uStack_668 = 0;
                  memset(local_5e0,0,0x200);
                  gettimeofday(&tStack_6e8,(__timezone_ptr_t)0x0);
                  localtime_r(&tStack_6e8.tv_sec,&local_6d8);
                  snprintf((char *)&local_6a0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                           local_6d8.tm_year + 0x76c,local_6d8.tm_mon + 1,local_6d8.tm_mday,
                           local_6d8.tm_hour,local_6d8.tm_min,local_6d8.tm_sec,
                           tStack_6e8.tv_usec / 1000);
                  pFVar3 = _stderr;
                  iVar1 = *(int *)((long)puVar10 + -0x14);
                  bVar2 = *(byte *)((long)puVar10 + -0xf);
                  iVar6 = *piVar9;
                  pcVar11 = strerror(iVar6);
                  fprintf(pFVar3,
                          "[%s]: [E][%s] : spp_socket_on_data socket:%d spp_id:%d count:%d error %d:%s%s"
                          ,(char *)&local_6a0,"goc Stack",iVar1,(uint)bVar2,iVar5,iVar6,pcVar11,"\n"
                         );
                  iVar1 = *(int *)((long)puVar10 + -0x14);
                  bVar2 = *(byte *)((long)puVar10 + -0xf);
                  iVar6 = *piVar9;
                  pcVar11 = strerror(iVar6);
                  snprintf(local_5e0,0x200,
                           "[%s]: [E][%s] : spp_socket_on_data socket:%d spp_id:%d count:%d error %d:%s"
                           ,(char *)&local_6a0,"goc Stack",iVar1,(uint)bVar2,iVar5,iVar6,pcVar11);
                  printf_file_limit_size(local_5e0);
                }
                shutdown(*(int *)((long)puVar10 + -0x14),2);
                close(*(int *)((long)puVar10 + -0x14));
                *(undefined4 *)((long)puVar10 + -0x14) = 0xffffffff;
                if (*(char *)((long)puVar10 + -0xf) == -1) goto LAB_0053b638;
                spp_disconnect();
                *(undefined1 *)((long)puVar10 + -0xf) = 0xff;
                *(undefined1 *)(puVar10 + -2) = 0;
              }
            }
          }
          else {
            spp_send_data(*(undefined1 *)((long)puVar10 + -0xf),acStack_3e0,uVar8 & 0xffffffff);
          }
        }
      }
      puVar10 = puVar10 + 0x10;
    } while (puVar10 != &DAT_0072edbc);
  } while( true );
}

