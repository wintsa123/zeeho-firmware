// 功能：功能未能确认；可见对 ap_get_max_pair_list、CsrPmemAlloc 的调用。
// rea decompile_all
// name: pairlist_sort
// address: 0x24a29c
// body: available
// range: 0x24a29c-0x24ac0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 pairlist_sort(void)

{
  char *param0;
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  char *pcVar7;
  ulong uVar8;
  void *pvVar9;
  void *__s;
  char *pcVar10;
  size_t sVar11;
  undefined8 uVar12;
  long lVar13;
  undefined4 local_2b8;
  undefined1 local_2b4;
  undefined2 local_2b2;
  char local_2b0 [16];
  timeval tStack_2a0;
  char local_290 [24];
  tm local_278;
  char local_240 [576];
  
  iVar2 = ap_get_max_pair_list();
  pvVar6 = (void *)CsrPmemAlloc((long)(iVar2 * 3));
  iVar2 = ap_get_max_pair_list();
  pcVar7 = memset(pvVar6,0,(long)(iVar2 * 3));
  uVar8 = ap_get_max_pair_list();
  pvVar6 = (void *)CsrPmemAlloc(-(uVar8 >> 0x1f & 1) & 0xfffffffc00000000 |
                                (uVar8 & 0xffffffff) << 2);
  uVar8 = ap_get_max_pair_list();
  pvVar6 = memset(pvVar6,0,-(uVar8 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar8 & 0xffffffff) << 2);
  uVar8 = ap_get_max_pair_list();
  pvVar9 = (void *)CsrPmemAlloc(-(uVar8 >> 0x1f & 1) & 0xfffffffc00000000 |
                                (uVar8 & 0xffffffff) << 2);
  uVar8 = ap_get_max_pair_list();
  pvVar9 = memset(pvVar9,0,-(uVar8 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar8 & 0xffffffff) << 2);
  local_2b0[0] = '\0';
  local_2b0[1] = '\0';
  local_2b0[2] = '\0';
  local_2b0[3] = '\0';
  local_2b0[4] = '\0';
  local_2b0[5] = '\0';
  local_2b0[6] = '\0';
  local_2b0[7] = '\0';
  local_2b0[8] = 0;
  local_2b8 = 0;
  local_2b4 = 0;
  local_2b2 = 0;
  local_290[0] = '\0';
  local_290[1] = '\0';
  local_290[2] = '\0';
  local_290[3] = '\0';
  local_290[4] = '\0';
  local_290[5] = '\0';
  local_290[6] = '\0';
  local_290[7] = '\0';
  local_290[8] = '\0';
  local_290[9] = '\0';
  local_290[10] = '\0';
  local_290[0xb] = '\0';
  local_290[0xc] = '\0';
  local_290[0xd] = '\0';
  local_290[0xe] = '\0';
  local_290[0xf] = '\0';
  local_290[0x10] = '\0';
  local_290[0x11] = '\0';
  local_290[0x12] = '\0';
  local_290[0x13] = '\0';
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0070ca50);
  iVar2 = ap_get_max_pair_list(iVar2);
  config_read("pairlistindex",pcVar7,iVar2 * 3);
  uVar3 = ap_get_max_pair_list();
  if (pcVar7 == (char *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
    if (*pcVar7 != '\0') {
      iVar2 = FUN_00248f38(pcVar7,pvVar6,uVar3);
    }
  }
  cVar1 = ap_is_log_enable();
  if ((cVar1 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
    pcVar10 = local_240 + 0x40;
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
    memset(pcVar10,0,0x200);
    gettimeofday(&tStack_2a0,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_2a0.tv_sec,&local_278);
    snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
             local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_2a0.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : pairlist_sort total:%d%s",local_240,"goc Stack",iVar2,"\n");
    snprintf(pcVar10,0x200,"[%s]: [I][%s] : pairlist_sort total:%d",local_240,"goc Stack",iVar2);
    printf_file_limit_size(pcVar10);
  }
  if (iVar2 < 1) {
    iVar5 = 0;
  }
  else {
    lVar13 = 0;
    iVar5 = 0;
    pcVar10 = local_240 + 0x40;
    do {
      while( true ) {
        snprintf(local_2b0,9,"%s%d","addr",(ulong)*(uint *)((long)pvVar6 + lVar13 * 4));
        iVar4 = config_read(local_2b0,local_290,0x14);
        if (iVar4 != 0) break;
        cVar1 = ap_is_log_enable();
        if ((cVar1 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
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
          memset(pcVar10,0,0x200);
          gettimeofday(&tStack_2a0,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_2a0.tv_sec,&local_278);
          snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                   local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                   local_278.tm_sec,tStack_2a0.tv_usec / 1000);
          fprintf(_stderr,"[%s]: [E][%s] : pairlist_sort error index:%s %d%s",local_240,"goc Stack",
                  pcVar7,*(int *)((long)pvVar6 + lVar13 * 4),"\n");
          snprintf(pcVar10,0x200,"[%s]: [E][%s] : pairlist_sort error index:%s %d",local_240,
                   "goc Stack",pcVar7,*(int *)((long)pvVar6 + lVar13 * 4));
          printf_file_limit_size(pcVar10);
        }
LAB_0024a410:
        *(undefined4 *)((long)pvVar6 + lVar13 * 4) = 0xffffffff;
LAB_0024a418:
        lVar13 = lVar13 + 1;
        if (iVar2 <= (int)lVar13) goto LAB_0024a5cc;
      }
      cVar1 = str_to_addr(&local_2b8,local_290);
      if (cVar1 == '\0') {
        cVar1 = ap_is_log_enable();
        if ((cVar1 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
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
          memset(pcVar10,0,0x200);
          gettimeofday(&tStack_2a0,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_2a0.tv_sec,&local_278);
          snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                   local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                   local_278.tm_sec,tStack_2a0.tv_usec / 1000);
          fprintf(_stderr,"[%s]: [E][%s] : %s str_to_addr error %d %s%s",local_240,"goc Stack",
                  "pairlist_sort",*(int *)((long)pvVar6 + lVar13 * 4),local_290,"\n");
          snprintf(pcVar10,0x200,"[%s]: [E][%s] : %s str_to_addr error %d %s",local_240,"goc Stack",
                   "pairlist_sort",*(int *)((long)pvVar6 + lVar13 * 4),local_290);
          printf_file_limit_size(pcVar10);
        }
        goto LAB_0024a410;
      }
      cVar1 = has_connected_by_addr(&local_2b8);
      if (cVar1 == '\0') goto LAB_0024a418;
      *(undefined4 *)((long)pvVar9 + (long)iVar5 * 4) = *(undefined4 *)((long)pvVar6 + lVar13 * 4);
      *(undefined4 *)((long)pvVar6 + lVar13 * 4) = 0xffffffff;
      lVar13 = lVar13 + 1;
      iVar5 = iVar5 + 1;
    } while ((int)lVar13 < iVar2);
LAB_0024a5cc:
    lVar13 = 0;
    do {
      iVar4 = *(int *)((long)pvVar6 + lVar13 * 4);
      lVar13 = lVar13 + 1;
      if (iVar4 != -1) {
        *(int *)((long)pvVar9 + (long)iVar5 * 4) = iVar4;
        iVar5 = iVar5 + 1;
      }
    } while ((int)lVar13 < iVar2);
  }
  iVar4 = ap_get_max_pair_list();
  __s = (void *)CsrPmemAlloc((long)(iVar4 * 3));
  iVar4 = ap_get_max_pair_list();
  pcVar10 = memset(__s,0,(long)(iVar4 * 3));
  iVar4 = ap_get_max_pair_list();
  FUN_00248bdc(pvVar9,iVar5,pcVar10,iVar4 * 3);
  sVar11 = strlen(pcVar7);
  print_hex("old index buffer:",pcVar7,sVar11 & 0xffffffff);
  sVar11 = strlen(pcVar10);
  print_hex("new index buffer:",pcVar10,sVar11 & 0xffffffff);
  iVar4 = strcmp(pcVar10,pcVar7);
  if (iVar4 == 0) {
    cVar1 = ap_is_log_enable();
    if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
      param0 = local_240 + 0x40;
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
      memset(param0,0,0x200);
      gettimeofday(&tStack_2a0,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_2a0.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_2a0.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : same sort,exit%s",local_240,"goc Stack","\n");
      snprintf(param0,0x200,"[%s]: [I][%s] : same sort,exit",local_240,"goc Stack");
      printf_file_limit_size(param0);
    }
    CsrPmemFree(pcVar10);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0070ca50);
    CsrPmemFree(pcVar7);
    CsrPmemFree(pvVar6);
    CsrPmemFree(pvVar9);
    uVar12 = 0;
  }
  else {
    if (iVar5 != iVar2) {
      config_write_int_not2file("pairlisttotal",iVar5);
    }
    config_write_not2file("pairlistindex",pcVar10);
    config_flush();
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0070ca50);
    CsrPmemFree(pcVar10);
    CsrPmemFree(pvVar9);
    CsrPmemFree(pcVar7);
    CsrPmemFree(pvVar6);
    cVar1 = ap_is_log_enable();
    if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
      pcVar7 = local_240 + 0x40;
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
      memset(pcVar7,0,0x200);
      gettimeofday(&tStack_2a0,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_2a0.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_2a0.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : write pairlist new total:%d over%s",local_240,"goc Stack",
              iVar5,"\n");
      snprintf(pcVar7,0x200,"[%s]: [I][%s] : write pairlist new total:%d over",local_240,"goc Stack"
               ,iVar5);
      printf_file_limit_size(pcVar7);
    }
    uVar12 = 1;
  }
  return uVar12;
}

