// 功能：读取 pair_list_by_index。
// rea decompile_all
// name: read_pair_list_by_index
// address: 0x2505d4
// body: available
// range: 0x2505d4-0x250b8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char read_pair_list_by_index(int param_1,undefined8 *param_2,long param_3,undefined4 param_4)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  void *pvVar6;
  char *pcVar7;
  ulong uVar8;
  undefined8 local_2c8;
  char local_2c0 [16];
  char local_2b0 [16];
  timeval tStack_2a0;
  timeval local_290;
  undefined4 local_280;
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
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00707220);
  iVar3 = ap_get_max_pair_list(iVar3);
  config_read("pairlistindex",pcVar7,iVar3 * 3);
  uVar4 = ap_get_max_pair_list();
  if (pcVar7 == (char *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    if (*pcVar7 != '\0') {
      iVar3 = FUN_002480b8(pcVar7,pvVar6,uVar4);
    }
  }
  if ((param_1 < iVar3) && (-1 < param_1)) {
    if ((param_2 == (undefined8 *)0x0) && (param_3 == 0)) {
      cVar2 = ap_is_log_enable();
      if ((cVar2 != '\0') && (iVar3 = get_log_level(), 0 < iVar3)) {
        pcVar1 = local_240 + 0x40;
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
        gettimeofday(&local_290,(__timezone_ptr_t)0x0);
        localtime_r(&local_290.tv_sec,&local_278);
        snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                 local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                 local_278.tm_sec,local_290.tv_usec / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : %s addr==NULL name==NULL%s",local_240,"goc Stack",
                "read_pair_list_by_index","\n");
        snprintf(pcVar1,0x200,"[%s]: [E][%s] : %s addr==NULL name==NULL",local_240,"goc Stack",
                 "read_pair_list_by_index");
        printf_file_limit_size(pcVar1);
      }
    }
    else {
      local_290.tv_sec = 0;
      local_290.tv_usec = 0;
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
      local_280 = 0;
      snprintf(local_2c0,0xd,"%s%d",&LAB_0059ffb8,(ulong)*(uint *)((long)pvVar6 + (long)param_1 * 4)
              );
      snprintf(local_2b0,0xd,"%s%d","addr",(ulong)*(uint *)((long)pvVar6 + (long)param_1 * 4));
      config_read(local_2b0,&local_290,0x14);
      cVar2 = str_to_addr(&local_2c8,&local_290);
      if (cVar2 != '\0') {
        if (param_2 != (undefined8 *)0x0) {
          *param_2 = local_2c8;
        }
        if (param_3 != 0) {
          iVar3 = config_read(local_2c0,param_3,param_4);
          cVar2 = iVar3 != 0;
        }
        goto LAB_002506cc;
      }
      cVar2 = ap_is_log_enable();
      if ((cVar2 != '\0') && (iVar3 = get_log_level(), 0 < iVar3)) {
        pcVar1 = local_240 + 0x40;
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
        gettimeofday(&tStack_2a0,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_2a0.tv_sec,&local_278);
        snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                 local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                 local_278.tm_sec,tStack_2a0.tv_usec / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : %s  str_to_addr error %s%s",local_240,"goc Stack",
                "read_pair_list_by_index",(char *)&local_290,"\n");
        snprintf(pcVar1,0x200,"[%s]: [E][%s] : %s  str_to_addr error %s",local_240,"goc Stack",
                 "read_pair_list_by_index",(char *)&local_290);
        printf_file_limit_size(pcVar1);
      }
    }
  }
  else {
    cVar2 = ap_is_log_enable();
    if ((cVar2 != '\0') && (iVar5 = get_log_level(), 0 < iVar5)) {
      pcVar1 = local_240 + 0x40;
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
      gettimeofday(&local_290,(__timezone_ptr_t)0x0);
      localtime_r(&local_290.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,local_290.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : %s error index:%d total:%d%s",local_240,"goc Stack",
              "read_pair_list_by_index",param_1,iVar3,"\n");
      snprintf(pcVar1,0x200,"[%s]: [E][%s] : %s error index:%d total:%d",local_240,"goc Stack",
               "read_pair_list_by_index",param_1,iVar3);
      printf_file_limit_size(pcVar1);
    }
  }
  cVar2 = '\0';
LAB_002506cc:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00707220);
  CsrPmemFree(pcVar7);
  CsrPmemFree(pvVar6);
  return cVar2;
}

