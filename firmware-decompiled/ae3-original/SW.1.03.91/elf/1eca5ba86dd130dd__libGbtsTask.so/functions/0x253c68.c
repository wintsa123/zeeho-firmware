// 功能：删除 pairlist_by_addr。
// rea decompile_all
// name: delete_pairlist_by_addr
// address: 0x253c68
// body: available
// range: 0x253c68-0x2546c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char delete_pairlist_by_addr(long param_1)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  void *pvVar7;
  char *param4;
  ulong uVar8;
  uint *puVar9;
  uint *puVar10;
  int local_2ec [2];
  undefined1 local_2e4;
  undefined2 local_2e2;
  char local_2e0 [16];
  char local_2d0 [16];
  char local_2c0 [16];
  char local_2b0 [16];
  timeval tStack_2a0;
  timeval tStack_290;
  tm local_278;
  char local_240 [576];
  
  iVar4 = ap_get_max_pair_list();
  pvVar7 = (void *)CsrPmemAlloc((long)(iVar4 * 3));
  iVar4 = ap_get_max_pair_list();
  param4 = memset(pvVar7,0,(long)(iVar4 * 3));
  uVar8 = ap_get_max_pair_list();
  pvVar7 = (void *)CsrPmemAlloc(-(uVar8 >> 0x1f & 1) & 0xfffffffc00000000 |
                                (uVar8 & 0xffffffff) << 2);
  uVar8 = ap_get_max_pair_list();
  puVar9 = memset(pvVar7,0,-(uVar8 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar8 & 0xffffffff) << 2);
  local_2e0[0] = '\0';
  local_2e0[1] = '\0';
  local_2e0[2] = '\0';
  local_2e0[3] = '\0';
  local_2e0[4] = '\0';
  local_2e0[5] = '\0';
  local_2e0[6] = '\0';
  local_2e0[7] = '\0';
  local_2e0[8] = 0;
  local_2ec[1] = 0;
  local_2e4 = 0;
  local_2e2 = 0;
  if (param_1 == 0) {
    cVar2 = ap_is_log_enable();
    if ((cVar2 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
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
      gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_290.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_290.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : %s addr==NULL%s",local_240,"goc Stack",
              "delete_pairlist_by_addr","\n");
      snprintf(pcVar1,0x200,"[%s]: [E][%s] : %s addr==NULL",local_240,"goc Stack",
               "delete_pairlist_by_addr");
      printf_file_limit_size(pcVar1);
    }
    cVar2 = '\0';
    CsrPmemFree(param4);
    CsrPmemFree(puVar9);
  }
  else {
    cVar2 = delete_last_addr(param_1);
    if (cVar2 != '\0') {
      cVar2 = ap_is_log_enable();
      if ((cVar2 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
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
        gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_290.tv_sec,&local_278);
        snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                 local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                 local_278.tm_sec,tStack_290.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : %s clean up last addr%s",local_240,"goc Stack",
                "delete_pairlist_by_addr","\n");
        snprintf(pcVar1,0x200,"[%s]: [I][%s] : %s clean up last addr",local_240,"goc Stack",
                 "delete_pairlist_by_addr");
        printf_file_limit_size(pcVar1);
      }
    }
    iVar4 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00707220);
    iVar4 = ap_get_max_pair_list(iVar4);
    config_read("pairlistindex",param4,iVar4 * 3);
    uVar5 = ap_get_max_pair_list();
    if ((param4 != (char *)0x0) && (*param4 != '\0')) {
      iVar4 = FUN_002480b8(param4,puVar9,uVar5);
      if (0 < iVar4) {
        pcVar1 = local_240 + 0x40;
        puVar10 = puVar9;
        do {
          snprintf(local_2e0,9,"%s%d","addr",(ulong)*puVar10);
          iVar6 = config_read(local_2e0,&tStack_290,0x14);
          if (iVar6 == 0) {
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
              memset(pcVar1,0,0x200);
              gettimeofday(&tStack_2a0,(__timezone_ptr_t)0x0);
              localtime_r(&tStack_2a0.tv_sec,&local_278);
              snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                       local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                       local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_2a0.tv_usec / 1000
                      );
              fprintf(_stderr,"[%s]: [E][%s] : pairlist error index:%s %d%s",local_240,"goc Stack",
                      param4,*puVar10,"\n");
              snprintf(pcVar1,0x200,"[%s]: [E][%s] : pairlist error index:%s %d",local_240,
                       "goc Stack",param4,*puVar10);
              printf_file_limit_size(pcVar1);
            }
LAB_00253f54:
            *puVar10 = 0xffffffff;
          }
          else {
            cVar2 = str_to_addr(local_2ec + 1,&tStack_290);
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
                memset(pcVar1,0,0x200);
                gettimeofday(&tStack_2a0,(__timezone_ptr_t)0x0);
                localtime_r(&tStack_2a0.tv_sec,&local_278);
                snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                         local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                         local_278.tm_hour,local_278.tm_min,local_278.tm_sec,
                         tStack_2a0.tv_usec / 1000);
                fprintf(_stderr,"[%s]: [E][%s] : %s str_to_addr error %d %s%s",local_240,"goc Stack"
                        ,"delete_pairlist_by_addr",*puVar10,(char *)&tStack_290,"\n");
                snprintf(pcVar1,0x200,"[%s]: [E][%s] : %s str_to_addr error %d %s",local_240,
                         "goc Stack","delete_pairlist_by_addr",*puVar10,(char *)&tStack_290);
                printf_file_limit_size(pcVar1);
              }
              goto LAB_00253f54;
            }
            cVar3 = CsrBtBdAddrEq(param_1,local_2ec + 1);
            if (cVar3 != '\0') {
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
              sprintf(local_2b0,"%s%d",&LAB_0059ffb8,(ulong)*puVar10);
              sprintf(local_2d0,"%s%d",&DAT_005a0120,(ulong)*puVar10);
              sprintf(local_2c0,"%s%d",&LAB_005a04d0,(ulong)*puVar10);
              config_write_not2file(local_2e0,"");
              config_write_not2file(local_2b0,"");
              config_write_not2file(local_2d0,"");
              config_write_not2file(local_2c0,"");
              *puVar10 = 0xffffffff;
              iVar6 = ap_get_max_pair_list();
              FUN_00247d5c(puVar9,iVar4,param4,iVar6 * 3);
              config_write_not2file("pairlistindex",param4);
              if (iVar4 == 1) {
                local_2ec[0] = -1;
                cVar3 = read_pairlisttotal(local_2ec);
                if (cVar3 == '\0') {
                  cVar3 = ap_is_log_enable();
                  if ((cVar3 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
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
                    gettimeofday(&tStack_2a0,(__timezone_ptr_t)0x0);
                    localtime_r(&tStack_2a0.tv_sec,&local_278);
                    snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                             local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                             local_278.tm_hour,local_278.tm_min,local_278.tm_sec,
                             tStack_2a0.tv_usec / 1000);
                    fprintf(_stderr,"[%s]: [E][%s] : not have pairlisttotal value%s",local_240,
                            "goc Stack","\n");
                    snprintf(pcVar1,0x200,"[%s]: [E][%s] : not have pairlisttotal value",local_240,
                             "goc Stack");
                    printf_file_limit_size(pcVar1);
                  }
                }
                else {
                  cVar3 = ap_is_log_enable();
                  if ((cVar3 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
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
                    gettimeofday(&tStack_2a0,(__timezone_ptr_t)0x0);
                    localtime_r(&tStack_2a0.tv_sec,&local_278);
                    snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                             local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                             local_278.tm_hour,local_278.tm_min,local_278.tm_sec,
                             tStack_2a0.tv_usec / 1000);
                    fprintf(_stdout,"[%s]: [I][%s] : total is :%d%s",local_240,"goc Stack",
                            local_2ec[0],"\n");
                    snprintf(pcVar1,0x200,"[%s]: [I][%s] : total is :%d",local_240,"goc Stack",
                             local_2ec[0]);
                    printf_file_limit_size(pcVar1);
                  }
                  config_write_int_not2file("pairlisttotal",0);
                }
              }
              else {
                config_write_int_not2file("pairlisttotal",iVar4 - 1U);
              }
              config_flush();
              goto LAB_00253d60;
            }
          }
          puVar10 = puVar10 + 1;
        } while (puVar10 != puVar9 + (ulong)(iVar4 - 1U) + 1);
      }
    }
    cVar2 = '\0';
LAB_00253d60:
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00707220);
    CsrPmemFree(param4);
    CsrPmemFree(puVar9);
  }
  return cVar2;
}

