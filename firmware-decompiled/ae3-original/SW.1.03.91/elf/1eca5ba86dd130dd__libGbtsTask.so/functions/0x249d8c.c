// 功能：写入 pairlist。
// rea decompile_all
// name: write_pairlist
// address: 0x249d8c
// body: available
// range: 0x249d8c-0x24ae8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char write_pairlist(int *param_1,char *param_2)

{
  long lVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  void *pvVar7;
  char *pcVar8;
  ulong uVar9;
  uint *puVar10;
  uint *puVar11;
  char *pcVar12;
  uint local_320;
  uint local_2e4;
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
  pvVar7 = (void *)CsrPmemAlloc((long)(iVar4 * 3));
  iVar4 = ap_get_max_pair_list();
  pcVar8 = memset(pvVar7,0,(long)(iVar4 * 3));
  uVar9 = ap_get_max_pair_list();
  pvVar7 = (void *)CsrPmemAlloc(-(uVar9 >> 0x1f & 1) & 0xfffffffc00000000 |
                                (uVar9 & 0xffffffff) << 2);
  uVar9 = ap_get_max_pair_list();
  puVar10 = memset(pvVar7,0,-(uVar9 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar9 & 0xffffffff) << 2);
  local_2d0[0] = '\0';
  local_2d0[1] = '\0';
  local_2d0[2] = '\0';
  local_2d0[3] = '\0';
  local_2d0[4] = '\0';
  local_2d0[5] = '\0';
  local_2d0[6] = '\0';
  local_2d0[7] = '\0';
  local_2d0[8] = 0;
  local_2c0[0] = '\0';
  local_2c0[1] = '\0';
  local_2c0[2] = '\0';
  local_2c0[3] = '\0';
  local_2c0[4] = '\0';
  local_2c0[5] = '\0';
  local_2c0[6] = '\0';
  local_2c0[7] = '\0';
  local_2c0[8] = 0;
  local_2d8 = 0;
  local_2d4 = 0;
  local_2d2 = 0;
  if (param_1 == (int *)0x0) {
    cVar2 = ap_is_log_enable();
    if ((cVar2 == '\0') || (iVar4 = get_log_level(), iVar4 < 1)) goto LAB_00249e6c;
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
    fprintf(_stderr,"[%s]: [E][%s] : %s addr==NULL%s",local_240,"goc Stack","write_pairlist","\n");
    pcVar12 = "[%s]: [E][%s] : %s addr==NULL";
  }
  else {
    if ((*(short *)((long)param_1 + 6) != 0 || *param_1 != 0) || ((char)param_1[1] != '\0')) {
      iVar4 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00707220);
      iVar4 = ap_get_max_pair_list(iVar4);
      config_read("pairlistindex",pcVar8,iVar4 * 3);
      uVar5 = ap_get_max_pair_list();
      if (pcVar8 == (char *)0x0) {
        cVar2 = ap_is_log_enable();
        if (cVar2 != '\0') {
LAB_0024a860:
          local_2e4 = 0;
LAB_0024a864:
          iVar4 = get_log_level();
          if (1 < iVar4) {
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
            gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
            localtime_r(&tStack_290.tv_sec,&local_278);
            snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                     local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                     local_278.tm_sec,tStack_290.tv_usec / 1000);
            fprintf(_stdout,"[%s]: [I][%s] : write pairlist old total:%d%s",local_240,"goc Stack",
                    local_2e4,"\n");
            snprintf(pcVar12,0x200,"[%s]: [I][%s] : write pairlist old total:%d",local_240,
                     "goc Stack",local_2e4);
            printf_file_limit_size(pcVar12);
          }
          goto LAB_00249f38;
        }
        local_2e4 = 0;
LAB_0024a994:
        iVar4 = ap_get_max_pair_list();
        if (iVar4 < (int)local_2e4) {
LAB_0024a128:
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
            snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                     local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                     local_278.tm_sec,tStack_2a0.tv_usec / 1000);
            fprintf(_stderr,"[%s]: [E][%s] : %s error total=%d%s",local_240,"goc Stack",
                    "write_pairlist",local_2e4,"\n");
            snprintf(pcVar12,0x200,"[%s]: [E][%s] : %s error total=%d",local_240,"goc Stack",
                     "write_pairlist",local_2e4);
            printf_file_limit_size(pcVar12);
          }
          local_2e4 = ap_get_max_pair_list();
          local_320 = local_2e4 - 1;
LAB_0024a144:
          uVar6 = ap_get_max_pair_list();
          if ((local_2e4 == uVar6) && (0 < (int)local_2e4)) {
            lVar1 = (long)(int)local_2e4;
            local_2e4 = local_320;
            local_320 = local_320 - 1;
            puVar10[lVar1 + -1] = 0xffffffff;
          }
        }
        else {
          ap_get_max_pair_list();
          local_320 = local_2e4 - 1;
        }
      }
      else {
        if (*pcVar8 != '\0') {
          local_2e4 = FUN_002480b8(pcVar8,puVar10,uVar5);
          cVar2 = ap_is_log_enable();
          if (cVar2 != '\0') goto LAB_0024a864;
LAB_00249f38:
          if ((int)local_2e4 < 1) goto LAB_0024a994;
          local_320 = local_2e4 - 1;
          pcVar12 = local_240 + 0x40;
          puVar11 = puVar10;
          do {
            snprintf(local_2d0,9,"%s%d","addr",(ulong)*puVar11);
            iVar4 = config_read(local_2d0,&tStack_290,0x14);
            if (iVar4 == 0) {
              cVar2 = ap_is_log_enable();
              if ((cVar2 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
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
                fprintf(_stderr,"[%s]: [E][%s] : pairlist error index:%s %d%s",local_240,"goc Stack"
                        ,pcVar8,*puVar11,"\n");
                snprintf(pcVar12,0x200,"[%s]: [E][%s] : pairlist error index:%s %d",local_240,
                         "goc Stack",pcVar8,*puVar11);
                printf_file_limit_size(pcVar12);
              }
LAB_00249fa8:
              *puVar11 = 0xffffffff;
            }
            else {
              cVar2 = str_to_addr(&local_2d8,&tStack_290);
              if (cVar2 == '\0') {
                cVar2 = ap_is_log_enable();
                if ((cVar2 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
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
                          "goc Stack","write_pairlist",*puVar11,(char *)&tStack_290,"\n");
                  snprintf(pcVar12,0x200,"[%s]: [E][%s] : %s str_to_addr error %d %s",local_240,
                           "goc Stack","write_pairlist",*puVar11,(char *)&tStack_290);
                  printf_file_limit_size(pcVar12);
                }
                goto LAB_00249fa8;
              }
              cVar3 = CsrBtBdAddrEq(param_1,&local_2d8);
              if (cVar3 != '\0') {
                if (*param_2 == '\0') {
                  cVar3 = ap_is_log_enable();
                  if ((cVar3 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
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
                    fprintf(_stderr,"[%s]: [E][%s] : update dev name is 0x20%s",local_240,
                            "goc Stack","\n");
                    snprintf(pcVar12,0x200,"[%s]: [E][%s] : update dev name is 0x20",local_240,
                             "goc Stack");
                    printf_file_limit_size(pcVar12);
                  }
                }
                else {
                  snprintf(local_2c0,9,"%s%d",&LAB_0059ffb8,(ulong)*puVar11);
                  config_write_not2file(local_2c0,param_2);
                }
                uVar6 = *puVar11;
                *puVar11 = 0xffffffff;
                iVar4 = ap_get_max_pair_list();
                FUN_00247d5c(puVar10,local_2e4,pcVar8,iVar4 * 3);
                iVar4 = ap_get_max_pair_list();
                pvVar7 = (void *)CsrPmemAlloc((long)(iVar4 * 3));
                iVar4 = ap_get_max_pair_list();
                pcVar12 = memset(pvVar7,0,(long)(iVar4 * 3));
                iVar4 = ap_get_max_pair_list();
                snprintf(pcVar12,(long)(iVar4 * 3),"%d,%s",uVar6,pcVar8);
                config_write_not2file("pairlistindex",pcVar12);
                config_write_int_not2file("pairlisttotal",local_2e4);
                config_flush();
                pthread_mutex_unlock((pthread_mutex_t *)&DAT_00707220);
                CsrPmemFree(pcVar12);
                CsrPmemFree(pcVar8);
                CsrPmemFree(puVar10);
                return cVar2;
              }
            }
            puVar11 = puVar11 + 1;
          } while (puVar11 != puVar10 + (ulong)local_320 + 1);
          iVar4 = ap_get_max_pair_list();
          if (iVar4 < (int)local_2e4) goto LAB_0024a128;
          goto LAB_0024a144;
        }
        cVar2 = ap_is_log_enable();
        if (cVar2 != '\0') goto LAB_0024a860;
        iVar4 = ap_get_max_pair_list();
        if (iVar4 < 0) {
          local_2e4 = 0;
          goto LAB_0024a128;
        }
        ap_get_max_pair_list();
        local_2e4 = 0;
        local_320 = 0xffffffff;
      }
      uVar6 = 0;
      iVar4 = ap_get_max_pair_list();
      if (0 < iVar4 * 2) {
        do {
          if ((int)local_2e4 < 1) {
LAB_0024a1c4:
            if (-1 < (int)uVar6) {
              snprintf(local_2c0,9,"%s%d",&LAB_0059ffb8,(ulong)uVar6);
              snprintf(local_2d0,9,"%s%d","addr",(ulong)uVar6);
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
              local_2b0[8] = 0;
              snprintf(local_2b0,9,"%s%d",&DAT_005a0120,(ulong)uVar6);
              config_write_not2file(local_2b0,"");
              iVar4 = ap_get_max_pair_list();
              FUN_00247d5c(puVar10,local_2e4,pcVar8,iVar4 * 3);
              iVar4 = ap_get_max_pair_list();
              pvVar7 = (void *)CsrPmemAlloc((long)(iVar4 * 3));
              iVar4 = ap_get_max_pair_list();
              pcVar12 = memset(pvVar7,0,(long)(iVar4 * 3));
              iVar4 = ap_get_max_pair_list();
              snprintf(pcVar12,(long)(iVar4 * 3),"%d,%s",uVar6,pcVar8);
              config_write_not2file("pairlistindex",pcVar12);
              config_write_int_not2file("pairlisttotal",local_2e4 + 1);
              config_flush();
              pthread_mutex_unlock((pthread_mutex_t *)&DAT_00707220);
              CsrPmemFree(pcVar12);
              CsrPmemFree(pcVar8);
              CsrPmemFree(puVar10);
              cVar2 = ap_is_log_enable();
              if ((cVar2 == '\0') || (iVar4 = get_log_level(), iVar4 < 2)) {
                return '\x01';
              }
              pcVar8 = local_240 + 0x40;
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
              memset(pcVar8,0,0x200);
              gettimeofday(&tStack_2a0,(__timezone_ptr_t)0x0);
              localtime_r(&tStack_2a0.tv_sec,&local_278);
              snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                       local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                       local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_2a0.tv_usec / 1000
                      );
              fprintf(_stdout,"[%s]: [I][%s] : write pairlist new total:%d over%s",local_240,
                      "goc Stack",local_2e4,"\n");
              snprintf(pcVar8,0x200,"[%s]: [I][%s] : write pairlist new total:%d over",local_240,
                       "goc Stack",local_2e4);
              printf_file_limit_size(pcVar8);
              return '\x01';
            }
            goto LAB_0024a49c;
          }
          if (uVar6 != *puVar10) {
            puVar11 = puVar10;
            do {
              if (puVar11 == puVar10 + local_320) goto LAB_0024a1c4;
              puVar11 = puVar11 + 1;
            } while (uVar6 != *puVar11);
          }
          uVar6 = uVar6 + 1;
          iVar4 = ap_get_max_pair_list();
        } while ((int)uVar6 < iVar4 * 2);
      }
      uVar6 = 0xffffffff;
LAB_0024a49c:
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
        snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                 local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                 local_278.tm_sec,tStack_2a0.tv_usec / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : %s error index:%d %s%s",local_240,"goc Stack",
                "write_pairlist",uVar6,pcVar8,"\n");
        snprintf(pcVar12,0x200,"[%s]: [E][%s] : %s error index:%d %s",local_240,"goc Stack",
                 "write_pairlist",uVar6,pcVar8);
        printf_file_limit_size(pcVar12);
      }
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00707220);
      goto LAB_00249e6c;
    }
    cVar2 = ap_is_log_enable();
    if ((cVar2 == '\0') || (iVar4 = get_log_level(), iVar4 < 1)) goto LAB_00249e6c;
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
    fprintf(_stderr,"[%s]: [E][%s] : %s addr zero%s",local_240,"goc Stack","write_pairlist","\n");
    pcVar12 = "[%s]: [E][%s] : %s addr zero";
  }
  snprintf(local_240 + 0x40,0x200,pcVar12,local_240,"goc Stack","write_pairlist");
  printf_file_limit_size(local_240 + 0x40);
LAB_00249e6c:
  CsrPmemFree(pcVar8);
  CsrPmemFree(puVar10);
  return '\0';
}

