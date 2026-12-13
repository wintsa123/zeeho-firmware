// 功能：写入 pairlist_except_connected_devices。
// rea decompile_all
// name: write_pairlist_except_connected_devices
// address: 0x24bd10
// body: available
// range: 0x24bd10-0x24d85f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char write_pairlist_except_connected_devices(int *param_1,char *param_2)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;
  char *pcVar9;
  ulong uVar10;
  uint *puVar11;
  char *pcVar12;
  size_t sVar13;
  size_t sVar14;
  char *pcVar15;
  ulong uVar16;
  int iVar17;
  long lVar18;
  uint uVar19;
  uint *puVar20;
  undefined4 local_2d8;
  undefined1 local_2d4;
  undefined2 local_2d2;
  char local_2d0 [16];
  char local_2c0 [16];
  char local_2b0 [16];
  timeval tStack_2a0;
  timeval tStack_290;
  tm local_278;
  char local_240 [576];
  
  iVar4 = ap_get_max_pair_list();
  pvVar8 = (void *)CsrPmemAlloc((long)(iVar4 * 3));
  iVar4 = ap_get_max_pair_list();
  pcVar9 = memset(pvVar8,0,(long)(iVar4 * 3));
  uVar10 = ap_get_max_pair_list();
  pvVar8 = (void *)CsrPmemAlloc(-(uVar10 >> 0x1f & 1) & 0xfffffffc00000000 |
                                (uVar10 & 0xffffffff) << 2);
  uVar10 = ap_get_max_pair_list();
  puVar11 = memset(pvVar8,0,-(uVar10 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar10 & 0xffffffff) << 2)
  ;
  local_2d0[0] = '\0';
  local_2d0[1] = '\0';
  local_2d0[2] = '\0';
  local_2d0[3] = '\0';
  local_2d0[4] = '\0';
  local_2d0[5] = '\0';
  local_2d0[6] = '\0';
  local_2d0[7] = '\0';
  local_2d0[8] = '\0';
  local_2d0[9] = '\0';
  local_2d0[10] = '\0';
  local_2d0[0xb] = '\0';
  local_2d0[0xc] = 0;
  local_2c0[0] = '\0';
  local_2c0[1] = '\0';
  local_2c0[2] = '\0';
  local_2c0[3] = '\0';
  local_2c0[4] = '\0';
  local_2c0[5] = '\0';
  local_2c0[6] = '\0';
  local_2c0[7] = '\0';
  local_2c0[8] = '\0';
  local_2c0[9] = '\0';
  local_2c0[10] = '\0';
  local_2c0[0xb] = '\0';
  local_2c0[0xc] = 0;
  local_2d8 = 0;
  local_2d4 = 0;
  local_2d2 = 0;
  if (param_1 == (int *)0x0) {
    cVar2 = ap_is_log_enable();
    if ((cVar2 == '\0') || (iVar4 = get_log_level(), iVar4 < 1)) goto LAB_0024be08;
    local_240[0] = '\0';
    local_240[1] = '\0';
    local_240[2] = '\0';
    local_240[3] = '\0';
    local_240[4] = '\0';
    local_240[5] = '\0';
    local_240[6] = '\0';
    local_240[7] = '\0';
    local_240[8] = '\0';
    local_240[9] = '\0';
    local_240[10] = '\0';
    local_240[0xb] = '\0';
    local_240[0xc] = '\0';
    local_240[0xd] = '\0';
    local_240[0xe] = '\0';
    local_240[0xf] = '\0';
    local_240[0x10] = '\0';
    local_240[0x11] = '\0';
    local_240[0x12] = '\0';
    local_240[0x13] = '\0';
    local_240[0x14] = '\0';
    local_240[0x15] = '\0';
    local_240[0x16] = '\0';
    local_240[0x17] = '\0';
    local_240[0x18] = '\0';
    local_240[0x19] = '\0';
    local_240[0x1a] = '\0';
    local_240[0x1b] = '\0';
    local_240[0x1c] = '\0';
    local_240[0x1d] = '\0';
    local_240[0x1e] = '\0';
    local_240[0x1f] = '\0';
    local_240[0x20] = '\0';
    local_240[0x21] = '\0';
    local_240[0x22] = '\0';
    local_240[0x23] = '\0';
    local_240[0x24] = '\0';
    local_240[0x25] = '\0';
    local_240[0x26] = '\0';
    local_240[0x27] = '\0';
    local_240[0x28] = '\0';
    local_240[0x29] = '\0';
    local_240[0x2a] = '\0';
    local_240[0x2b] = '\0';
    local_240[0x2c] = '\0';
    local_240[0x2d] = '\0';
    local_240[0x2e] = '\0';
    local_240[0x2f] = '\0';
    local_240[0x30] = '\0';
    local_240[0x31] = '\0';
    local_240[0x32] = '\0';
    local_240[0x33] = '\0';
    local_240[0x34] = '\0';
    local_240[0x35] = '\0';
    local_240[0x36] = '\0';
    local_240[0x37] = '\0';
    local_240[0x38] = '\0';
    local_240[0x39] = '\0';
    local_240[0x3a] = '\0';
    local_240[0x3b] = '\0';
    local_240[0x3c] = '\0';
    local_240[0x3d] = '\0';
    local_240[0x3e] = '\0';
    local_240[0x3f] = '\0';
    memset(local_240 + 0x40,0,0x200);
    gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_290.tv_sec,&local_278);
    snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
             local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_290.tv_usec / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : %s addr==NULL%s",local_240,"goc Stack",
            "write_pairlist_except_connected_devices","\n");
    pcVar15 = "[%s]: [E][%s] : %s addr==NULL";
  }
  else {
    if ((char)param_1[1] != '\0' || (*(short *)((long)param_1 + 6) != 0 || *param_1 != 0)) {
      iVar4 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0070ca50);
      iVar4 = ap_get_max_pair_list(iVar4);
      config_read("pairlistindex",pcVar9,iVar4 * 3);
      uVar5 = ap_get_max_pair_list();
      if (pcVar9 == (char *)0x0) {
        cVar2 = ap_is_log_enable();
        if (cVar2 != '\0') {
LAB_0024c9d8:
          iVar4 = 0;
LAB_0024c9dc:
          iVar6 = get_log_level();
          if (1 < iVar6) {
            pcVar15 = local_240 + 0x40;
            local_240[0] = '\0';
            local_240[1] = '\0';
            local_240[2] = '\0';
            local_240[3] = '\0';
            local_240[4] = '\0';
            local_240[5] = '\0';
            local_240[6] = '\0';
            local_240[7] = '\0';
            local_240[8] = '\0';
            local_240[9] = '\0';
            local_240[10] = '\0';
            local_240[0xb] = '\0';
            local_240[0xc] = '\0';
            local_240[0xd] = '\0';
            local_240[0xe] = '\0';
            local_240[0xf] = '\0';
            local_240[0x10] = '\0';
            local_240[0x11] = '\0';
            local_240[0x12] = '\0';
            local_240[0x13] = '\0';
            local_240[0x14] = '\0';
            local_240[0x15] = '\0';
            local_240[0x16] = '\0';
            local_240[0x17] = '\0';
            local_240[0x18] = '\0';
            local_240[0x19] = '\0';
            local_240[0x1a] = '\0';
            local_240[0x1b] = '\0';
            local_240[0x1c] = '\0';
            local_240[0x1d] = '\0';
            local_240[0x1e] = '\0';
            local_240[0x1f] = '\0';
            local_240[0x20] = '\0';
            local_240[0x21] = '\0';
            local_240[0x22] = '\0';
            local_240[0x23] = '\0';
            local_240[0x24] = '\0';
            local_240[0x25] = '\0';
            local_240[0x26] = '\0';
            local_240[0x27] = '\0';
            local_240[0x28] = '\0';
            local_240[0x29] = '\0';
            local_240[0x2a] = '\0';
            local_240[0x2b] = '\0';
            local_240[0x2c] = '\0';
            local_240[0x2d] = '\0';
            local_240[0x2e] = '\0';
            local_240[0x2f] = '\0';
            local_240[0x30] = '\0';
            local_240[0x31] = '\0';
            local_240[0x32] = '\0';
            local_240[0x33] = '\0';
            local_240[0x34] = '\0';
            local_240[0x35] = '\0';
            local_240[0x36] = '\0';
            local_240[0x37] = '\0';
            local_240[0x38] = '\0';
            local_240[0x39] = '\0';
            local_240[0x3a] = '\0';
            local_240[0x3b] = '\0';
            local_240[0x3c] = '\0';
            local_240[0x3d] = '\0';
            local_240[0x3e] = '\0';
            local_240[0x3f] = '\0';
            memset(pcVar15,0,0x200);
            gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
            localtime_r(&tStack_290.tv_sec,&local_278);
            snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                     local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                     local_278.tm_sec,tStack_290.tv_usec / 1000);
            fprintf(_stdout,"[%s]: [I][%s] : write pairlist old total:%d%s",local_240,"goc Stack",
                    iVar4,"\n");
            snprintf(pcVar15,0x200,"[%s]: [I][%s] : write pairlist old total:%d",local_240,
                     "goc Stack",iVar4);
            printf_file_limit_size(pcVar15);
          }
          goto LAB_0024c0f0;
        }
        iVar4 = 0;
LAB_0024cb08:
        iVar6 = ap_get_max_pair_list();
        if (iVar6 < iVar4) {
LAB_0024c2c8:
          cVar2 = ap_is_log_enable();
          if ((cVar2 != '\0') && (iVar6 = get_log_level(), 0 < iVar6)) {
            pcVar15 = local_240 + 0x40;
            local_240[0] = '\0';
            local_240[1] = '\0';
            local_240[2] = '\0';
            local_240[3] = '\0';
            local_240[4] = '\0';
            local_240[5] = '\0';
            local_240[6] = '\0';
            local_240[7] = '\0';
            local_240[8] = '\0';
            local_240[9] = '\0';
            local_240[10] = '\0';
            local_240[0xb] = '\0';
            local_240[0xc] = '\0';
            local_240[0xd] = '\0';
            local_240[0xe] = '\0';
            local_240[0xf] = '\0';
            local_240[0x10] = '\0';
            local_240[0x11] = '\0';
            local_240[0x12] = '\0';
            local_240[0x13] = '\0';
            local_240[0x14] = '\0';
            local_240[0x15] = '\0';
            local_240[0x16] = '\0';
            local_240[0x17] = '\0';
            local_240[0x18] = '\0';
            local_240[0x19] = '\0';
            local_240[0x1a] = '\0';
            local_240[0x1b] = '\0';
            local_240[0x1c] = '\0';
            local_240[0x1d] = '\0';
            local_240[0x1e] = '\0';
            local_240[0x1f] = '\0';
            local_240[0x20] = '\0';
            local_240[0x21] = '\0';
            local_240[0x22] = '\0';
            local_240[0x23] = '\0';
            local_240[0x24] = '\0';
            local_240[0x25] = '\0';
            local_240[0x26] = '\0';
            local_240[0x27] = '\0';
            local_240[0x28] = '\0';
            local_240[0x29] = '\0';
            local_240[0x2a] = '\0';
            local_240[0x2b] = '\0';
            local_240[0x2c] = '\0';
            local_240[0x2d] = '\0';
            local_240[0x2e] = '\0';
            local_240[0x2f] = '\0';
            local_240[0x30] = '\0';
            local_240[0x31] = '\0';
            local_240[0x32] = '\0';
            local_240[0x33] = '\0';
            local_240[0x34] = '\0';
            local_240[0x35] = '\0';
            local_240[0x36] = '\0';
            local_240[0x37] = '\0';
            local_240[0x38] = '\0';
            local_240[0x39] = '\0';
            local_240[0x3a] = '\0';
            local_240[0x3b] = '\0';
            local_240[0x3c] = '\0';
            local_240[0x3d] = '\0';
            local_240[0x3e] = '\0';
            local_240[0x3f] = '\0';
            memset(pcVar15,0,0x200);
            gettimeofday(&tStack_2a0,(__timezone_ptr_t)0x0);
            localtime_r(&tStack_2a0.tv_sec,&local_278);
            snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                     local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                     local_278.tm_sec,tStack_2a0.tv_usec / 1000);
            fprintf(_stderr,"[%s]: [E][%s] : %s error total=%d%s",local_240,"goc Stack",
                    "write_pairlist_except_connected_devices",iVar4,"\n");
            snprintf(pcVar15,0x200,"[%s]: [E][%s] : %s error total=%d",local_240,"goc Stack",
                     "write_pairlist_except_connected_devices",iVar4);
            printf_file_limit_size(pcVar15);
          }
          iVar4 = ap_get_max_pair_list();
LAB_0024c2dc:
          iVar6 = ap_get_max_pair_list();
          bVar1 = 0 < iVar4;
          if (bVar1 && iVar4 == iVar6) {
            local_2b0[0] = '\0';
            local_2b0[1] = '\0';
            local_2b0[2] = '\0';
            local_2b0[3] = '\0';
            local_2b0[4] = '\0';
            local_2b0[5] = '\0';
            local_2b0[6] = '\0';
            local_2b0[7] = '\0';
            puVar20 = puVar11 + (long)iVar4 + -1;
            while( true ) {
              snprintf(local_2d0,0xd,"%s%d","addr",(ulong)*puVar20);
              config_read(local_2d0,&tStack_290,0x14);
              str_to_addr(local_2b0,&tStack_290);
              cVar2 = has_connected_by_addr(local_2b0);
              if (cVar2 == '\0') break;
              puVar20 = puVar20 + -1;
              if (puVar20 == puVar11 + ((long)iVar4 - (ulong)(iVar4 - 1)) + -2) {
                cVar2 = ap_is_log_enable();
                if ((cVar2 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
                  pcVar15 = local_240 + 0x40;
                  local_240[0] = '\0';
                  local_240[1] = '\0';
                  local_240[2] = '\0';
                  local_240[3] = '\0';
                  local_240[4] = '\0';
                  local_240[5] = '\0';
                  local_240[6] = '\0';
                  local_240[7] = '\0';
                  local_240[8] = '\0';
                  local_240[9] = '\0';
                  local_240[10] = '\0';
                  local_240[0xb] = '\0';
                  local_240[0xc] = '\0';
                  local_240[0xd] = '\0';
                  local_240[0xe] = '\0';
                  local_240[0xf] = '\0';
                  local_240[0x10] = '\0';
                  local_240[0x11] = '\0';
                  local_240[0x12] = '\0';
                  local_240[0x13] = '\0';
                  local_240[0x14] = '\0';
                  local_240[0x15] = '\0';
                  local_240[0x16] = '\0';
                  local_240[0x17] = '\0';
                  local_240[0x18] = '\0';
                  local_240[0x19] = '\0';
                  local_240[0x1a] = '\0';
                  local_240[0x1b] = '\0';
                  local_240[0x1c] = '\0';
                  local_240[0x1d] = '\0';
                  local_240[0x1e] = '\0';
                  local_240[0x1f] = '\0';
                  local_240[0x20] = '\0';
                  local_240[0x21] = '\0';
                  local_240[0x22] = '\0';
                  local_240[0x23] = '\0';
                  local_240[0x24] = '\0';
                  local_240[0x25] = '\0';
                  local_240[0x26] = '\0';
                  local_240[0x27] = '\0';
                  local_240[0x28] = '\0';
                  local_240[0x29] = '\0';
                  local_240[0x2a] = '\0';
                  local_240[0x2b] = '\0';
                  local_240[0x2c] = '\0';
                  local_240[0x2d] = '\0';
                  local_240[0x2e] = '\0';
                  local_240[0x2f] = '\0';
                  local_240[0x30] = '\0';
                  local_240[0x31] = '\0';
                  local_240[0x32] = '\0';
                  local_240[0x33] = '\0';
                  local_240[0x34] = '\0';
                  local_240[0x35] = '\0';
                  local_240[0x36] = '\0';
                  local_240[0x37] = '\0';
                  local_240[0x38] = '\0';
                  local_240[0x39] = '\0';
                  local_240[0x3a] = '\0';
                  local_240[0x3b] = '\0';
                  local_240[0x3c] = '\0';
                  local_240[0x3d] = '\0';
                  local_240[0x3e] = '\0';
                  local_240[0x3f] = '\0';
                  memset(pcVar15,0,0x200);
                  gettimeofday(&tStack_2a0,(__timezone_ptr_t)0x0);
                  localtime_r(&tStack_2a0.tv_sec,&local_278);
                  snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                           local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                           local_278.tm_hour,local_278.tm_min,local_278.tm_sec,
                           tStack_2a0.tv_usec / 1000);
                  fprintf(_stderr,
                          "[%s]: [E][%s] : cureent pairlist is all connected,not add new dev more...%s"
                          ,local_240,"goc Stack","\n");
                  snprintf(pcVar15,0x200,
                           "[%s]: [E][%s] : cureent pairlist is all connected,not add new dev more..."
                           ,local_240,"goc Stack");
                  printf_file_limit_size(pcVar15);
                }
                config_flush();
                pthread_mutex_unlock((pthread_mutex_t *)&DAT_0070ca50);
                CsrPmemFree(pcVar9);
                CsrPmemFree(puVar11);
                return '\0';
              }
            }
            gap_debond_req(local_2b0);
            *puVar20 = 0xffffffff;
            bVar1 = bVar1 && iVar4 == iVar6;
          }
        }
        else {
          ap_get_max_pair_list();
          bVar1 = false;
        }
      }
      else {
        if (*pcVar9 != '\0') {
          iVar4 = FUN_00248f38(pcVar9,puVar11,uVar5);
          cVar2 = ap_is_log_enable();
          if (cVar2 != '\0') goto LAB_0024c9dc;
LAB_0024c0f0:
          if (iVar4 < 1) goto LAB_0024cb08;
          lVar18 = 0;
          pcVar15 = local_240 + 0x40;
          do {
            while( true ) {
              snprintf(local_2d0,0xd,"%s%d","addr",(ulong)puVar11[lVar18]);
              iVar6 = config_read(local_2d0,&tStack_290,0x14);
              iVar7 = (int)lVar18;
              if (iVar6 != 0) break;
              cVar2 = ap_is_log_enable();
              if ((cVar2 != '\0') && (iVar6 = get_log_level(), 0 < iVar6)) {
                local_240[0] = '\0';
                local_240[1] = '\0';
                local_240[2] = '\0';
                local_240[3] = '\0';
                local_240[4] = '\0';
                local_240[5] = '\0';
                local_240[6] = '\0';
                local_240[7] = '\0';
                local_240[8] = '\0';
                local_240[9] = '\0';
                local_240[10] = '\0';
                local_240[0xb] = '\0';
                local_240[0xc] = '\0';
                local_240[0xd] = '\0';
                local_240[0xe] = '\0';
                local_240[0xf] = '\0';
                local_240[0x10] = '\0';
                local_240[0x11] = '\0';
                local_240[0x12] = '\0';
                local_240[0x13] = '\0';
                local_240[0x14] = '\0';
                local_240[0x15] = '\0';
                local_240[0x16] = '\0';
                local_240[0x17] = '\0';
                local_240[0x18] = '\0';
                local_240[0x19] = '\0';
                local_240[0x1a] = '\0';
                local_240[0x1b] = '\0';
                local_240[0x1c] = '\0';
                local_240[0x1d] = '\0';
                local_240[0x1e] = '\0';
                local_240[0x1f] = '\0';
                local_240[0x20] = '\0';
                local_240[0x21] = '\0';
                local_240[0x22] = '\0';
                local_240[0x23] = '\0';
                local_240[0x24] = '\0';
                local_240[0x25] = '\0';
                local_240[0x26] = '\0';
                local_240[0x27] = '\0';
                local_240[0x28] = '\0';
                local_240[0x29] = '\0';
                local_240[0x2a] = '\0';
                local_240[0x2b] = '\0';
                local_240[0x2c] = '\0';
                local_240[0x2d] = '\0';
                local_240[0x2e] = '\0';
                local_240[0x2f] = '\0';
                local_240[0x30] = '\0';
                local_240[0x31] = '\0';
                local_240[0x32] = '\0';
                local_240[0x33] = '\0';
                local_240[0x34] = '\0';
                local_240[0x35] = '\0';
                local_240[0x36] = '\0';
                local_240[0x37] = '\0';
                local_240[0x38] = '\0';
                local_240[0x39] = '\0';
                local_240[0x3a] = '\0';
                local_240[0x3b] = '\0';
                local_240[0x3c] = '\0';
                local_240[0x3d] = '\0';
                local_240[0x3e] = '\0';
                local_240[0x3f] = '\0';
                memset(pcVar15,0,0x200);
                gettimeofday(&tStack_2a0,(__timezone_ptr_t)0x0);
                localtime_r(&tStack_2a0.tv_sec,&local_278);
                snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                         local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                         local_278.tm_hour,local_278.tm_min,local_278.tm_sec,
                         tStack_2a0.tv_usec / 1000);
                fprintf(_stderr,"[%s]: [E][%s] : pairlist error index:%s %d%s",local_240,"goc Stack"
                        ,pcVar9,puVar11[lVar18],"\n");
                snprintf(pcVar15,0x200,"[%s]: [E][%s] : pairlist error index:%s %d",local_240,
                         "goc Stack",pcVar9,puVar11[lVar18]);
                printf_file_limit_size(pcVar15);
              }
LAB_0024c14c:
              puVar11[lVar18] = 0xffffffff;
LAB_0024c154:
              lVar18 = lVar18 + 1;
              if (iVar4 <= iVar7 + 1) goto LAB_0024c4c4;
            }
            cVar2 = str_to_addr(&local_2d8,&tStack_290);
            if (cVar2 == '\0') {
              cVar2 = ap_is_log_enable();
              if ((cVar2 != '\0') && (iVar6 = get_log_level(), 0 < iVar6)) {
                local_240[0] = '\0';
                local_240[1] = '\0';
                local_240[2] = '\0';
                local_240[3] = '\0';
                local_240[4] = '\0';
                local_240[5] = '\0';
                local_240[6] = '\0';
                local_240[7] = '\0';
                local_240[8] = '\0';
                local_240[9] = '\0';
                local_240[10] = '\0';
                local_240[0xb] = '\0';
                local_240[0xc] = '\0';
                local_240[0xd] = '\0';
                local_240[0xe] = '\0';
                local_240[0xf] = '\0';
                local_240[0x10] = '\0';
                local_240[0x11] = '\0';
                local_240[0x12] = '\0';
                local_240[0x13] = '\0';
                local_240[0x14] = '\0';
                local_240[0x15] = '\0';
                local_240[0x16] = '\0';
                local_240[0x17] = '\0';
                local_240[0x18] = '\0';
                local_240[0x19] = '\0';
                local_240[0x1a] = '\0';
                local_240[0x1b] = '\0';
                local_240[0x1c] = '\0';
                local_240[0x1d] = '\0';
                local_240[0x1e] = '\0';
                local_240[0x1f] = '\0';
                local_240[0x20] = '\0';
                local_240[0x21] = '\0';
                local_240[0x22] = '\0';
                local_240[0x23] = '\0';
                local_240[0x24] = '\0';
                local_240[0x25] = '\0';
                local_240[0x26] = '\0';
                local_240[0x27] = '\0';
                local_240[0x28] = '\0';
                local_240[0x29] = '\0';
                local_240[0x2a] = '\0';
                local_240[0x2b] = '\0';
                local_240[0x2c] = '\0';
                local_240[0x2d] = '\0';
                local_240[0x2e] = '\0';
                local_240[0x2f] = '\0';
                local_240[0x30] = '\0';
                local_240[0x31] = '\0';
                local_240[0x32] = '\0';
                local_240[0x33] = '\0';
                local_240[0x34] = '\0';
                local_240[0x35] = '\0';
                local_240[0x36] = '\0';
                local_240[0x37] = '\0';
                local_240[0x38] = '\0';
                local_240[0x39] = '\0';
                local_240[0x3a] = '\0';
                local_240[0x3b] = '\0';
                local_240[0x3c] = '\0';
                local_240[0x3d] = '\0';
                local_240[0x3e] = '\0';
                local_240[0x3f] = '\0';
                memset(pcVar15,0,0x200);
                gettimeofday(&tStack_2a0,(__timezone_ptr_t)0x0);
                localtime_r(&tStack_2a0.tv_sec,&local_278);
                snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                         local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                         local_278.tm_hour,local_278.tm_min,local_278.tm_sec,
                         tStack_2a0.tv_usec / 1000);
                fprintf(_stderr,"[%s]: [E][%s] : %s str_to_addr error %d %s%s",local_240,"goc Stack"
                        ,"write_pairlist_except_connected_devices",puVar11[lVar18],
                        (char *)&tStack_290,"\n");
                snprintf(pcVar15,0x200,"[%s]: [E][%s] : %s str_to_addr error %d %s",local_240,
                         "goc Stack","write_pairlist_except_connected_devices",puVar11[lVar18],
                         (char *)&tStack_290);
                printf_file_limit_size(pcVar15);
              }
              goto LAB_0024c14c;
            }
            cVar3 = CsrBtBdAddrEq(param_1,&local_2d8);
            if (cVar3 == '\0') goto LAB_0024c154;
            if (*param_2 == '\0') {
              cVar3 = ap_is_log_enable();
              if ((cVar3 != '\0') && (iVar6 = get_log_level(), 0 < iVar6)) {
                local_240[0] = '\0';
                local_240[1] = '\0';
                local_240[2] = '\0';
                local_240[3] = '\0';
                local_240[4] = '\0';
                local_240[5] = '\0';
                local_240[6] = '\0';
                local_240[7] = '\0';
                local_240[8] = '\0';
                local_240[9] = '\0';
                local_240[10] = '\0';
                local_240[0xb] = '\0';
                local_240[0xc] = '\0';
                local_240[0xd] = '\0';
                local_240[0xe] = '\0';
                local_240[0xf] = '\0';
                local_240[0x10] = '\0';
                local_240[0x11] = '\0';
                local_240[0x12] = '\0';
                local_240[0x13] = '\0';
                local_240[0x14] = '\0';
                local_240[0x15] = '\0';
                local_240[0x16] = '\0';
                local_240[0x17] = '\0';
                local_240[0x18] = '\0';
                local_240[0x19] = '\0';
                local_240[0x1a] = '\0';
                local_240[0x1b] = '\0';
                local_240[0x1c] = '\0';
                local_240[0x1d] = '\0';
                local_240[0x1e] = '\0';
                local_240[0x1f] = '\0';
                local_240[0x20] = '\0';
                local_240[0x21] = '\0';
                local_240[0x22] = '\0';
                local_240[0x23] = '\0';
                local_240[0x24] = '\0';
                local_240[0x25] = '\0';
                local_240[0x26] = '\0';
                local_240[0x27] = '\0';
                local_240[0x28] = '\0';
                local_240[0x29] = '\0';
                local_240[0x2a] = '\0';
                local_240[0x2b] = '\0';
                local_240[0x2c] = '\0';
                local_240[0x2d] = '\0';
                local_240[0x2e] = '\0';
                local_240[0x2f] = '\0';
                local_240[0x30] = '\0';
                local_240[0x31] = '\0';
                local_240[0x32] = '\0';
                local_240[0x33] = '\0';
                local_240[0x34] = '\0';
                local_240[0x35] = '\0';
                local_240[0x36] = '\0';
                local_240[0x37] = '\0';
                local_240[0x38] = '\0';
                local_240[0x39] = '\0';
                local_240[0x3a] = '\0';
                local_240[0x3b] = '\0';
                local_240[0x3c] = '\0';
                local_240[0x3d] = '\0';
                local_240[0x3e] = '\0';
                local_240[0x3f] = '\0';
                memset(pcVar15,0,0x200);
                gettimeofday(&tStack_2a0,(__timezone_ptr_t)0x0);
                localtime_r(&tStack_2a0.tv_sec,&local_278);
                snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                         local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                         local_278.tm_hour,local_278.tm_min,local_278.tm_sec,
                         tStack_2a0.tv_usec / 1000);
                fprintf(_stderr,"[%s]: [E][%s] : update dev name is 0x20%s",local_240,"goc Stack",
                        "\n");
                snprintf(pcVar15,0x200,"[%s]: [E][%s] : update dev name is 0x20",local_240,
                         "goc Stack");
                printf_file_limit_size(pcVar15);
              }
            }
            else {
              snprintf(local_2c0,0xd,"%s%d",&LAB_005a44b8,(ulong)puVar11[lVar18]);
              config_write_not2file(local_2c0,param_2);
            }
            uVar19 = puVar11[lVar18];
            puVar11[lVar18] = 0xffffffff;
            iVar6 = ap_get_max_pair_list();
            FUN_00248bdc(puVar11,iVar4,pcVar9,iVar6 * 3);
            iVar6 = ap_get_max_pair_list();
            pvVar8 = (void *)CsrPmemAlloc((long)(iVar6 * 3));
            iVar6 = ap_get_max_pair_list();
            pcVar12 = memset(pvVar8,0,(long)(iVar6 * 3));
            cVar3 = has_connected_by_addr(&local_2d8);
            if (cVar3 != '\0') {
              iVar6 = ap_get_max_pair_list();
              snprintf(pcVar12,(long)(iVar6 * 3),"%d,%s",uVar19,pcVar9);
              config_write_not2file("pairlistindex",pcVar12);
              config_write_int_not2file("pairlisttotal",iVar4);
              config_flush();
              pthread_mutex_unlock((pthread_mutex_t *)&DAT_0070ca50);
              CsrPmemFree(pcVar12);
              CsrPmemFree(pcVar9);
              CsrPmemFree(puVar11);
              return cVar2;
            }
            iVar4 = ap_get_max_pair_list();
            snprintf(pcVar12,(long)(iVar4 * 3),"%s",pcVar9);
            config_write_not2file("pairlistindex",pcVar12);
            uVar5 = ap_get_max_pair_list();
            if (pcVar12 == (char *)0x0) {
              iVar4 = 0;
            }
            else {
              iVar4 = 0;
              if (*pcVar12 != '\0') {
                iVar4 = FUN_00248f38(pcVar12,puVar11,uVar5);
              }
            }
            CsrPmemFree(pcVar12);
            lVar18 = lVar18 + 1;
          } while (iVar7 + 1 < iVar4);
LAB_0024c4c4:
          iVar6 = ap_get_max_pair_list();
          if (iVar6 < iVar4) goto LAB_0024c2c8;
          goto LAB_0024c2dc;
        }
        cVar2 = ap_is_log_enable();
        if (cVar2 != '\0') goto LAB_0024c9d8;
        iVar4 = ap_get_max_pair_list();
        if (iVar4 < 0) {
          iVar4 = 0;
          goto LAB_0024c2c8;
        }
        iVar4 = 0;
        ap_get_max_pair_list();
        bVar1 = false;
      }
      for (uVar19 = 0; iVar6 = ap_get_max_pair_list(), (int)uVar19 < iVar6 * 2; uVar19 = uVar19 + 1)
      {
        if (!bVar1) goto LAB_0024bef4;
        if (uVar19 != *puVar11) {
          iVar6 = 0;
          puVar20 = puVar11;
          do {
            puVar20 = puVar20 + 1;
            iVar6 = iVar6 + 1;
            if (iVar4 <= iVar6) {
              iVar6 = ap_get_max_pair_list();
              if (iVar6 != iVar4) goto LAB_0024bef4;
              goto LAB_0024c85c;
            }
          } while (uVar19 != *puVar20);
        }
      }
      if ((bVar1) && (iVar6 = ap_get_max_pair_list(), iVar6 == iVar4)) {
        uVar19 = 0xffffffff;
LAB_0024c85c:
        iVar4 = iVar6 + -1;
LAB_0024bef4:
        if (-1 < (int)uVar19) {
          local_2c0[0] = '\0';
          local_2c0[1] = '\0';
          local_2c0[2] = '\0';
          local_2c0[3] = '\0';
          local_2c0[4] = '\0';
          local_2c0[5] = '\0';
          local_2c0[6] = '\0';
          local_2c0[7] = '\0';
          local_2c0[8] = '\0';
          local_2c0[9] = '\0';
          local_2c0[10] = '\0';
          local_2c0[0xb] = '\0';
          local_2c0[0xc] = 0;
          local_2d0[0] = '\0';
          local_2d0[1] = '\0';
          local_2d0[2] = '\0';
          local_2d0[3] = '\0';
          local_2d0[4] = '\0';
          local_2d0[5] = '\0';
          local_2d0[6] = '\0';
          local_2d0[7] = '\0';
          local_2d0[8] = '\0';
          local_2d0[9] = '\0';
          local_2d0[10] = '\0';
          local_2d0[0xb] = '\0';
          local_2d0[0xc] = 0;
          snprintf(local_2c0,0xd,"%s%d",&LAB_005a44b8,(ulong)uVar19);
          snprintf(local_2d0,0xd,"%s%d","addr",(ulong)uVar19);
          addr_to_str(&tStack_290,param_1);
          config_write_not2file(local_2d0,&tStack_290);
          if (param_2 == (char *)0x0) {
            config_write_not2file(local_2c0,"");
          }
          else {
            config_write_not2file(local_2c0,param_2);
          }
          local_2b0[0] = '\0';
          local_2b0[1] = '\0';
          local_2b0[2] = '\0';
          local_2b0[3] = '\0';
          local_2b0[4] = '\0';
          local_2b0[5] = '\0';
          local_2b0[6] = '\0';
          local_2b0[7] = '\0';
          local_2b0[8] = '\0';
          local_2b0[9] = '\0';
          local_2b0[10] = '\0';
          local_2b0[0xb] = '\0';
          local_2b0[0xc] = 0;
          snprintf(local_2b0,0xd,"%s%d",&DAT_005a4620,(ulong)uVar19);
          config_write_not2file(local_2b0,"");
          iVar6 = ap_get_max_pair_list();
          FUN_00248bdc(puVar11,iVar4,pcVar9,iVar6 * 3);
          cVar2 = ap_is_log_enable();
          if ((cVar2 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
            pcVar15 = local_240 + 0x40;
            local_240[0] = '\0';
            local_240[1] = '\0';
            local_240[2] = '\0';
            local_240[3] = '\0';
            local_240[4] = '\0';
            local_240[5] = '\0';
            local_240[6] = '\0';
            local_240[7] = '\0';
            local_240[8] = '\0';
            local_240[9] = '\0';
            local_240[10] = '\0';
            local_240[0xb] = '\0';
            local_240[0xc] = '\0';
            local_240[0xd] = '\0';
            local_240[0xe] = '\0';
            local_240[0xf] = '\0';
            local_240[0x10] = '\0';
            local_240[0x11] = '\0';
            local_240[0x12] = '\0';
            local_240[0x13] = '\0';
            local_240[0x14] = '\0';
            local_240[0x15] = '\0';
            local_240[0x16] = '\0';
            local_240[0x17] = '\0';
            local_240[0x18] = '\0';
            local_240[0x19] = '\0';
            local_240[0x1a] = '\0';
            local_240[0x1b] = '\0';
            local_240[0x1c] = '\0';
            local_240[0x1d] = '\0';
            local_240[0x1e] = '\0';
            local_240[0x1f] = '\0';
            local_240[0x20] = '\0';
            local_240[0x21] = '\0';
            local_240[0x22] = '\0';
            local_240[0x23] = '\0';
            local_240[0x24] = '\0';
            local_240[0x25] = '\0';
            local_240[0x26] = '\0';
            local_240[0x27] = '\0';
            local_240[0x28] = '\0';
            local_240[0x29] = '\0';
            local_240[0x2a] = '\0';
            local_240[0x2b] = '\0';
            local_240[0x2c] = '\0';
            local_240[0x2d] = '\0';
            local_240[0x2e] = '\0';
            local_240[0x2f] = '\0';
            local_240[0x30] = '\0';
            local_240[0x31] = '\0';
            local_240[0x32] = '\0';
            local_240[0x33] = '\0';
            local_240[0x34] = '\0';
            local_240[0x35] = '\0';
            local_240[0x36] = '\0';
            local_240[0x37] = '\0';
            local_240[0x38] = '\0';
            local_240[0x39] = '\0';
            local_240[0x3a] = '\0';
            local_240[0x3b] = '\0';
            local_240[0x3c] = '\0';
            local_240[0x3d] = '\0';
            local_240[0x3e] = '\0';
            local_240[0x3f] = '\0';
            memset(pcVar15,0,0x200);
            gettimeofday(&tStack_2a0,(__timezone_ptr_t)0x0);
            localtime_r(&tStack_2a0.tv_sec,&local_278);
            snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                     local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                     local_278.tm_sec,tStack_2a0.tv_usec / 1000);
            fprintf(_stdout,"[%s]: [I][%s] : create new indexs by %s%s",local_240,"goc Stack",pcVar9
                    ,"\n");
            snprintf(pcVar15,0x200,"[%s]: [I][%s] : create new indexs by %s",local_240,"goc Stack",
                     pcVar9);
            printf_file_limit_size(pcVar15);
          }
          uVar5 = ap_get_max_pair_list();
          if ((pcVar9 == (char *)0x0) || (*pcVar9 == '\0')) {
            iVar4 = ap_get_max_pair_list();
            iVar6 = 0;
            pvVar8 = (void *)CsrPmemAlloc((long)(iVar4 * 3));
            iVar4 = ap_get_max_pair_list();
            pcVar15 = memset(pvVar8,0,(long)(iVar4 * 3));
          }
          else {
            iVar6 = FUN_00248f38(pcVar9,puVar11,uVar5);
            iVar4 = ap_get_max_pair_list();
            pvVar8 = (void *)CsrPmemAlloc((long)(iVar4 * 3));
            iVar4 = ap_get_max_pair_list();
            pcVar15 = memset(pvVar8,0,(long)(iVar4 * 3));
            if (0 < iVar6) {
              uVar10 = 0;
              uVar16 = 0xffffffff;
              do {
                snprintf(local_2d0,0xd,"%s%d","addr",(ulong)puVar11[uVar10]);
                iVar4 = config_read(local_2d0,&tStack_290,0x14);
                if (iVar4 != 0) {
                  cVar2 = str_to_addr(&local_2d8,&tStack_290);
                  if (cVar2 == '\0') {
                    cVar2 = ap_is_log_enable();
                    if ((cVar2 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
                      pcVar12 = local_240 + 0x40;
                      local_240[0] = '\0';
                      local_240[1] = '\0';
                      local_240[2] = '\0';
                      local_240[3] = '\0';
                      local_240[4] = '\0';
                      local_240[5] = '\0';
                      local_240[6] = '\0';
                      local_240[7] = '\0';
                      local_240[8] = '\0';
                      local_240[9] = '\0';
                      local_240[10] = '\0';
                      local_240[0xb] = '\0';
                      local_240[0xc] = '\0';
                      local_240[0xd] = '\0';
                      local_240[0xe] = '\0';
                      local_240[0xf] = '\0';
                      local_240[0x10] = '\0';
                      local_240[0x11] = '\0';
                      local_240[0x12] = '\0';
                      local_240[0x13] = '\0';
                      local_240[0x14] = '\0';
                      local_240[0x15] = '\0';
                      local_240[0x16] = '\0';
                      local_240[0x17] = '\0';
                      local_240[0x18] = '\0';
                      local_240[0x19] = '\0';
                      local_240[0x1a] = '\0';
                      local_240[0x1b] = '\0';
                      local_240[0x1c] = '\0';
                      local_240[0x1d] = '\0';
                      local_240[0x1e] = '\0';
                      local_240[0x1f] = '\0';
                      local_240[0x20] = '\0';
                      local_240[0x21] = '\0';
                      local_240[0x22] = '\0';
                      local_240[0x23] = '\0';
                      local_240[0x24] = '\0';
                      local_240[0x25] = '\0';
                      local_240[0x26] = '\0';
                      local_240[0x27] = '\0';
                      local_240[0x28] = '\0';
                      local_240[0x29] = '\0';
                      local_240[0x2a] = '\0';
                      local_240[0x2b] = '\0';
                      local_240[0x2c] = '\0';
                      local_240[0x2d] = '\0';
                      local_240[0x2e] = '\0';
                      local_240[0x2f] = '\0';
                      local_240[0x30] = '\0';
                      local_240[0x31] = '\0';
                      local_240[0x32] = '\0';
                      local_240[0x33] = '\0';
                      local_240[0x34] = '\0';
                      local_240[0x35] = '\0';
                      local_240[0x36] = '\0';
                      local_240[0x37] = '\0';
                      local_240[0x38] = '\0';
                      local_240[0x39] = '\0';
                      local_240[0x3a] = '\0';
                      local_240[0x3b] = '\0';
                      local_240[0x3c] = '\0';
                      local_240[0x3d] = '\0';
                      local_240[0x3e] = '\0';
                      local_240[0x3f] = '\0';
                      memset(pcVar12,0,0x200);
                      gettimeofday(&tStack_2a0,(__timezone_ptr_t)0x0);
                      localtime_r(&tStack_2a0.tv_sec,&local_278);
                      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                               local_278.tm_hour,local_278.tm_min,local_278.tm_sec,
                               tStack_2a0.tv_usec / 1000);
                      fprintf(_stderr,"[%s]: [E][%s] : %s str_to_addr error %d %s%s",local_240,
                              "goc Stack","write_pairlist_except_connected_devices",puVar11[uVar10],
                              (char *)&tStack_290,"\n");
                      snprintf(pcVar12,0x200,"[%s]: [E][%s] : %s str_to_addr error %d %s",local_240,
                               "goc Stack","write_pairlist_except_connected_devices",puVar11[uVar10]
                               ,(char *)&tStack_290);
                      printf_file_limit_size(pcVar12);
                    }
                  }
                  else {
                    cVar2 = has_connected_by_addr(&local_2d8);
                    if (cVar2 != '\0') {
                      cVar2 = ap_is_log_enable();
                      uVar16 = uVar10 & 0xffffffff;
                      if ((cVar2 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
                        pcVar12 = local_240 + 0x40;
                        local_240[0] = '\0';
                        local_240[1] = '\0';
                        local_240[2] = '\0';
                        local_240[3] = '\0';
                        local_240[4] = '\0';
                        local_240[5] = '\0';
                        local_240[6] = '\0';
                        local_240[7] = '\0';
                        local_240[8] = '\0';
                        local_240[9] = '\0';
                        local_240[10] = '\0';
                        local_240[0xb] = '\0';
                        local_240[0xc] = '\0';
                        local_240[0xd] = '\0';
                        local_240[0xe] = '\0';
                        local_240[0xf] = '\0';
                        local_240[0x10] = '\0';
                        local_240[0x11] = '\0';
                        local_240[0x12] = '\0';
                        local_240[0x13] = '\0';
                        local_240[0x14] = '\0';
                        local_240[0x15] = '\0';
                        local_240[0x16] = '\0';
                        local_240[0x17] = '\0';
                        local_240[0x18] = '\0';
                        local_240[0x19] = '\0';
                        local_240[0x1a] = '\0';
                        local_240[0x1b] = '\0';
                        local_240[0x1c] = '\0';
                        local_240[0x1d] = '\0';
                        local_240[0x1e] = '\0';
                        local_240[0x1f] = '\0';
                        local_240[0x20] = '\0';
                        local_240[0x21] = '\0';
                        local_240[0x22] = '\0';
                        local_240[0x23] = '\0';
                        local_240[0x24] = '\0';
                        local_240[0x25] = '\0';
                        local_240[0x26] = '\0';
                        local_240[0x27] = '\0';
                        local_240[0x28] = '\0';
                        local_240[0x29] = '\0';
                        local_240[0x2a] = '\0';
                        local_240[0x2b] = '\0';
                        local_240[0x2c] = '\0';
                        local_240[0x2d] = '\0';
                        local_240[0x2e] = '\0';
                        local_240[0x2f] = '\0';
                        local_240[0x30] = '\0';
                        local_240[0x31] = '\0';
                        local_240[0x32] = '\0';
                        local_240[0x33] = '\0';
                        local_240[0x34] = '\0';
                        local_240[0x35] = '\0';
                        local_240[0x36] = '\0';
                        local_240[0x37] = '\0';
                        local_240[0x38] = '\0';
                        local_240[0x39] = '\0';
                        local_240[0x3a] = '\0';
                        local_240[0x3b] = '\0';
                        local_240[0x3c] = '\0';
                        local_240[0x3d] = '\0';
                        local_240[0x3e] = '\0';
                        local_240[0x3f] = '\0';
                        memset(pcVar12,0,0x200);
                        gettimeofday(&tStack_2a0,(__timezone_ptr_t)0x0);
                        localtime_r(&tStack_2a0.tv_sec,&local_278);
                        snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                                 local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                                 local_278.tm_hour,local_278.tm_min,local_278.tm_sec,
                                 tStack_2a0.tv_usec / 1000);
                        fprintf(_stdout,"[%s]: [I][%s] : index connected:%d%s",local_240,"goc Stack"
                                ,(int)uVar10,"\n");
                        snprintf(pcVar12,0x200,"[%s]: [I][%s] : index connected:%d",local_240,
                                 "goc Stack",(int)uVar10);
                        printf_file_limit_size(pcVar12);
                      }
                    }
                  }
                }
                uVar10 = uVar10 + 1;
              } while ((int)uVar10 < iVar6);
              iVar4 = (int)uVar16;
              if (iVar4 != -1) {
                lVar18 = 0;
                pcVar12 = local_240 + 0x40;
                do {
                  sVar13 = strlen(pcVar15);
                  iVar7 = ap_get_max_pair_list();
                  sVar14 = strlen(pcVar15);
                  iVar7 = snprintf(pcVar15 + sVar13,(long)(iVar7 * 3) - sVar14,"%d,",
                                   (ulong)puVar11[lVar18]);
                  iVar17 = (int)lVar18;
                  lVar18 = lVar18 + 1;
                  if (iVar4 == iVar17) {
                    cVar2 = ap_is_log_enable(iVar7);
                    if ((cVar2 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
                      local_240[0] = '\0';
                      local_240[1] = '\0';
                      local_240[2] = '\0';
                      local_240[3] = '\0';
                      local_240[4] = '\0';
                      local_240[5] = '\0';
                      local_240[6] = '\0';
                      local_240[7] = '\0';
                      local_240[8] = '\0';
                      local_240[9] = '\0';
                      local_240[10] = '\0';
                      local_240[0xb] = '\0';
                      local_240[0xc] = '\0';
                      local_240[0xd] = '\0';
                      local_240[0xe] = '\0';
                      local_240[0xf] = '\0';
                      local_240[0x10] = '\0';
                      local_240[0x11] = '\0';
                      local_240[0x12] = '\0';
                      local_240[0x13] = '\0';
                      local_240[0x14] = '\0';
                      local_240[0x15] = '\0';
                      local_240[0x16] = '\0';
                      local_240[0x17] = '\0';
                      local_240[0x18] = '\0';
                      local_240[0x19] = '\0';
                      local_240[0x1a] = '\0';
                      local_240[0x1b] = '\0';
                      local_240[0x1c] = '\0';
                      local_240[0x1d] = '\0';
                      local_240[0x1e] = '\0';
                      local_240[0x1f] = '\0';
                      local_240[0x20] = '\0';
                      local_240[0x21] = '\0';
                      local_240[0x22] = '\0';
                      local_240[0x23] = '\0';
                      local_240[0x24] = '\0';
                      local_240[0x25] = '\0';
                      local_240[0x26] = '\0';
                      local_240[0x27] = '\0';
                      local_240[0x28] = '\0';
                      local_240[0x29] = '\0';
                      local_240[0x2a] = '\0';
                      local_240[0x2b] = '\0';
                      local_240[0x2c] = '\0';
                      local_240[0x2d] = '\0';
                      local_240[0x2e] = '\0';
                      local_240[0x2f] = '\0';
                      local_240[0x30] = '\0';
                      local_240[0x31] = '\0';
                      local_240[0x32] = '\0';
                      local_240[0x33] = '\0';
                      local_240[0x34] = '\0';
                      local_240[0x35] = '\0';
                      local_240[0x36] = '\0';
                      local_240[0x37] = '\0';
                      local_240[0x38] = '\0';
                      local_240[0x39] = '\0';
                      local_240[0x3a] = '\0';
                      local_240[0x3b] = '\0';
                      local_240[0x3c] = '\0';
                      local_240[0x3d] = '\0';
                      local_240[0x3e] = '\0';
                      local_240[0x3f] = '\0';
                      memset(pcVar12,0,0x200);
                      gettimeofday(&tStack_2a0,(__timezone_ptr_t)0x0);
                      localtime_r(&tStack_2a0.tv_sec,&local_278);
                      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                               local_278.tm_hour,local_278.tm_min,local_278.tm_sec,
                               tStack_2a0.tv_usec / 1000);
                      fprintf(_stdout,"[%s]: [I][%s] : index:%d add after %d%s",local_240,
                              "goc Stack",uVar19,iVar4,"\n");
                      snprintf(pcVar12,0x200,"[%s]: [I][%s] : index:%d add after %d",local_240,
                               "goc Stack",uVar19,iVar4);
                      printf_file_limit_size(pcVar12);
                    }
                    sVar13 = strlen(pcVar15);
                    iVar7 = ap_get_max_pair_list();
                    sVar14 = strlen(pcVar15);
                    iVar7 = snprintf(pcVar15 + sVar13,(long)(iVar7 * 3) - sVar14,"%d,",(ulong)uVar19
                                    );
                  }
                } while ((int)lVar18 < iVar6);
                goto LAB_0024c064;
              }
            }
          }
          iVar4 = ap_get_max_pair_list();
          iVar7 = snprintf(pcVar15,(long)(iVar4 * 3),"%d,%s",uVar19,pcVar9);
LAB_0024c064:
          iVar7 = ap_get_max_pair_list(iVar7);
          iVar4 = iVar6 + 1;
          if (iVar7 < iVar6) {
            iVar4 = ap_get_max_pair_list();
            cVar2 = ap_is_log_enable();
            if ((cVar2 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
              pcVar12 = local_240 + 0x40;
              local_240[0] = '\0';
              local_240[1] = '\0';
              local_240[2] = '\0';
              local_240[3] = '\0';
              local_240[4] = '\0';
              local_240[5] = '\0';
              local_240[6] = '\0';
              local_240[7] = '\0';
              local_240[8] = '\0';
              local_240[9] = '\0';
              local_240[10] = '\0';
              local_240[0xb] = '\0';
              local_240[0xc] = '\0';
              local_240[0xd] = '\0';
              local_240[0xe] = '\0';
              local_240[0xf] = '\0';
              local_240[0x10] = '\0';
              local_240[0x11] = '\0';
              local_240[0x12] = '\0';
              local_240[0x13] = '\0';
              local_240[0x14] = '\0';
              local_240[0x15] = '\0';
              local_240[0x16] = '\0';
              local_240[0x17] = '\0';
              local_240[0x18] = '\0';
              local_240[0x19] = '\0';
              local_240[0x1a] = '\0';
              local_240[0x1b] = '\0';
              local_240[0x1c] = '\0';
              local_240[0x1d] = '\0';
              local_240[0x1e] = '\0';
              local_240[0x1f] = '\0';
              local_240[0x20] = '\0';
              local_240[0x21] = '\0';
              local_240[0x22] = '\0';
              local_240[0x23] = '\0';
              local_240[0x24] = '\0';
              local_240[0x25] = '\0';
              local_240[0x26] = '\0';
              local_240[0x27] = '\0';
              local_240[0x28] = '\0';
              local_240[0x29] = '\0';
              local_240[0x2a] = '\0';
              local_240[0x2b] = '\0';
              local_240[0x2c] = '\0';
              local_240[0x2d] = '\0';
              local_240[0x2e] = '\0';
              local_240[0x2f] = '\0';
              local_240[0x30] = '\0';
              local_240[0x31] = '\0';
              local_240[0x32] = '\0';
              local_240[0x33] = '\0';
              local_240[0x34] = '\0';
              local_240[0x35] = '\0';
              local_240[0x36] = '\0';
              local_240[0x37] = '\0';
              local_240[0x38] = '\0';
              local_240[0x39] = '\0';
              local_240[0x3a] = '\0';
              local_240[0x3b] = '\0';
              local_240[0x3c] = '\0';
              local_240[0x3d] = '\0';
              local_240[0x3e] = '\0';
              local_240[0x3f] = '\0';
              memset(pcVar12,0,0x200);
              gettimeofday(&tStack_2a0,(__timezone_ptr_t)0x0);
              localtime_r(&tStack_2a0.tv_sec,&local_278);
              snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                       local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                       local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_2a0.tv_usec / 1000
                      );
              fprintf(_stdout,"[%s]: [I][%s] : test set total:%d%s",local_240,"goc Stack",iVar4,"\n"
                     );
              snprintf(pcVar12,0x200,"[%s]: [I][%s] : test set total:%d",local_240,"goc Stack",iVar4
                      );
              printf_file_limit_size(pcVar12);
            }
          }
          config_write_not2file("pairlistindex",pcVar15);
          config_write_int_not2file("pairlisttotal",iVar4);
          config_flush();
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_0070ca50);
          CsrPmemFree(pcVar15);
          CsrPmemFree(pcVar9);
          CsrPmemFree(puVar11);
          cVar2 = ap_is_log_enable();
          if ((cVar2 == '\0') || (iVar6 = get_log_level(), iVar6 < 2)) {
            return '\x01';
          }
          pcVar9 = local_240 + 0x40;
          local_240[0] = '\0';
          local_240[1] = '\0';
          local_240[2] = '\0';
          local_240[3] = '\0';
          local_240[4] = '\0';
          local_240[5] = '\0';
          local_240[6] = '\0';
          local_240[7] = '\0';
          local_240[8] = '\0';
          local_240[9] = '\0';
          local_240[10] = '\0';
          local_240[0xb] = '\0';
          local_240[0xc] = '\0';
          local_240[0xd] = '\0';
          local_240[0xe] = '\0';
          local_240[0xf] = '\0';
          local_240[0x10] = '\0';
          local_240[0x11] = '\0';
          local_240[0x12] = '\0';
          local_240[0x13] = '\0';
          local_240[0x14] = '\0';
          local_240[0x15] = '\0';
          local_240[0x16] = '\0';
          local_240[0x17] = '\0';
          local_240[0x18] = '\0';
          local_240[0x19] = '\0';
          local_240[0x1a] = '\0';
          local_240[0x1b] = '\0';
          local_240[0x1c] = '\0';
          local_240[0x1d] = '\0';
          local_240[0x1e] = '\0';
          local_240[0x1f] = '\0';
          local_240[0x20] = '\0';
          local_240[0x21] = '\0';
          local_240[0x22] = '\0';
          local_240[0x23] = '\0';
          local_240[0x24] = '\0';
          local_240[0x25] = '\0';
          local_240[0x26] = '\0';
          local_240[0x27] = '\0';
          local_240[0x28] = '\0';
          local_240[0x29] = '\0';
          local_240[0x2a] = '\0';
          local_240[0x2b] = '\0';
          local_240[0x2c] = '\0';
          local_240[0x2d] = '\0';
          local_240[0x2e] = '\0';
          local_240[0x2f] = '\0';
          local_240[0x30] = '\0';
          local_240[0x31] = '\0';
          local_240[0x32] = '\0';
          local_240[0x33] = '\0';
          local_240[0x34] = '\0';
          local_240[0x35] = '\0';
          local_240[0x36] = '\0';
          local_240[0x37] = '\0';
          local_240[0x38] = '\0';
          local_240[0x39] = '\0';
          local_240[0x3a] = '\0';
          local_240[0x3b] = '\0';
          local_240[0x3c] = '\0';
          local_240[0x3d] = '\0';
          local_240[0x3e] = '\0';
          local_240[0x3f] = '\0';
          memset(pcVar9,0,0x200);
          gettimeofday(&tStack_2a0,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_2a0.tv_sec,&local_278);
          snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                   local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                   local_278.tm_sec,tStack_2a0.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : write pairlist new total:%d over%s",local_240,"goc Stack"
                  ,iVar4,"\n");
          snprintf(pcVar9,0x200,"[%s]: [I][%s] : write pairlist new total:%d over",local_240,
                   "goc Stack",iVar4);
          printf_file_limit_size(pcVar9);
          return '\x01';
        }
      }
      else {
        uVar19 = 0xffffffff;
      }
      cVar2 = ap_is_log_enable();
      if ((cVar2 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
        pcVar15 = local_240 + 0x40;
        local_240[0] = '\0';
        local_240[1] = '\0';
        local_240[2] = '\0';
        local_240[3] = '\0';
        local_240[4] = '\0';
        local_240[5] = '\0';
        local_240[6] = '\0';
        local_240[7] = '\0';
        local_240[8] = '\0';
        local_240[9] = '\0';
        local_240[10] = '\0';
        local_240[0xb] = '\0';
        local_240[0xc] = '\0';
        local_240[0xd] = '\0';
        local_240[0xe] = '\0';
        local_240[0xf] = '\0';
        local_240[0x10] = '\0';
        local_240[0x11] = '\0';
        local_240[0x12] = '\0';
        local_240[0x13] = '\0';
        local_240[0x14] = '\0';
        local_240[0x15] = '\0';
        local_240[0x16] = '\0';
        local_240[0x17] = '\0';
        local_240[0x18] = '\0';
        local_240[0x19] = '\0';
        local_240[0x1a] = '\0';
        local_240[0x1b] = '\0';
        local_240[0x1c] = '\0';
        local_240[0x1d] = '\0';
        local_240[0x1e] = '\0';
        local_240[0x1f] = '\0';
        local_240[0x20] = '\0';
        local_240[0x21] = '\0';
        local_240[0x22] = '\0';
        local_240[0x23] = '\0';
        local_240[0x24] = '\0';
        local_240[0x25] = '\0';
        local_240[0x26] = '\0';
        local_240[0x27] = '\0';
        local_240[0x28] = '\0';
        local_240[0x29] = '\0';
        local_240[0x2a] = '\0';
        local_240[0x2b] = '\0';
        local_240[0x2c] = '\0';
        local_240[0x2d] = '\0';
        local_240[0x2e] = '\0';
        local_240[0x2f] = '\0';
        local_240[0x30] = '\0';
        local_240[0x31] = '\0';
        local_240[0x32] = '\0';
        local_240[0x33] = '\0';
        local_240[0x34] = '\0';
        local_240[0x35] = '\0';
        local_240[0x36] = '\0';
        local_240[0x37] = '\0';
        local_240[0x38] = '\0';
        local_240[0x39] = '\0';
        local_240[0x3a] = '\0';
        local_240[0x3b] = '\0';
        local_240[0x3c] = '\0';
        local_240[0x3d] = '\0';
        local_240[0x3e] = '\0';
        local_240[0x3f] = '\0';
        memset(pcVar15,0,0x200);
        gettimeofday(&tStack_2a0,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_2a0.tv_sec,&local_278);
        snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                 local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                 local_278.tm_sec,tStack_2a0.tv_usec / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : %s error index:%d %s%s",local_240,"goc Stack",
                "write_pairlist_except_connected_devices",uVar19,pcVar9,"\n");
        snprintf(pcVar15,0x200,"[%s]: [E][%s] : %s error index:%d %s",local_240,"goc Stack",
                 "write_pairlist_except_connected_devices",uVar19,pcVar9);
        printf_file_limit_size(pcVar15);
      }
      iVar4 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_0070ca50);
      config_flush(iVar4);
      goto LAB_0024be08;
    }
    cVar2 = ap_is_log_enable();
    if ((cVar2 == '\0') || (iVar4 = get_log_level(), iVar4 < 1)) goto LAB_0024be08;
    local_240[0] = '\0';
    local_240[1] = '\0';
    local_240[2] = '\0';
    local_240[3] = '\0';
    local_240[4] = '\0';
    local_240[5] = '\0';
    local_240[6] = '\0';
    local_240[7] = '\0';
    local_240[8] = '\0';
    local_240[9] = '\0';
    local_240[10] = '\0';
    local_240[0xb] = '\0';
    local_240[0xc] = '\0';
    local_240[0xd] = '\0';
    local_240[0xe] = '\0';
    local_240[0xf] = '\0';
    local_240[0x10] = '\0';
    local_240[0x11] = '\0';
    local_240[0x12] = '\0';
    local_240[0x13] = '\0';
    local_240[0x14] = '\0';
    local_240[0x15] = '\0';
    local_240[0x16] = '\0';
    local_240[0x17] = '\0';
    local_240[0x18] = '\0';
    local_240[0x19] = '\0';
    local_240[0x1a] = '\0';
    local_240[0x1b] = '\0';
    local_240[0x1c] = '\0';
    local_240[0x1d] = '\0';
    local_240[0x1e] = '\0';
    local_240[0x1f] = '\0';
    local_240[0x20] = '\0';
    local_240[0x21] = '\0';
    local_240[0x22] = '\0';
    local_240[0x23] = '\0';
    local_240[0x24] = '\0';
    local_240[0x25] = '\0';
    local_240[0x26] = '\0';
    local_240[0x27] = '\0';
    local_240[0x28] = '\0';
    local_240[0x29] = '\0';
    local_240[0x2a] = '\0';
    local_240[0x2b] = '\0';
    local_240[0x2c] = '\0';
    local_240[0x2d] = '\0';
    local_240[0x2e] = '\0';
    local_240[0x2f] = '\0';
    local_240[0x30] = '\0';
    local_240[0x31] = '\0';
    local_240[0x32] = '\0';
    local_240[0x33] = '\0';
    local_240[0x34] = '\0';
    local_240[0x35] = '\0';
    local_240[0x36] = '\0';
    local_240[0x37] = '\0';
    local_240[0x38] = '\0';
    local_240[0x39] = '\0';
    local_240[0x3a] = '\0';
    local_240[0x3b] = '\0';
    local_240[0x3c] = '\0';
    local_240[0x3d] = '\0';
    local_240[0x3e] = '\0';
    local_240[0x3f] = '\0';
    memset(local_240 + 0x40,0,0x200);
    gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_290.tv_sec,&local_278);
    snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
             local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_290.tv_usec / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : %s addr zero%s",local_240,"goc Stack",
            "write_pairlist_except_connected_devices","\n");
    pcVar15 = "[%s]: [E][%s] : %s addr zero";
  }
  snprintf(local_240 + 0x40,0x200,pcVar15,local_240,"goc Stack",
           "write_pairlist_except_connected_devices");
  printf_file_limit_size(local_240 + 0x40);
LAB_0024be08:
  CsrPmemFree(pcVar9);
  CsrPmemFree(puVar11);
  return '\0';
}

