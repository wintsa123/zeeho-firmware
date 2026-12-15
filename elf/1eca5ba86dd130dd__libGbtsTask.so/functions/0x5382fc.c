// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: spp_socket_thread
// address: 0x5382fc
// body: available
// range: 0x5382fc-0x539663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 spp_socket_thread(void)

{
  char *__s;
  int iVar1;
  FILE *param0;
  char cVar2;
  byte bVar3;
  char cVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  size_t sVar11;
  ssize_t sVar12;
  ulong uVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  long lVar16;
  undefined8 *local_b48;
  undefined4 local_b14;
  timeval local_b10;
  timeval local_b00;
  tm local_af0;
  tm local_ab8;
  undefined8 uStack_a80;
  fd_set local_a78;
  char local_9f8 [512];
  char acStack_7f8 [2040];
  
  cVar2 = ap_is_log_enable();
  if ((cVar2 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
    local_9f8[0] = '\0';
    local_9f8[1] = '\0';
    local_9f8[2] = '\0';
    local_9f8[3] = '\0';
    local_9f8[4] = '\0';
    local_9f8[5] = '\0';
    local_9f8[6] = '\0';
    local_9f8[7] = '\0';
    local_9f8[8] = '\0';
    local_9f8[9] = '\0';
    local_9f8[10] = '\0';
    local_9f8[0xb] = '\0';
    local_9f8[0xc] = '\0';
    local_9f8[0xd] = '\0';
    local_9f8[0xe] = '\0';
    local_9f8[0xf] = '\0';
    local_9f8[0x10] = '\0';
    local_9f8[0x11] = '\0';
    local_9f8[0x12] = '\0';
    local_9f8[0x13] = '\0';
    local_9f8[0x14] = '\0';
    local_9f8[0x15] = '\0';
    local_9f8[0x16] = '\0';
    local_9f8[0x17] = '\0';
    local_9f8[0x18] = '\0';
    local_9f8[0x19] = '\0';
    local_9f8[0x1a] = '\0';
    local_9f8[0x1b] = '\0';
    local_9f8[0x1c] = '\0';
    local_9f8[0x1d] = '\0';
    local_9f8[0x1e] = '\0';
    local_9f8[0x1f] = '\0';
    local_9f8[0x20] = '\0';
    local_9f8[0x21] = '\0';
    local_9f8[0x22] = '\0';
    local_9f8[0x23] = '\0';
    local_9f8[0x24] = '\0';
    local_9f8[0x25] = '\0';
    local_9f8[0x26] = '\0';
    local_9f8[0x27] = '\0';
    local_9f8[0x28] = '\0';
    local_9f8[0x29] = '\0';
    local_9f8[0x2a] = '\0';
    local_9f8[0x2b] = '\0';
    local_9f8[0x2c] = '\0';
    local_9f8[0x2d] = '\0';
    local_9f8[0x2e] = '\0';
    local_9f8[0x2f] = '\0';
    local_9f8[0x30] = '\0';
    local_9f8[0x31] = '\0';
    local_9f8[0x32] = '\0';
    local_9f8[0x33] = '\0';
    local_9f8[0x34] = '\0';
    local_9f8[0x35] = '\0';
    local_9f8[0x36] = '\0';
    local_9f8[0x37] = '\0';
    local_9f8[0x38] = '\0';
    local_9f8[0x39] = '\0';
    local_9f8[0x3a] = '\0';
    local_9f8[0x3b] = '\0';
    local_9f8[0x3c] = '\0';
    local_9f8[0x3d] = '\0';
    local_9f8[0x3e] = '\0';
    local_9f8[0x3f] = '\0';
    memset(acStack_7f8,0,0x200);
    gettimeofday((timeval *)&local_ab8,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)&local_ab8,(tm *)&local_a78);
    snprintf(local_9f8,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
             local_a78.fds_bits[2]._4_4_ + 0x76c,(int)local_a78.fds_bits[2] + 1,
             local_a78.fds_bits[1]._4_4_,(int)local_a78.fds_bits[1],local_a78.fds_bits[0]._4_4_,
             (int)local_a78.fds_bits[0],(long)local_ab8._8_8_ / 1000);
    param0 = _stdout;
    lVar10 = syscall(0xb2);
    fprintf(param0,"[%s]: [I][%s] : %s thread tid=%d\n%s",local_9f8,"goc Stack","spp_socket_thread",
            (int)lVar10,"");
    lVar10 = syscall(0xb2);
    snprintf(acStack_7f8,0x200,"[%s]: [I][%s] : %s thread tid=%d\n",local_9f8,"goc Stack",
             "spp_socket_thread",(int)lVar10);
    printf_file_limit_size(acStack_7f8);
  }
  iVar6 = prctl(0xf,"spp_socket_thread");
  cVar2 = ap_has_spp(iVar6);
  if (cVar2 == '\0') {
    return 0;
  }
  iVar6 = -1;
  local_b14 = 0;
  do {
    lVar10 = 0;
    do {
      *(undefined8 *)((long)local_a78.fds_bits + lVar10) = 0;
      lVar10 = lVar10 + 8;
    } while (lVar10 != 0x80);
    puVar15 = &DAT_007194d4;
    do {
      if (*(int *)(puVar15 + -2) != -1) {
        iVar7 = fcntl(*(int *)(puVar15 + -2),3,&local_b14);
        if (iVar7 < 0) {
          cVar2 = ap_is_log_enable();
          if ((cVar2 != '\0') && (iVar7 = get_log_level(), 0 < iVar7)) {
            local_9f8[0] = '\0';
            local_9f8[1] = '\0';
            local_9f8[2] = '\0';
            local_9f8[3] = '\0';
            local_9f8[4] = '\0';
            local_9f8[5] = '\0';
            local_9f8[6] = '\0';
            local_9f8[7] = '\0';
            local_9f8[8] = '\0';
            local_9f8[9] = '\0';
            local_9f8[10] = '\0';
            local_9f8[0xb] = '\0';
            local_9f8[0xc] = '\0';
            local_9f8[0xd] = '\0';
            local_9f8[0xe] = '\0';
            local_9f8[0xf] = '\0';
            local_9f8[0x10] = '\0';
            local_9f8[0x11] = '\0';
            local_9f8[0x12] = '\0';
            local_9f8[0x13] = '\0';
            local_9f8[0x14] = '\0';
            local_9f8[0x15] = '\0';
            local_9f8[0x16] = '\0';
            local_9f8[0x17] = '\0';
            local_9f8[0x18] = '\0';
            local_9f8[0x19] = '\0';
            local_9f8[0x1a] = '\0';
            local_9f8[0x1b] = '\0';
            local_9f8[0x1c] = '\0';
            local_9f8[0x1d] = '\0';
            local_9f8[0x1e] = '\0';
            local_9f8[0x1f] = '\0';
            local_9f8[0x20] = '\0';
            local_9f8[0x21] = '\0';
            local_9f8[0x22] = '\0';
            local_9f8[0x23] = '\0';
            local_9f8[0x24] = '\0';
            local_9f8[0x25] = '\0';
            local_9f8[0x26] = '\0';
            local_9f8[0x27] = '\0';
            local_9f8[0x28] = '\0';
            local_9f8[0x29] = '\0';
            local_9f8[0x2a] = '\0';
            local_9f8[0x2b] = '\0';
            local_9f8[0x2c] = '\0';
            local_9f8[0x2d] = '\0';
            local_9f8[0x2e] = '\0';
            local_9f8[0x2f] = '\0';
            local_9f8[0x30] = '\0';
            local_9f8[0x31] = '\0';
            local_9f8[0x32] = '\0';
            local_9f8[0x33] = '\0';
            local_9f8[0x34] = '\0';
            local_9f8[0x35] = '\0';
            local_9f8[0x36] = '\0';
            local_9f8[0x37] = '\0';
            local_9f8[0x38] = '\0';
            local_9f8[0x39] = '\0';
            local_9f8[0x3a] = '\0';
            local_9f8[0x3b] = '\0';
            local_9f8[0x3c] = '\0';
            local_9f8[0x3d] = '\0';
            local_9f8[0x3e] = '\0';
            local_9f8[0x3f] = '\0';
            memset(acStack_7f8,0,0x200);
            gettimeofday((timeval *)&local_af0,(__timezone_ptr_t)0x0);
            localtime_r((time_t *)&local_af0,&local_ab8);
            snprintf(local_9f8,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_ab8.tm_year + 0x76c,
                     local_ab8.tm_mon + 1,local_ab8.tm_mday,local_ab8.tm_hour,local_ab8.tm_min,
                     local_ab8.tm_sec,CONCAT44(local_af0.tm_mday,local_af0.tm_hour) / 1000);
            fprintf(_stderr,"[%s]: [E][%s] : %s(%d): socket error,close\n%s",local_9f8,"goc Stack",
                    "spp_socket_thread",0x16a,"");
            snprintf(acStack_7f8,0x200,"[%s]: [E][%s] : %s(%d): socket error,close\n",local_9f8,
                     "goc Stack","spp_socket_thread",0x16a);
            printf_file_limit_size(acStack_7f8);
          }
          close(*(int *)(puVar15 + -2));
          *(undefined4 *)(puVar15 + -2) = 0xffffffff;
          *puVar15 = 0;
          *(undefined4 *)(puVar15 + 1) = 0;
          *(undefined2 *)((long)puVar15 + 0xc) = 0;
          *(undefined1 *)((long)puVar15 + 0xe) = 0;
          if (*(char *)((long)puVar15 + -0xc) != -1) {
            spp_disconnect(*(char *)((long)puVar15 + -0xc));
            *(undefined1 *)((long)puVar15 + -0xc) = 0xff;
          }
          *(undefined1 *)((long)puVar15 + -0x14) = 0;
        }
        else {
          iVar7 = *(int *)(puVar15 + -2);
          if (iVar6 < iVar7) {
            iVar6 = iVar7;
          }
          iVar8 = iVar7 + 0x3f;
          if (-1 < iVar7) {
            iVar8 = iVar7;
          }
          local_a78.fds_bits[iVar8 >> 6] =
               1L << ((ulong)(uint)(iVar7 % 0x40) & 0x3f) | local_a78.fds_bits[iVar8 >> 6];
        }
      }
      puVar15 = puVar15 + 5;
    } while (puVar15 != (undefined8 *)0x719664);
    if (iVar6 != -1) {
      local_b10.tv_usec = 0;
      local_b10.tv_sec = 1;
      iVar7 = select(iVar6 + 1,&local_a78,(fd_set *)0x0,(fd_set *)0x0,&local_b10);
      if (0 < iVar7) {
        local_b48 = &DAT_007194cc;
        iVar7 = 0;
        puVar15 = &DAT_007194cc;
        do {
          while (iVar8 = *(int *)(puVar15 + -1), iVar8 == -1) {
LAB_005384a8:
            puVar15 = puVar15 + 5;
            iVar7 = iVar7 + 1;
            if (puVar15 == (undefined8 *)0x71965c) goto LAB_005385b8;
          }
          iVar1 = iVar8 + 0x3f;
          if (-1 < iVar8) {
            iVar1 = iVar8;
          }
          if (((local_a78.fds_bits[iVar1 >> 6] >> ((ulong)(uint)(iVar8 % 0x40) & 0x3f) & 1U) == 0)
             || (cVar2 = ap_has_spp(), cVar2 == '\0')) goto LAB_005384a8;
          if (*(char *)((long)puVar15 + -0xc) != '\0') {
            uVar13 = read(*(int *)(puVar15 + -1),acStack_7f8,0x7f1);
            if ((int)uVar13 < 1) {
              if (-1 < *(int *)(puVar15 + -1)) {
                cVar2 = ap_is_log_enable();
                if ((cVar2 != '\0') && (iVar8 = get_log_level(), 0 < iVar8)) {
                  local_ab8.tm_sec = 0;
                  local_ab8.tm_min = 0;
                  local_ab8.tm_hour = 0;
                  local_ab8.tm_mday = 0;
                  local_ab8.tm_mon = 0;
                  local_ab8.tm_year = 0;
                  local_ab8.tm_wday = 0;
                  local_ab8.tm_yday = 0;
                  local_ab8.tm_isdst = 0;
                  local_ab8._36_4_ = 0;
                  local_ab8.tm_gmtoff = 0;
                  local_ab8.tm_zone = (char *)0x0;
                  uStack_a80 = 0;
                  memset(local_9f8,0,0x200);
                  gettimeofday(&local_b00,(__timezone_ptr_t)0x0);
                  localtime_r(&local_b00.tv_sec,&local_af0);
                  snprintf((char *)&local_ab8,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                           local_af0.tm_year + 0x76c,local_af0.tm_mon + 1,local_af0.tm_mday,
                           local_af0.tm_hour,local_af0.tm_min,local_af0.tm_sec,
                           local_b00.tv_usec / 1000);
                  fprintf(_stderr,
                          "[%s]: [E][%s] : read count is 0 ,socket disconnect fd:%d  index:%d spp_id:%d%s"
                          ,(char *)&local_ab8,"goc Stack",*(int *)(puVar15 + -1),iVar7,
                          (uint)*(byte *)((long)puVar15 + -4),"\n");
                  snprintf(local_9f8,0x200,
                           "[%s]: [E][%s] : read count is 0 ,socket disconnect fd:%d  index:%d spp_id:%d"
                           ,(char *)&local_ab8,"goc Stack",*(int *)(puVar15 + -1),iVar7,
                           (uint)*(byte *)((long)puVar15 + -4));
                  printf_file_limit_size(local_9f8);
                }
                close(*(int *)(puVar15 + -1));
              }
              *(undefined1 *)((long)puVar15 + -0xc) = 0;
              *(undefined4 *)(puVar15 + -1) = 0xffffffff;
              *(undefined1 *)((long)puVar15 + 0x17) = 0xff;
              cVar2 = spp_get_connection_by_addr(puVar15);
              if (cVar2 != -1) {
                cVar2 = ap_is_log_enable();
                if ((cVar2 != '\0') && (iVar8 = get_log_level(), 0 < iVar8)) {
                  local_ab8.tm_sec = 0;
                  local_ab8.tm_min = 0;
                  local_ab8.tm_hour = 0;
                  local_ab8.tm_mday = 0;
                  local_ab8.tm_mon = 0;
                  local_ab8.tm_year = 0;
                  local_ab8.tm_wday = 0;
                  local_ab8.tm_yday = 0;
                  local_ab8.tm_isdst = 0;
                  local_ab8._36_4_ = 0;
                  local_ab8.tm_gmtoff = 0;
                  local_ab8.tm_zone = (char *)0x0;
                  uStack_a80 = 0;
                  memset(local_9f8,0,0x200);
                  gettimeofday(&local_b00,(__timezone_ptr_t)0x0);
                  localtime_r(&local_b00.tv_sec,&local_af0);
                  snprintf((char *)&local_ab8,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                           local_af0.tm_year + 0x76c,local_af0.tm_mon + 1,local_af0.tm_mday,
                           local_af0.tm_hour,local_af0.tm_min,local_af0.tm_sec,
                           local_b00.tv_usec / 1000);
                  fprintf(_stderr,
                          "[%s]: [E][%s] : socket close ,spp is connect ,will disconnect spp%s",
                          (char *)&local_ab8,"goc Stack","\n");
                  snprintf(local_9f8,0x200,
                           "[%s]: [E][%s] : socket close ,spp is connect ,will disconnect spp",
                           (char *)&local_ab8,"goc Stack");
                  printf_file_limit_size(local_9f8);
                }
                spp_disconnect(iVar7);
              }
              *(undefined1 *)(puVar15 + 1) = 0;
            }
            else {
              spp_send_data(*(undefined1 *)((long)puVar15 + -4),acStack_7f8,uVar13 & 0xffffffff);
            }
            goto LAB_005384a8;
          }
          __s = (char *)(puVar15 + 1);
          sVar11 = strlen(__s);
          iVar8 = (int)sVar11;
          sVar12 = read(*(int *)(puVar15 + -1),
                        (void *)((long)&DAT_007194d4 + (long)iVar7 * 0x28 + (long)iVar8),
                        (long)(0xc - iVar8));
          iVar8 = (int)sVar12 + iVar8;
          *(undefined1 *)((long)&DAT_007194d4 + (long)iVar7 * 0x28 + (long)iVar8) = 0;
          if (iVar8 < 0xc) goto LAB_005384a8;
          iVar8 = memcmp(__s,"===========",0xb);
          if (iVar8 == 0) {
            if (*(char *)((long)puVar15 + 0x13) == '1') {
              *(undefined1 *)(puVar15 + 3) = 1;
              cVar2 = ap_is_log_enable();
              if ((cVar2 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
                local_9f8[0] = '\0';
                local_9f8[1] = '\0';
                local_9f8[2] = '\0';
                local_9f8[3] = '\0';
                local_9f8[4] = '\0';
                local_9f8[5] = '\0';
                local_9f8[6] = '\0';
                local_9f8[7] = '\0';
                local_9f8[8] = '\0';
                local_9f8[9] = '\0';
                local_9f8[10] = '\0';
                local_9f8[0xb] = '\0';
                local_9f8[0xc] = '\0';
                local_9f8[0xd] = '\0';
                local_9f8[0xe] = '\0';
                local_9f8[0xf] = '\0';
                local_9f8[0x10] = '\0';
                local_9f8[0x11] = '\0';
                local_9f8[0x12] = '\0';
                local_9f8[0x13] = '\0';
                local_9f8[0x14] = '\0';
                local_9f8[0x15] = '\0';
                local_9f8[0x16] = '\0';
                local_9f8[0x17] = '\0';
                local_9f8[0x18] = '\0';
                local_9f8[0x19] = '\0';
                local_9f8[0x1a] = '\0';
                local_9f8[0x1b] = '\0';
                local_9f8[0x1c] = '\0';
                local_9f8[0x1d] = '\0';
                local_9f8[0x1e] = '\0';
                local_9f8[0x1f] = '\0';
                local_9f8[0x20] = '\0';
                local_9f8[0x21] = '\0';
                local_9f8[0x22] = '\0';
                local_9f8[0x23] = '\0';
                local_9f8[0x24] = '\0';
                local_9f8[0x25] = '\0';
                local_9f8[0x26] = '\0';
                local_9f8[0x27] = '\0';
                local_9f8[0x28] = '\0';
                local_9f8[0x29] = '\0';
                local_9f8[0x2a] = '\0';
                local_9f8[0x2b] = '\0';
                local_9f8[0x2c] = '\0';
                local_9f8[0x2d] = '\0';
                local_9f8[0x2e] = '\0';
                local_9f8[0x2f] = '\0';
                local_9f8[0x30] = '\0';
                local_9f8[0x31] = '\0';
                local_9f8[0x32] = '\0';
                local_9f8[0x33] = '\0';
                local_9f8[0x34] = '\0';
                local_9f8[0x35] = '\0';
                local_9f8[0x36] = '\0';
                local_9f8[0x37] = '\0';
                local_9f8[0x38] = '\0';
                local_9f8[0x39] = '\0';
                local_9f8[0x3a] = '\0';
                local_9f8[0x3b] = '\0';
                local_9f8[0x3c] = '\0';
                local_9f8[0x3d] = '\0';
                local_9f8[0x3e] = '\0';
                local_9f8[0x3f] = '\0';
                memset(acStack_7f8,0,0x200);
                gettimeofday((timeval *)&local_af0,(__timezone_ptr_t)0x0);
                localtime_r((time_t *)&local_af0,&local_ab8);
                snprintf(local_9f8,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                         local_ab8.tm_year + 0x76c,local_ab8.tm_mon + 1,local_ab8.tm_mday,
                         local_ab8.tm_hour,local_ab8.tm_min,local_ab8.tm_sec,
                         CONCAT44(local_af0.tm_mday,local_af0.tm_hour) / 1000);
                fprintf(_stdout,"[%s]: [I][%s] : find cmd type:%d%s",local_9f8,"goc Stack",
                        (uint)*(byte *)(puVar15 + 3),"\n");
                snprintf(acStack_7f8,0x200,"[%s]: [I][%s] : find cmd type:%d",local_9f8,"goc Stack",
                         (uint)*(byte *)(puVar15 + 3));
                printf_file_limit_size(acStack_7f8);
              }
            }
          }
          else {
            cVar2 = str_to_addr(puVar15,__s);
            if (cVar2 != '\0') {
              local_b00.tv_sec._0_1_ = 0xff;
              if (*(char *)(puVar15 + 3) == '\x01') {
                sVar12 = read(*(int *)(puVar15 + -1),&local_b00,1);
                cVar2 = ap_is_log_enable();
                if ((cVar2 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
                  local_9f8[0] = '\0';
                  local_9f8[1] = '\0';
                  local_9f8[2] = '\0';
                  local_9f8[3] = '\0';
                  local_9f8[4] = '\0';
                  local_9f8[5] = '\0';
                  local_9f8[6] = '\0';
                  local_9f8[7] = '\0';
                  local_9f8[8] = '\0';
                  local_9f8[9] = '\0';
                  local_9f8[10] = '\0';
                  local_9f8[0xb] = '\0';
                  local_9f8[0xc] = '\0';
                  local_9f8[0xd] = '\0';
                  local_9f8[0xe] = '\0';
                  local_9f8[0xf] = '\0';
                  local_9f8[0x10] = '\0';
                  local_9f8[0x11] = '\0';
                  local_9f8[0x12] = '\0';
                  local_9f8[0x13] = '\0';
                  local_9f8[0x14] = '\0';
                  local_9f8[0x15] = '\0';
                  local_9f8[0x16] = '\0';
                  local_9f8[0x17] = '\0';
                  local_9f8[0x18] = '\0';
                  local_9f8[0x19] = '\0';
                  local_9f8[0x1a] = '\0';
                  local_9f8[0x1b] = '\0';
                  local_9f8[0x1c] = '\0';
                  local_9f8[0x1d] = '\0';
                  local_9f8[0x1e] = '\0';
                  local_9f8[0x1f] = '\0';
                  local_9f8[0x20] = '\0';
                  local_9f8[0x21] = '\0';
                  local_9f8[0x22] = '\0';
                  local_9f8[0x23] = '\0';
                  local_9f8[0x24] = '\0';
                  local_9f8[0x25] = '\0';
                  local_9f8[0x26] = '\0';
                  local_9f8[0x27] = '\0';
                  local_9f8[0x28] = '\0';
                  local_9f8[0x29] = '\0';
                  local_9f8[0x2a] = '\0';
                  local_9f8[0x2b] = '\0';
                  local_9f8[0x2c] = '\0';
                  local_9f8[0x2d] = '\0';
                  local_9f8[0x2e] = '\0';
                  local_9f8[0x2f] = '\0';
                  local_9f8[0x30] = '\0';
                  local_9f8[0x31] = '\0';
                  local_9f8[0x32] = '\0';
                  local_9f8[0x33] = '\0';
                  local_9f8[0x34] = '\0';
                  local_9f8[0x35] = '\0';
                  local_9f8[0x36] = '\0';
                  local_9f8[0x37] = '\0';
                  local_9f8[0x38] = '\0';
                  local_9f8[0x39] = '\0';
                  local_9f8[0x3a] = '\0';
                  local_9f8[0x3b] = '\0';
                  local_9f8[0x3c] = '\0';
                  local_9f8[0x3d] = '\0';
                  local_9f8[0x3e] = '\0';
                  local_9f8[0x3f] = '\0';
                  memset(acStack_7f8,0,0x200);
                  gettimeofday((timeval *)&local_af0,(__timezone_ptr_t)0x0);
                  localtime_r((time_t *)&local_af0,&local_ab8);
                  snprintf(local_9f8,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                           local_ab8.tm_year + 0x76c,local_ab8.tm_mon + 1,local_ab8.tm_mday,
                           local_ab8.tm_hour,local_ab8.tm_min,local_ab8.tm_sec,
                           CONCAT44(local_af0.tm_mday,local_af0.tm_hour) / 1000);
                  fprintf(_stdout,"[%s]: [I][%s] : read_server len:%d channnel:%d%s",local_9f8,
                          "goc Stack",(int)sVar12,(uint)(byte)local_b00.tv_sec,"\n");
                  snprintf(acStack_7f8,0x200,"[%s]: [I][%s] : read_server len:%d channnel:%d",
                           local_9f8,"goc Stack",(int)sVar12,(uint)(byte)local_b00.tv_sec);
                  printf_file_limit_size(acStack_7f8);
                }
                *(undefined1 *)((long)puVar15 + -0xc) = 1;
                uVar5 = spp_get_connection_by_channel((byte)local_b00.tv_sec);
                *(undefined1 *)((long)puVar15 + -4) = uVar5;
                *(byte *)((long)puVar15 + 0x17) = (byte)local_b00.tv_sec;
              }
              else {
                iVar8 = 0;
                puVar14 = local_b48;
                do {
                  if ((*(char *)((long)puVar14 + -0xc) != '\0') &&
                     (cVar2 = CsrBtBdAddrEq(puVar15,puVar14), cVar2 != '\0')) {
                    lVar16 = (long)iVar8;
                    *(undefined1 *)((long)puVar15 + -0xc) = 1;
                    lVar10 = lVar16 * 0x28;
                    *(undefined1 *)((long)puVar15 + -4) = (&DAT_007194c8)[lVar10];
                    close((&DAT_007194c4)[lVar16 * 10]);
                    (&DAT_007194c4)[lVar16 * 10] = 0xffffffff;
                    (&DAT_007194d4)[lVar16 * 5] = 0;
                    (&DAT_007194dc)[lVar16 * 10] = 0;
                    (&DAT_007194e0)[lVar16 * 0x14] = 0;
                    (&DAT_007194e2)[lVar10] = 0;
                    (&DAT_007194c0)[lVar10] = 0;
                    (&DAT_007194c8)[lVar10] = 0xff;
                    (&DAT_007194e3)[lVar10] = 0xff;
                    *puVar15 = 0;
                    cVar2 = ap_is_log_enable();
                    if ((cVar2 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
                      local_9f8[0] = '\0';
                      local_9f8[1] = '\0';
                      local_9f8[2] = '\0';
                      local_9f8[3] = '\0';
                      local_9f8[4] = '\0';
                      local_9f8[5] = '\0';
                      local_9f8[6] = '\0';
                      local_9f8[7] = '\0';
                      local_9f8[8] = '\0';
                      local_9f8[9] = '\0';
                      local_9f8[10] = '\0';
                      local_9f8[0xb] = '\0';
                      local_9f8[0xc] = '\0';
                      local_9f8[0xd] = '\0';
                      local_9f8[0xe] = '\0';
                      local_9f8[0xf] = '\0';
                      local_9f8[0x10] = '\0';
                      local_9f8[0x11] = '\0';
                      local_9f8[0x12] = '\0';
                      local_9f8[0x13] = '\0';
                      local_9f8[0x14] = '\0';
                      local_9f8[0x15] = '\0';
                      local_9f8[0x16] = '\0';
                      local_9f8[0x17] = '\0';
                      local_9f8[0x18] = '\0';
                      local_9f8[0x19] = '\0';
                      local_9f8[0x1a] = '\0';
                      local_9f8[0x1b] = '\0';
                      local_9f8[0x1c] = '\0';
                      local_9f8[0x1d] = '\0';
                      local_9f8[0x1e] = '\0';
                      local_9f8[0x1f] = '\0';
                      local_9f8[0x20] = '\0';
                      local_9f8[0x21] = '\0';
                      local_9f8[0x22] = '\0';
                      local_9f8[0x23] = '\0';
                      local_9f8[0x24] = '\0';
                      local_9f8[0x25] = '\0';
                      local_9f8[0x26] = '\0';
                      local_9f8[0x27] = '\0';
                      local_9f8[0x28] = '\0';
                      local_9f8[0x29] = '\0';
                      local_9f8[0x2a] = '\0';
                      local_9f8[0x2b] = '\0';
                      local_9f8[0x2c] = '\0';
                      local_9f8[0x2d] = '\0';
                      local_9f8[0x2e] = '\0';
                      local_9f8[0x2f] = '\0';
                      local_9f8[0x30] = '\0';
                      local_9f8[0x31] = '\0';
                      local_9f8[0x32] = '\0';
                      local_9f8[0x33] = '\0';
                      local_9f8[0x34] = '\0';
                      local_9f8[0x35] = '\0';
                      local_9f8[0x36] = '\0';
                      local_9f8[0x37] = '\0';
                      local_9f8[0x38] = '\0';
                      local_9f8[0x39] = '\0';
                      local_9f8[0x3a] = '\0';
                      local_9f8[0x3b] = '\0';
                      local_9f8[0x3c] = '\0';
                      local_9f8[0x3d] = '\0';
                      local_9f8[0x3e] = '\0';
                      local_9f8[0x3f] = '\0';
                      memset(acStack_7f8,0,0x200);
                      gettimeofday((timeval *)&local_af0,(__timezone_ptr_t)0x0);
                      localtime_r((time_t *)&local_af0,&local_ab8);
                      snprintf(local_9f8,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                               local_ab8.tm_year + 0x76c,local_ab8.tm_mon + 1,local_ab8.tm_mday,
                               local_ab8.tm_hour,local_ab8.tm_min,local_ab8.tm_sec,
                               CONCAT44(local_af0.tm_mday,local_af0.tm_hour) / 1000);
                      fprintf(_stdout,"[%s]: [I][%s] : spp Connected %s\n%s",local_9f8,"goc Stack",
                              __s,"");
                      snprintf(acStack_7f8,0x200,"[%s]: [I][%s] : spp Connected %s\n",local_9f8,
                               "goc Stack",__s);
                      printf_file_limit_size(acStack_7f8);
                    }
                    if (*(char *)((long)puVar15 + -4) != -1) goto LAB_005384a8;
                    goto LAB_005388a8;
                  }
                  iVar8 = iVar8 + 1;
                  puVar14 = puVar14 + 5;
                } while (iVar8 != 10);
                bVar3 = spp_is_init();
                uVar9 = (uint)bVar3;
                if (bVar3 == 0) {
                  bVar3 = ap_is_log_enable();
                  uVar13 = (ulong)bVar3;
                  if ((bVar3 != 0) && (uVar13 = get_log_level(), 0 < (int)uVar13)) {
                    local_9f8[0] = '\0';
                    local_9f8[1] = '\0';
                    local_9f8[2] = '\0';
                    local_9f8[3] = '\0';
                    local_9f8[4] = '\0';
                    local_9f8[5] = '\0';
                    local_9f8[6] = '\0';
                    local_9f8[7] = '\0';
                    local_9f8[8] = '\0';
                    local_9f8[9] = '\0';
                    local_9f8[10] = '\0';
                    local_9f8[0xb] = '\0';
                    local_9f8[0xc] = '\0';
                    local_9f8[0xd] = '\0';
                    local_9f8[0xe] = '\0';
                    local_9f8[0xf] = '\0';
                    local_9f8[0x10] = '\0';
                    local_9f8[0x11] = '\0';
                    local_9f8[0x12] = '\0';
                    local_9f8[0x13] = '\0';
                    local_9f8[0x14] = '\0';
                    local_9f8[0x15] = '\0';
                    local_9f8[0x16] = '\0';
                    local_9f8[0x17] = '\0';
                    local_9f8[0x18] = '\0';
                    local_9f8[0x19] = '\0';
                    local_9f8[0x1a] = '\0';
                    local_9f8[0x1b] = '\0';
                    local_9f8[0x1c] = '\0';
                    local_9f8[0x1d] = '\0';
                    local_9f8[0x1e] = '\0';
                    local_9f8[0x1f] = '\0';
                    local_9f8[0x20] = '\0';
                    local_9f8[0x21] = '\0';
                    local_9f8[0x22] = '\0';
                    local_9f8[0x23] = '\0';
                    local_9f8[0x24] = '\0';
                    local_9f8[0x25] = '\0';
                    local_9f8[0x26] = '\0';
                    local_9f8[0x27] = '\0';
                    local_9f8[0x28] = '\0';
                    local_9f8[0x29] = '\0';
                    local_9f8[0x2a] = '\0';
                    local_9f8[0x2b] = '\0';
                    local_9f8[0x2c] = '\0';
                    local_9f8[0x2d] = '\0';
                    local_9f8[0x2e] = '\0';
                    local_9f8[0x2f] = '\0';
                    local_9f8[0x30] = '\0';
                    local_9f8[0x31] = '\0';
                    local_9f8[0x32] = '\0';
                    local_9f8[0x33] = '\0';
                    local_9f8[0x34] = '\0';
                    local_9f8[0x35] = '\0';
                    local_9f8[0x36] = '\0';
                    local_9f8[0x37] = '\0';
                    local_9f8[0x38] = '\0';
                    local_9f8[0x39] = '\0';
                    local_9f8[0x3a] = '\0';
                    local_9f8[0x3b] = '\0';
                    local_9f8[0x3c] = '\0';
                    local_9f8[0x3d] = '\0';
                    local_9f8[0x3e] = '\0';
                    local_9f8[0x3f] = '\0';
                    memset(acStack_7f8,0,0x200);
                    gettimeofday((timeval *)&local_af0,(__timezone_ptr_t)0x0);
                    localtime_r((time_t *)&local_af0,&local_ab8);
                    snprintf(local_9f8,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                             local_ab8.tm_year + 0x76c,local_ab8.tm_mon + 1,local_ab8.tm_mday,
                             local_ab8.tm_hour,local_ab8.tm_min,local_ab8.tm_sec,
                             CONCAT44(local_af0.tm_mday,local_af0.tm_hour) / 1000);
                    fprintf(_stderr,"[%s]: [E][%s] : spp_socket connect not inited, wait%s",
                            local_9f8,"goc Stack","\n");
                    snprintf(acStack_7f8,0x200,"[%s]: [E][%s] : spp_socket connect not inited, wait"
                             ,local_9f8,"goc Stack");
                    uVar13 = printf_file_limit_size(acStack_7f8);
                  }
                  iVar8 = 0x14;
                  do {
                    while( true ) {
                      bVar3 = spp_is_init(uVar13);
                      uVar13 = (ulong)bVar3;
                      if (bVar3 != 0) break;
                      uVar9 = usleep(300000);
                      uVar13 = (ulong)uVar9;
                      iVar8 = iVar8 + -1;
                      if (iVar8 == 0) goto LAB_00538e18;
                    }
                    iVar8 = iVar8 + -1;
                  } while (iVar8 != 0);
LAB_00538e18:
                  uVar9 = usleep(300000);
                }
                cVar2 = spp_is_init(uVar9);
                if (cVar2 == '\0') {
                  cVar2 = ap_is_log_enable();
                  if ((cVar2 != '\0') && (iVar8 = get_log_level(), 0 < iVar8)) {
                    local_9f8[0] = '\0';
                    local_9f8[1] = '\0';
                    local_9f8[2] = '\0';
                    local_9f8[3] = '\0';
                    local_9f8[4] = '\0';
                    local_9f8[5] = '\0';
                    local_9f8[6] = '\0';
                    local_9f8[7] = '\0';
                    local_9f8[8] = '\0';
                    local_9f8[9] = '\0';
                    local_9f8[10] = '\0';
                    local_9f8[0xb] = '\0';
                    local_9f8[0xc] = '\0';
                    local_9f8[0xd] = '\0';
                    local_9f8[0xe] = '\0';
                    local_9f8[0xf] = '\0';
                    local_9f8[0x10] = '\0';
                    local_9f8[0x11] = '\0';
                    local_9f8[0x12] = '\0';
                    local_9f8[0x13] = '\0';
                    local_9f8[0x14] = '\0';
                    local_9f8[0x15] = '\0';
                    local_9f8[0x16] = '\0';
                    local_9f8[0x17] = '\0';
                    local_9f8[0x18] = '\0';
                    local_9f8[0x19] = '\0';
                    local_9f8[0x1a] = '\0';
                    local_9f8[0x1b] = '\0';
                    local_9f8[0x1c] = '\0';
                    local_9f8[0x1d] = '\0';
                    local_9f8[0x1e] = '\0';
                    local_9f8[0x1f] = '\0';
                    local_9f8[0x20] = '\0';
                    local_9f8[0x21] = '\0';
                    local_9f8[0x22] = '\0';
                    local_9f8[0x23] = '\0';
                    local_9f8[0x24] = '\0';
                    local_9f8[0x25] = '\0';
                    local_9f8[0x26] = '\0';
                    local_9f8[0x27] = '\0';
                    local_9f8[0x28] = '\0';
                    local_9f8[0x29] = '\0';
                    local_9f8[0x2a] = '\0';
                    local_9f8[0x2b] = '\0';
                    local_9f8[0x2c] = '\0';
                    local_9f8[0x2d] = '\0';
                    local_9f8[0x2e] = '\0';
                    local_9f8[0x2f] = '\0';
                    local_9f8[0x30] = '\0';
                    local_9f8[0x31] = '\0';
                    local_9f8[0x32] = '\0';
                    local_9f8[0x33] = '\0';
                    local_9f8[0x34] = '\0';
                    local_9f8[0x35] = '\0';
                    local_9f8[0x36] = '\0';
                    local_9f8[0x37] = '\0';
                    local_9f8[0x38] = '\0';
                    local_9f8[0x39] = '\0';
                    local_9f8[0x3a] = '\0';
                    local_9f8[0x3b] = '\0';
                    local_9f8[0x3c] = '\0';
                    local_9f8[0x3d] = '\0';
                    local_9f8[0x3e] = '\0';
                    local_9f8[0x3f] = '\0';
                    memset(acStack_7f8,0,0x200);
                    gettimeofday((timeval *)&local_af0,(__timezone_ptr_t)0x0);
                    localtime_r((time_t *)&local_af0,&local_ab8);
                    snprintf(local_9f8,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                             local_ab8.tm_year + 0x76c,local_ab8.tm_mon + 1,local_ab8.tm_mday,
                             local_ab8.tm_hour,local_ab8.tm_min,local_ab8.tm_sec,
                             CONCAT44(local_af0.tm_mday,local_af0.tm_hour) / 1000);
                    fprintf(_stderr,"[%s]: [E][%s] : spp_socket connect %s error,not inited%s",
                            local_9f8,"goc Stack",__s,"\n");
                    snprintf(acStack_7f8,0x200,
                             "[%s]: [E][%s] : spp_socket connect %s error,not inited",local_9f8,
                             "goc Stack",__s);
                    printf_file_limit_size(acStack_7f8);
                  }
                  close(*(int *)(puVar15 + -1));
                  *(undefined4 *)(puVar15 + -1) = 0xffffffff;
                  *(undefined1 *)((long)puVar15 + 0x17) = 0xff;
                  __s[0] = '\0';
                  __s[1] = '\0';
                  __s[2] = '\0';
                  __s[3] = '\0';
                  __s[4] = '\0';
                  __s[5] = '\0';
                  __s[6] = '\0';
                  __s[7] = '\0';
                  *(undefined4 *)(puVar15 + 2) = 0;
                  *(undefined2 *)((long)puVar15 + 0x14) = 0;
                  *(undefined1 *)((long)puVar15 + 0x16) = 0;
                  *puVar15 = 0;
                }
                else {
                  cVar2 = ap_is_log_enable();
                  if ((cVar2 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
                    local_9f8[0] = '\0';
                    local_9f8[1] = '\0';
                    local_9f8[2] = '\0';
                    local_9f8[3] = '\0';
                    local_9f8[4] = '\0';
                    local_9f8[5] = '\0';
                    local_9f8[6] = '\0';
                    local_9f8[7] = '\0';
                    local_9f8[8] = '\0';
                    local_9f8[9] = '\0';
                    local_9f8[10] = '\0';
                    local_9f8[0xb] = '\0';
                    local_9f8[0xc] = '\0';
                    local_9f8[0xd] = '\0';
                    local_9f8[0xe] = '\0';
                    local_9f8[0xf] = '\0';
                    local_9f8[0x10] = '\0';
                    local_9f8[0x11] = '\0';
                    local_9f8[0x12] = '\0';
                    local_9f8[0x13] = '\0';
                    local_9f8[0x14] = '\0';
                    local_9f8[0x15] = '\0';
                    local_9f8[0x16] = '\0';
                    local_9f8[0x17] = '\0';
                    local_9f8[0x18] = '\0';
                    local_9f8[0x19] = '\0';
                    local_9f8[0x1a] = '\0';
                    local_9f8[0x1b] = '\0';
                    local_9f8[0x1c] = '\0';
                    local_9f8[0x1d] = '\0';
                    local_9f8[0x1e] = '\0';
                    local_9f8[0x1f] = '\0';
                    local_9f8[0x20] = '\0';
                    local_9f8[0x21] = '\0';
                    local_9f8[0x22] = '\0';
                    local_9f8[0x23] = '\0';
                    local_9f8[0x24] = '\0';
                    local_9f8[0x25] = '\0';
                    local_9f8[0x26] = '\0';
                    local_9f8[0x27] = '\0';
                    local_9f8[0x28] = '\0';
                    local_9f8[0x29] = '\0';
                    local_9f8[0x2a] = '\0';
                    local_9f8[0x2b] = '\0';
                    local_9f8[0x2c] = '\0';
                    local_9f8[0x2d] = '\0';
                    local_9f8[0x2e] = '\0';
                    local_9f8[0x2f] = '\0';
                    local_9f8[0x30] = '\0';
                    local_9f8[0x31] = '\0';
                    local_9f8[0x32] = '\0';
                    local_9f8[0x33] = '\0';
                    local_9f8[0x34] = '\0';
                    local_9f8[0x35] = '\0';
                    local_9f8[0x36] = '\0';
                    local_9f8[0x37] = '\0';
                    local_9f8[0x38] = '\0';
                    local_9f8[0x39] = '\0';
                    local_9f8[0x3a] = '\0';
                    local_9f8[0x3b] = '\0';
                    local_9f8[0x3c] = '\0';
                    local_9f8[0x3d] = '\0';
                    local_9f8[0x3e] = '\0';
                    local_9f8[0x3f] = '\0';
                    memset(acStack_7f8,0,0x200);
                    gettimeofday((timeval *)&local_af0,(__timezone_ptr_t)0x0);
                    localtime_r((time_t *)&local_af0,&local_ab8);
                    snprintf(local_9f8,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                             local_ab8.tm_year + 0x76c,local_ab8.tm_mon + 1,local_ab8.tm_mday,
                             local_ab8.tm_hour,local_ab8.tm_min,local_ab8.tm_sec,
                             CONCAT44(local_af0.tm_mday,local_af0.tm_hour) / 1000);
                    fprintf(_stdout,"[%s]: [I][%s] : %s spp_socket connect succeed,addr is:%s\n%s",
                            local_9f8,"goc Stack","spp_socket_on_data",__s,"");
                    snprintf(acStack_7f8,0x200,
                             "[%s]: [I][%s] : %s spp_socket connect succeed,addr is:%s\n",local_9f8,
                             "goc Stack","spp_socket_on_data",__s);
                    printf_file_limit_size(acStack_7f8);
                  }
                  *(undefined1 *)((long)puVar15 + -0xc) = 1;
                  cVar2 = spp_get_connection_by_addr(puVar15);
                  if (cVar2 == -1) {
LAB_005388a8:
                    spp_connect(puVar15);
                  }
                  else {
                    cVar4 = ap_is_log_enable();
                    if ((cVar4 == '\0') || (iVar8 = get_log_level(), iVar8 < 2)) {
                      *(char *)((long)puVar15 + -4) = cVar2;
                    }
                    else {
                      local_9f8[0] = '\0';
                      local_9f8[1] = '\0';
                      local_9f8[2] = '\0';
                      local_9f8[3] = '\0';
                      local_9f8[4] = '\0';
                      local_9f8[5] = '\0';
                      local_9f8[6] = '\0';
                      local_9f8[7] = '\0';
                      local_9f8[8] = '\0';
                      local_9f8[9] = '\0';
                      local_9f8[10] = '\0';
                      local_9f8[0xb] = '\0';
                      local_9f8[0xc] = '\0';
                      local_9f8[0xd] = '\0';
                      local_9f8[0xe] = '\0';
                      local_9f8[0xf] = '\0';
                      local_9f8[0x10] = '\0';
                      local_9f8[0x11] = '\0';
                      local_9f8[0x12] = '\0';
                      local_9f8[0x13] = '\0';
                      local_9f8[0x14] = '\0';
                      local_9f8[0x15] = '\0';
                      local_9f8[0x16] = '\0';
                      local_9f8[0x17] = '\0';
                      local_9f8[0x18] = '\0';
                      local_9f8[0x19] = '\0';
                      local_9f8[0x1a] = '\0';
                      local_9f8[0x1b] = '\0';
                      local_9f8[0x1c] = '\0';
                      local_9f8[0x1d] = '\0';
                      local_9f8[0x1e] = '\0';
                      local_9f8[0x1f] = '\0';
                      local_9f8[0x20] = '\0';
                      local_9f8[0x21] = '\0';
                      local_9f8[0x22] = '\0';
                      local_9f8[0x23] = '\0';
                      local_9f8[0x24] = '\0';
                      local_9f8[0x25] = '\0';
                      local_9f8[0x26] = '\0';
                      local_9f8[0x27] = '\0';
                      local_9f8[0x28] = '\0';
                      local_9f8[0x29] = '\0';
                      local_9f8[0x2a] = '\0';
                      local_9f8[0x2b] = '\0';
                      local_9f8[0x2c] = '\0';
                      local_9f8[0x2d] = '\0';
                      local_9f8[0x2e] = '\0';
                      local_9f8[0x2f] = '\0';
                      local_9f8[0x30] = '\0';
                      local_9f8[0x31] = '\0';
                      local_9f8[0x32] = '\0';
                      local_9f8[0x33] = '\0';
                      local_9f8[0x34] = '\0';
                      local_9f8[0x35] = '\0';
                      local_9f8[0x36] = '\0';
                      local_9f8[0x37] = '\0';
                      local_9f8[0x38] = '\0';
                      local_9f8[0x39] = '\0';
                      local_9f8[0x3a] = '\0';
                      local_9f8[0x3b] = '\0';
                      local_9f8[0x3c] = '\0';
                      local_9f8[0x3d] = '\0';
                      local_9f8[0x3e] = '\0';
                      local_9f8[0x3f] = '\0';
                      memset(acStack_7f8,0,0x200);
                      gettimeofday((timeval *)&local_af0,(__timezone_ptr_t)0x0);
                      localtime_r((time_t *)&local_af0,&local_ab8);
                      snprintf(local_9f8,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                               local_ab8.tm_year + 0x76c,local_ab8.tm_mon + 1,local_ab8.tm_mday,
                               local_ab8.tm_hour,local_ab8.tm_min,local_ab8.tm_sec,
                               CONCAT44(local_af0.tm_mday,local_af0.tm_hour) / 1000);
                      fprintf(_stdout,"[%s]: [I][%s] : spp already connected%s",local_9f8,
                              "goc Stack","\n");
                      snprintf(acStack_7f8,0x200,"[%s]: [I][%s] : spp already connected",local_9f8,
                               "goc Stack");
                      printf_file_limit_size(acStack_7f8);
                      *(char *)((long)puVar15 + -4) = cVar2;
                    }
                  }
                }
              }
              goto LAB_005384a8;
            }
            cVar2 = ap_is_log_enable();
            if ((cVar2 != '\0') && (iVar8 = get_log_level(), 0 < iVar8)) {
              local_9f8[0] = '\0';
              local_9f8[1] = '\0';
              local_9f8[2] = '\0';
              local_9f8[3] = '\0';
              local_9f8[4] = '\0';
              local_9f8[5] = '\0';
              local_9f8[6] = '\0';
              local_9f8[7] = '\0';
              local_9f8[8] = '\0';
              local_9f8[9] = '\0';
              local_9f8[10] = '\0';
              local_9f8[0xb] = '\0';
              local_9f8[0xc] = '\0';
              local_9f8[0xd] = '\0';
              local_9f8[0xe] = '\0';
              local_9f8[0xf] = '\0';
              local_9f8[0x10] = '\0';
              local_9f8[0x11] = '\0';
              local_9f8[0x12] = '\0';
              local_9f8[0x13] = '\0';
              local_9f8[0x14] = '\0';
              local_9f8[0x15] = '\0';
              local_9f8[0x16] = '\0';
              local_9f8[0x17] = '\0';
              local_9f8[0x18] = '\0';
              local_9f8[0x19] = '\0';
              local_9f8[0x1a] = '\0';
              local_9f8[0x1b] = '\0';
              local_9f8[0x1c] = '\0';
              local_9f8[0x1d] = '\0';
              local_9f8[0x1e] = '\0';
              local_9f8[0x1f] = '\0';
              local_9f8[0x20] = '\0';
              local_9f8[0x21] = '\0';
              local_9f8[0x22] = '\0';
              local_9f8[0x23] = '\0';
              local_9f8[0x24] = '\0';
              local_9f8[0x25] = '\0';
              local_9f8[0x26] = '\0';
              local_9f8[0x27] = '\0';
              local_9f8[0x28] = '\0';
              local_9f8[0x29] = '\0';
              local_9f8[0x2a] = '\0';
              local_9f8[0x2b] = '\0';
              local_9f8[0x2c] = '\0';
              local_9f8[0x2d] = '\0';
              local_9f8[0x2e] = '\0';
              local_9f8[0x2f] = '\0';
              local_9f8[0x30] = '\0';
              local_9f8[0x31] = '\0';
              local_9f8[0x32] = '\0';
              local_9f8[0x33] = '\0';
              local_9f8[0x34] = '\0';
              local_9f8[0x35] = '\0';
              local_9f8[0x36] = '\0';
              local_9f8[0x37] = '\0';
              local_9f8[0x38] = '\0';
              local_9f8[0x39] = '\0';
              local_9f8[0x3a] = '\0';
              local_9f8[0x3b] = '\0';
              local_9f8[0x3c] = '\0';
              local_9f8[0x3d] = '\0';
              local_9f8[0x3e] = '\0';
              local_9f8[0x3f] = '\0';
              memset(acStack_7f8,0,0x200);
              gettimeofday((timeval *)&local_af0,(__timezone_ptr_t)0x0);
              localtime_r((time_t *)&local_af0,&local_ab8);
              snprintf(local_9f8,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                       local_ab8.tm_year + 0x76c,local_ab8.tm_mon + 1,local_ab8.tm_mday,
                       local_ab8.tm_hour,local_ab8.tm_min,local_ab8.tm_sec,
                       CONCAT44(local_af0.tm_mday,local_af0.tm_hour) / 1000);
              fprintf(_stderr,"[%s]: [E][%s] : spp error addr:%s\n%s",local_9f8,"goc Stack",__s,"");
              snprintf(acStack_7f8,0x200,"[%s]: [E][%s] : spp error addr:%s\n",local_9f8,"goc Stack"
                       ,__s);
              printf_file_limit_size(acStack_7f8);
            }
            close(*(int *)(puVar15 + -1));
            *(undefined4 *)(puVar15 + -1) = 0xffffffff;
            *(undefined1 *)((long)puVar15 + 0x17) = 0xff;
          }
          puVar14 = puVar15 + 5;
          __s[0] = '\0';
          __s[1] = '\0';
          __s[2] = '\0';
          __s[3] = '\0';
          __s[4] = '\0';
          __s[5] = '\0';
          __s[6] = '\0';
          __s[7] = '\0';
          *(undefined4 *)(puVar15 + 2) = 0;
          *(undefined2 *)((long)puVar15 + 0x14) = 0;
          iVar7 = iVar7 + 1;
          *(undefined1 *)((long)puVar15 + 0x16) = 0;
          puVar15 = puVar14;
        } while (puVar14 != (undefined8 *)0x71965c);
      }
    }
LAB_005385b8:
    usleep(1000);
  } while( true );
}

