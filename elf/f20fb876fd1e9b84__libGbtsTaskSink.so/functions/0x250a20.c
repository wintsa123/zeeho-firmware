// 功能：删除 pairlist。
// rea decompile_all
// name: delete_pairlist
// address: 0x250a20
// body: available
// range: 0x250a20-0x251177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 delete_pairlist(uint param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  void *pvVar6;
  char *pcVar7;
  ulong uVar8;
  int local_2dc;
  char local_2d8 [16];
  undefined5 local_2c8;
  undefined3 uStack_2c3;
  undefined5 uStack_2c0;
  timeval tStack_2b8;
  char local_2a8 [24];
  char local_290 [24];
  tm local_278;
  char local_240 [576];
  
  iVar3 = ap_get_max_pair_list();
  pvVar6 = (void *)CsrPmemAlloc((long)(iVar3 * 3));
  iVar3 = ap_get_max_pair_list();
  pcVar7 = memset(pvVar6,0,(long)(iVar3 * 3));
  uVar8 = ap_get_max_pair_list();
  pvVar6 = (void *)CsrPmemAlloc(-(uVar8 >> 0x1f & 1) & 0xfffffffc00000000 |
                                (uVar8 & 0xffffffff) << 2);
  uVar8 = ap_get_max_pair_list();
  pvVar6 = memset(pvVar6,0,-(uVar8 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar8 & 0xffffffff) << 2);
  local_2d8[0] = '\0';
  local_2d8[1] = '\0';
  local_2d8[2] = '\0';
  local_2d8[3] = '\0';
  local_2d8[4] = '\0';
  local_2d8[5] = '\0';
  local_2d8[6] = '\0';
  local_2d8[7] = '\0';
  local_2a8[0] = '\0';
  local_2a8[1] = '\0';
  local_2a8[2] = '\0';
  local_2a8[3] = '\0';
  local_2a8[4] = '\0';
  local_2a8[5] = '\0';
  local_2a8[6] = '\0';
  local_2a8[7] = '\0';
  local_2a8[8] = '\0';
  local_2a8[9] = '\0';
  local_2a8[10] = '\0';
  local_2a8[0xb] = '\0';
  local_2a8[0xc] = '\0';
  local_2a8[0xd] = '\0';
  local_2a8[0xe] = '\0';
  local_2a8[0xf] = '\0';
  local_2c8 = 0x3030303030;
  uStack_2c3 = 0x303030;
  uStack_2c0 = 0x30303030;
  local_2d8[8] = 0;
  local_2a8[0x10] = '\0';
  local_2a8[0x11] = '\0';
  local_2a8[0x12] = '\0';
  local_2a8[0x13] = '\0';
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
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0070ca50);
  iVar3 = ap_get_max_pair_list(iVar3);
  config_read("pairlistindex",pcVar7,iVar3 * 3);
  uVar4 = ap_get_max_pair_list();
  if (pcVar7 == (char *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    if (*pcVar7 != '\0') {
      iVar3 = FUN_00248f38(pcVar7,pvVar6,uVar4);
      if (0 < iVar3) {
        if ((iVar3 <= (int)param_1) || ((int)param_1 < 0)) {
          cVar2 = ap_is_log_enable();
          if ((cVar2 != '\0') && (iVar5 = get_log_level(), 0 < iVar5)) {
            pcVar1 = local_240 + 0x40;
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
            memset(pcVar1,0,0x200);
            gettimeofday(&tStack_2b8,(__timezone_ptr_t)0x0);
            localtime_r(&tStack_2b8.tv_sec,&local_278);
            snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                     local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                     local_278.tm_sec,tStack_2b8.tv_usec / 1000);
            fprintf(_stderr,"[%s]: [E][%s] : %s error index:%d total:%d%s",local_240,"goc Stack",
                    "delete_pairlist",param_1,iVar3,"\n");
            snprintf(pcVar1,0x200,"[%s]: [E][%s] : %s error index:%d total:%d",local_240,"goc Stack"
                     ,"delete_pairlist",param_1,iVar3);
            printf_file_limit_size(pcVar1);
          }
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_0070ca50);
          CsrPmemFree(pcVar7);
          CsrPmemFree(pvVar6);
          return 0;
        }
        *(undefined4 *)((long)pvVar6 + (long)(int)param_1 * 4) = 0xffffffff;
        iVar5 = ap_get_max_pair_list();
        FUN_00248bdc(pvVar6,iVar3,pcVar7,iVar5 * 3);
        config_write_not2file("pairlistindex",pcVar7);
        snprintf(local_2d8,9,"%s%d","addr",(ulong)param_1);
        iVar5 = config_read(local_2d8,local_2a8,0x14);
        if (iVar5 != 0) {
          iVar5 = config_read("lastaddr",local_290,0x14);
          if ((iVar5 != 0) && (iVar5 = strcmp(local_2a8,local_290), iVar5 == 0)) {
            config_write_not2file("lastaddr",&local_2c8);
          }
        }
        if (iVar3 == 1) {
          local_2dc = -1;
          cVar2 = read_pairlisttotal(&local_2dc);
          if (cVar2 != '\0') {
            cVar2 = ap_is_log_enable();
            if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
              pcVar1 = local_240 + 0x40;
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
              memset(pcVar1,0,0x200);
              gettimeofday(&tStack_2b8,(__timezone_ptr_t)0x0);
              localtime_r(&tStack_2b8.tv_sec,&local_278);
              snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                       local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                       local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_2b8.tv_usec / 1000
                      );
              fprintf(_stdout,"[%s]: [I][%s] : total is :%d%s",local_240,"goc Stack",local_2dc,"\n")
              ;
              snprintf(pcVar1,0x200,"[%s]: [I][%s] : total is :%d",local_240,"goc Stack",local_2dc);
              printf_file_limit_size(pcVar1);
            }
            config_write_int_not2file("pairlisttotal",0);
            config_flush();
            goto LAB_00250b2c;
          }
          cVar2 = ap_is_log_enable();
          if ((cVar2 != '\0') && (iVar3 = get_log_level(), 0 < iVar3)) {
            pcVar1 = local_240 + 0x40;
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
            memset(pcVar1,0,0x200);
            gettimeofday(&tStack_2b8,(__timezone_ptr_t)0x0);
            localtime_r(&tStack_2b8.tv_sec,&local_278);
            snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                     local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                     local_278.tm_sec,tStack_2b8.tv_usec / 1000);
            fprintf(_stderr,"[%s]: [E][%s] : not have pairlisttotal value%s",local_240,"goc Stack",
                    "\n");
            snprintf(pcVar1,0x200,"[%s]: [E][%s] : not have pairlisttotal value",local_240,
                     "goc Stack");
            printf_file_limit_size(pcVar1);
            config_flush();
            goto LAB_00250b2c;
          }
        }
        else {
          config_write_int_not2file("pairlisttotal",iVar3 + -1);
        }
        config_flush();
        goto LAB_00250b2c;
      }
    }
  }
  cVar2 = ap_is_log_enable();
  if ((cVar2 != '\0') && (iVar5 = get_log_level(), 0 < iVar5)) {
    pcVar1 = local_240 + 0x40;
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
    memset(pcVar1,0,0x200);
    gettimeofday(&tStack_2b8,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_2b8.tv_sec,&local_278);
    snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
             local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_2b8.tv_usec / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : %s error  total %d%s",local_240,"goc Stack","delete_pairlist",
            iVar3,"\n");
    snprintf(pcVar1,0x200,"[%s]: [E][%s] : %s error  total %d",local_240,"goc Stack",
             "delete_pairlist",iVar3);
    printf_file_limit_size(pcVar1);
  }
LAB_00250b2c:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0070ca50);
  CsrPmemFree(pcVar7);
  CsrPmemFree(pvVar6);
  return 1;
}

