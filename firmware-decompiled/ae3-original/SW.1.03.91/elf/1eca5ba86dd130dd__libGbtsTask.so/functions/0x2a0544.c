// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: FUN_002a0544
// address: 0x2a0544
// body: available
// range: 0x2a0544-0x2a543b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002a0544(long param_1,ushort *param_2)

{
  ushort uVar1;
  byte bVar2;
  uint uVar3;
  byte bVar4;
  char cVar5;
  ushort uVar6;
  ushort uVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  undefined2 *puVar13;
  size_t sVar14;
  char *pcVar15;
  undefined1 uVar16;
  bool bVar17;
  ulong uVar18;
  ulong uVar19;
  undefined2 uVar20;
  uint uVar21;
  uint uVar22;
  undefined4 uVar23;
  short sVar24;
  uint uVar25;
  uint uVar26;
  undefined **ppuVar27;
  undefined2 uVar28;
  undefined4 *puVar29;
  undefined1 uVar30;
  byte bVar31;
  uint uVar32;
  uint local_2b0;
  undefined2 local_29c;
  undefined2 local_29a;
  undefined8 local_298;
  undefined8 local_290;
  timeval tStack_288;
  tm local_278;
  char local_240 [64];
  undefined8 local_200 [64];
  
  switch(*param_2) {
  case 0x8100:
    cVar5 = ap_is_log_enable();
    if ((cVar5 != '\0') && (iVar9 = get_log_level(), 1 < iVar9)) {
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
      memset(local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : Media player registered (%u)!\n%s",local_240,"goc Stack",
              *(uint *)(param_2 + 2),"");
      snprintf((char *)local_200,0x200,"[%s]: [I][%s] : Media player registered (%u)!\n",local_240,
               "goc Stack",*(uint *)(param_2 + 2));
      printf_file_limit_size(local_200);
    }
    bVar31 = *(byte *)(param_1 + 0x74c);
    *(undefined4 *)(param_1 + (long)(int)(uint)bVar31 * 4 + 0x73c) = *(undefined4 *)(param_2 + 2);
    if (bVar31 < 3) {
      *(byte *)(param_1 + 0x74c) = bVar31 + 1;
    }
    cVar5 = ap_is_log_enable();
    if ((cVar5 != '\0') && (iVar9 = get_log_level(), 1 < iVar9)) {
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
      memset(local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : Actual number of MPs registered: %d\n%s",local_240,
              "goc Stack",(uint)*(byte *)(param_1 + 0x74c),"");
      snprintf((char *)local_200,0x200,"[%s]: [I][%s] : Actual number of MPs registered: %d\n",
               local_240,"goc Stack",(uint)*(byte *)(param_1 + 0x74c));
      printf_file_limit_size(local_200);
    }
    break;
  case 0x8101:
    *(undefined4 *)(param_1 + (ulong)*(byte *)(param_1 + 0x74c) * 4 + 0x73c) = 0xff;
    cVar5 = ap_is_log_enable();
    if ((cVar5 != '\0') && (iVar9 = get_log_level(), 1 < iVar9)) {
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
      memset(local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : Actual number of MPs registered: %d\n%s",local_240,
              "goc Stack",(uint)*(byte *)(param_1 + 0x74c),"");
      snprintf((char *)local_200,0x200,"[%s]: [I][%s] : Actual number of MPs registered: %d\n",
               local_240,"goc Stack",(uint)*(byte *)(param_1 + 0x74c));
      printf_file_limit_size(local_200);
    }
    if (*(char *)(param_1 + 0x74c) != '\0') {
      *(char *)(param_1 + 0x74c) = *(char *)(param_1 + 0x74c) + -1;
    }
    cVar5 = ap_is_log_enable();
    if (cVar5 == '\0') {
      return;
    }
    iVar9 = get_log_level();
    if (iVar9 < 2) {
      return;
    }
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
    memset(local_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
             local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : GOC_BT_AV_TG_MP_UNREGISTER_CFM received; player ID (%u)!\n%s",
            local_240,"goc Stack",*(uint *)(param_2 + 2),"");
    uVar19 = (ulong)*(uint *)(param_2 + 2);
    pcVar15 = "[%s]: [I][%s] : GOC_BT_AV_TG_MP_UNREGISTER_CFM received; player ID (%u)!\n";
    goto LAB_002a092c;
  case 0x8102:
    cVar5 = ap_is_log_enable();
    if (cVar5 == '\0') {
      return;
    }
    iVar9 = get_log_level();
    if (iVar9 < 2) {
      return;
    }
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
    memset(local_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
             local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,
            "[%s]: [I][%s] : GOC_BT_AVRCP_TG_SET_ADDRESSED_PLAYER_CFM; addressed player: %u\n%s",
            local_240,"goc Stack",*(uint *)(param_2 + 2),"");
    uVar19 = (ulong)*(uint *)(param_2 + 2);
    pcVar15 = "[%s]: [I][%s] : GOC_BT_AVRCP_TG_SET_ADDRESSED_PLAYER_CFM; addressed player: %u\n";
    goto LAB_002a092c;
  case 0x8103:
    switch((char)param_2[4]) {
    case '\x01':
      cVar5 = ap_is_log_enable();
      if ((cVar5 != '\0') && (iVar9 = get_log_level(), 1 < iVar9)) {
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
        memset(local_200,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                 local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                 local_278.tm_sec,tStack_288.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : GOC_BT_AVRCP_NOTI_ID_PLAYBACK_STATUS\n%s",local_240,
                "goc Stack","");
        snprintf((char *)local_200,0x200,"[%s]: [I][%s] : GOC_BT_AVRCP_NOTI_ID_PLAYBACK_STATUS\n",
                 local_240,"goc Stack");
        printf_file_limit_size(local_200);
      }
      CsrBtAvrcpTgNotiPlaybackStatusRes((char)param_2[1],4,*(undefined4 *)(param_2 + 8),0);
      *(int *)(param_1 + 0x6b0) = *(int *)(param_1 + 0x6b0) + 1;
      break;
    case '\x02':
      if (*(ushort *)(param_1 + 0x6aa) < 0x104) {
        local_290 = 0;
      }
      else {
        local_290 = *(undefined8 *)(param_1 + 0x74d);
      }
      cVar5 = ap_is_log_enable();
      if ((cVar5 != '\0') && (iVar9 = get_log_level(), 1 < iVar9)) {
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
        memset(local_200,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                 local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                 local_278.tm_sec,tStack_288.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : GOC_BT_AVRCP_NOTI_ID_TRACK\n%s",local_240,"goc Stack","");
        snprintf((char *)local_200,0x200,"[%s]: [I][%s] : GOC_BT_AVRCP_NOTI_ID_TRACK\n",local_240,
                 "goc Stack");
        printf_file_limit_size(local_200);
      }
      CsrBtAvrcpTgNotiTrackRes((char)param_2[1],4,*(undefined4 *)(param_2 + 8),&local_290);
      *(int *)(param_1 + 0x6b0) = *(int *)(param_1 + 0x6b0) + 2;
      break;
    case '\x03':
      cVar5 = ap_is_log_enable();
      if ((cVar5 != '\0') && (iVar9 = get_log_level(), 1 < iVar9)) {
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
        memset(local_200,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                 local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                 local_278.tm_sec,tStack_288.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : GOC_BT_AVRCP_NOTI_ID_TRACK_END\n%s",local_240,"goc Stack",
                "");
        snprintf((char *)local_200,0x200,"[%s]: [I][%s] : GOC_BT_AVRCP_NOTI_ID_TRACK_END\n",
                 local_240,"goc Stack");
        printf_file_limit_size(local_200);
      }
      CsrBtAvrcpTgNotiTrackStartEndRes((char)param_2[1],4,*(undefined4 *)(param_2 + 8),0);
      *(int *)(param_1 + 0x6b0) = *(int *)(param_1 + 0x6b0) + 4;
      break;
    case '\x04':
      cVar5 = ap_is_log_enable();
      if ((cVar5 != '\0') && (iVar9 = get_log_level(), 1 < iVar9)) {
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
        memset(local_200,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                 local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                 local_278.tm_sec,tStack_288.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : GOC_BT_AVRCP_NOTI_ID_TRACK_START\n%s",local_240,"goc Stack"
                ,"");
        snprintf((char *)local_200,0x200,"[%s]: [I][%s] : GOC_BT_AVRCP_NOTI_ID_TRACK_START\n",
                 local_240,"goc Stack");
        printf_file_limit_size(local_200);
      }
      CsrBtAvrcpTgNotiTrackStartEndRes((char)param_2[1],4,*(undefined4 *)(param_2 + 8),1);
      *(int *)(param_1 + 0x6b0) = *(int *)(param_1 + 0x6b0) + 8;
      break;
    case '\x05':
      cVar5 = ap_is_log_enable();
      if ((cVar5 != '\0') && (iVar9 = get_log_level(), 1 < iVar9)) {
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
        memset(local_200,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                 local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                 local_278.tm_sec,tStack_288.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : GOC_BT_AVRCP_NOTI_ID_PLAYBACK_POS\n%s",local_240,
                "goc Stack","");
        snprintf((char *)local_200,0x200,"[%s]: [I][%s] : GOC_BT_AVRCP_NOTI_ID_PLAYBACK_POS\n",
                 local_240,"goc Stack");
        printf_file_limit_size(local_200);
      }
      CsrBtAvrcpTgNotiPlaybackPositionRes((char)param_2[1],4,*(undefined4 *)(param_2 + 8),0);
      *(int *)(param_1 + 0x6b0) = *(int *)(param_1 + 0x6b0) + 0x10;
      break;
    case '\x06':
      cVar5 = ap_is_log_enable();
      if ((cVar5 != '\0') && (iVar9 = get_log_level(), 1 < iVar9)) {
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
        memset(local_200,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                 local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                 local_278.tm_sec,tStack_288.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : GOC_BT_AVRCP_NOTI_ID_BATT_STATUS\n%s",local_240,"goc Stack"
                ,"");
        snprintf((char *)local_200,0x200,"[%s]: [I][%s] : GOC_BT_AVRCP_NOTI_ID_BATT_STATUS\n",
                 local_240,"goc Stack");
        printf_file_limit_size(local_200);
      }
      CsrBtAvrcpTgNotiBatStatusRes((char)param_2[1],4,*(undefined4 *)(param_2 + 8));
      *(int *)(param_1 + 0x6b0) = *(int *)(param_1 + 0x6b0) + 0x20;
      break;
    case '\a':
      cVar5 = ap_is_log_enable();
      if ((cVar5 != '\0') && (iVar9 = get_log_level(), 1 < iVar9)) {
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
        memset(local_200,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                 local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                 local_278.tm_sec,tStack_288.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : GOC_BT_AVRCP_NOTI_ID_SYSTEM_STATUS\n%s",local_240,
                "goc Stack","");
        snprintf((char *)local_200,0x200,"[%s]: [I][%s] : GOC_BT_AVRCP_NOTI_ID_SYSTEM_STATUS\n",
                 local_240,"goc Stack");
        printf_file_limit_size(local_200);
      }
      CsrBtAvrcpTgNotiSystemStatusRes((char)param_2[1],4,*(undefined4 *)(param_2 + 8),0);
      *(int *)(param_1 + 0x6b0) = *(int *)(param_1 + 0x6b0) + 0x40;
      break;
    case '\b':
      cVar5 = ap_is_log_enable();
      if (cVar5 == '\0') {
        return;
      }
      iVar9 = get_log_level();
      if (iVar9 < 2) {
        return;
      }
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
      memset(local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : GOC_BT_AVRCP_NOTI_ID_PAS\n%s",local_240,"goc Stack","");
      pcVar15 = "[%s]: [I][%s] : GOC_BT_AVRCP_NOTI_ID_PAS\n";
      goto LAB_002a0f54;
    case '\t':
      cVar5 = ap_is_log_enable();
      if ((cVar5 != '\0') && (iVar9 = get_log_level(), 1 < iVar9)) {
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
        memset(local_200,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                 local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                 local_278.tm_sec,tStack_288.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : GOC_BT_AVRCP_NOTI_ID_NOW_PLAYING_CONTENT\n%s",local_240,
                "goc Stack","");
        snprintf((char *)local_200,0x200,
                 "[%s]: [I][%s] : GOC_BT_AVRCP_NOTI_ID_NOW_PLAYING_CONTENT\n",local_240,"goc Stack")
        ;
        printf_file_limit_size(local_200);
      }
      CsrBtAvrcpTgNotiNowPlayingRes((char)param_2[1],4,*(undefined4 *)(param_2 + 8));
      *(int *)(param_1 + 0x6b0) = *(int *)(param_1 + 0x6b0) + 0x100;
      break;
    case '\n':
      cVar5 = ap_is_log_enable();
      if ((cVar5 != '\0') && (iVar9 = get_log_level(), 1 < iVar9)) {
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
        memset(local_200,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                 local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                 local_278.tm_sec,tStack_288.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : GOC_BT_AVRCP_NOTI_ID_AVAILABLE_PLAYERS\n%s",local_240,
                "goc Stack","");
        snprintf((char *)local_200,0x200,"[%s]: [I][%s] : GOC_BT_AVRCP_NOTI_ID_AVAILABLE_PLAYERS\n",
                 local_240,"goc Stack");
        printf_file_limit_size(local_200);
      }
      *(int *)(param_1 + 0x6b0) = *(int *)(param_1 + 0x6b0) + 0x200;
      break;
    case '\v':
      cVar5 = ap_is_log_enable();
      if ((cVar5 != '\0') && (iVar9 = get_log_level(), 1 < iVar9)) {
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
        memset(local_200,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                 local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                 local_278.tm_sec,tStack_288.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : GOC_BT_AVRCP_NOTI_ID_ADDRESSED_PLAYER\n%s",local_240,
                "goc Stack","");
        snprintf((char *)local_200,0x200,"[%s]: [I][%s] : GOC_BT_AVRCP_NOTI_ID_ADDRESSED_PLAYER\n",
                 local_240,"goc Stack");
        printf_file_limit_size(local_200);
      }
      *(int *)(param_1 + 0x6b0) = *(int *)(param_1 + 0x6b0) + 0x400;
      break;
    case '\f':
      cVar5 = ap_is_log_enable();
      if ((cVar5 != '\0') && (iVar9 = get_log_level(), 1 < iVar9)) {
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
        memset(local_200,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                 local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                 local_278.tm_sec,tStack_288.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : GOC_BT_AVRCP_NOTI_ID_UIDS\n%s",local_240,"goc Stack","");
        snprintf((char *)local_200,0x200,"[%s]: [I][%s] : GOC_BT_AVRCP_NOTI_ID_UIDS\n",local_240,
                 "goc Stack");
        printf_file_limit_size(local_200);
      }
      CsrBtAvrcpTgNotiUidsRes((char)param_2[1],4,*(undefined4 *)(param_2 + 8),0x42);
      *(undefined2 *)(param_1 + 0x756) = 0x42;
      *(int *)(param_1 + 0x6b0) = *(int *)(param_1 + 0x6b0) + 0x800;
      break;
    case '\r':
      cVar5 = ap_is_log_enable();
      if ((cVar5 != '\0') && (iVar9 = get_log_level(), 1 < iVar9)) {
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
        memset(local_200,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                 local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                 local_278.tm_sec,tStack_288.tv_usec / 1000);
        fprintf(_stdout,
                "[%s]: [I][%s] : GOC_BT_AVRCP_NOTI_ID_VOLUME; sending response volume=%d\n%s",
                local_240,"goc Stack",
                (uint)*(byte *)(param_1 + (ulong)*(byte *)(param_1 + 0xc) * 0x310 + 0x24),"");
        snprintf((char *)local_200,0x200,
                 "[%s]: [I][%s] : GOC_BT_AVRCP_NOTI_ID_VOLUME; sending response volume=%d\n",
                 local_240,"goc Stack",
                 (uint)*(byte *)(param_1 + (ulong)*(byte *)(param_1 + 0xc) * 0x310 + 0x24));
        printf_file_limit_size(local_200);
      }
      CsrBtAvrcpTgNotiVolumeRes
                ((char)param_2[1],4,*(undefined4 *)(param_2 + 8),
                 *(undefined1 *)(param_1 + (ulong)*(byte *)(param_1 + 0xc) * 0x310 + 0x24));
      *(int *)(param_1 + 0x6b0) = *(int *)(param_1 + 0x6b0) + 0x1000;
      ap_send_absolute_volume
                (0,*(undefined1 *)(param_1 + (ulong)*(byte *)(param_1 + 0xc) * 0x310 + 0x24));
      break;
    default:
      cVar5 = ap_is_log_enable();
      if (cVar5 == '\0') {
        return;
      }
      iVar9 = get_log_level();
      if (iVar9 < 2) {
        return;
      }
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
      memset(local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : Unknown notification ID\n%s",local_240,"goc Stack","");
      pcVar15 = "[%s]: [I][%s] : Unknown notification ID\n";
      goto LAB_002a0f54;
    }
    break;
  case 0x8104:
    cVar5 = ap_is_log_enable();
    if ((cVar5 != '\0') && (iVar9 = get_log_level(), 1 < iVar9)) {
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
      memset(local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : GOC_BT_AVRCP_TG_PLAY_IND received\n%s",local_240,"goc Stack",
              "");
      snprintf((char *)local_200,0x200,"[%s]: [I][%s] : GOC_BT_AVRCP_TG_PLAY_IND received\n",
               local_240,"goc Stack");
      printf_file_limit_size(local_200);
    }
    bVar17 = false;
    ppuVar27 = (undefined **)&DAT_006de1d0;
    do {
      if (((((char)param_2[6] == *(char *)ppuVar27) &&
           (*(char *)((long)param_2 + 0xd) == *(char *)((long)ppuVar27 + 1))) &&
          ((char)param_2[7] == *(char *)((long)ppuVar27 + 2))) &&
         (((*(char *)((long)param_2 + 0xf) == *(char *)((long)ppuVar27 + 3) &&
           ((char)param_2[8] == *(char *)((long)ppuVar27 + 4))) &&
          ((*(char *)((long)param_2 + 0x11) == *(char *)((long)ppuVar27 + 5) &&
           (((char)param_2[9] == *(char *)((long)ppuVar27 + 6) &&
            (*(char *)((long)param_2 + 0x13) == *(char *)((long)ppuVar27 + 7))))))))) {
        bVar17 = true;
        *(undefined8 *)(param_1 + 0x74d) = *(undefined8 *)(param_2 + 6);
      }
      ppuVar27 = ppuVar27 + 2;
    } while (ppuVar27 != &PTR_LAB_006de230);
    if (bVar17) {
LAB_002a27a0:
      cVar5 = ap_is_log_enable();
      if ((cVar5 != '\0') && (iVar9 = get_log_level(), 1 < iVar9)) {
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
        memset(local_200,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                 local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                 local_278.tm_sec,tStack_288.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : Updated \'playstate\'\n%s",local_240,"goc Stack","");
        snprintf((char *)local_200,0x200,"[%s]: [I][%s] : Updated \'playstate\'\n",local_240,
                 "goc Stack");
        printf_file_limit_size(local_200);
      }
      *(undefined1 *)(param_1 + 0x758) = 1;
      puVar13 = (undefined2 *)CsrPmemAlloc(0x14);
      uVar16 = 4;
    }
    else {
      pcVar15 = &DAT_006de160;
      do {
        if (((((((*pcVar15 == '\x01') && ((char)param_2[6] == pcVar15[-8])) &&
               (*(char *)((long)param_2 + 0xd) == pcVar15[-7])) &&
              (((char)param_2[7] == pcVar15[-6] && (*(char *)((long)param_2 + 0xf) == pcVar15[-5])))
              ) && ((char)param_2[8] == pcVar15[-4])) &&
            ((*(char *)((long)param_2 + 0x11) == pcVar15[-3] && ((char)param_2[9] == pcVar15[-2]))))
           && (*(char *)((long)param_2 + 0x13) == pcVar15[-1])) goto LAB_002a27a0;
        pcVar15 = pcVar15 + 0x18;
      } while (pcVar15 != &DAT_006de1a8);
      cVar5 = ap_is_log_enable();
      if ((cVar5 != '\0') && (iVar9 = get_log_level(), 1 < iVar9)) {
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
        memset(local_200,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                 local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                 local_278.tm_sec,tStack_288.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : Wrong UID received... rejecting\n%s",local_240,"goc Stack",
                "");
        snprintf((char *)local_200,0x200,"[%s]: [I][%s] : Wrong UID received... rejecting\n",
                 local_240,"goc Stack");
        printf_file_limit_size(local_200);
      }
      puVar13 = (undefined2 *)CsrPmemAlloc(0x14);
      uVar16 = 9;
    }
    *puVar13 = 0x106;
    *(char *)(puVar13 + 1) = (char)param_2[1];
    *(char *)((long)puVar13 + 0xb) = (char)param_2[4];
    *(undefined4 *)(puVar13 + 6) = *(undefined4 *)(param_2 + 10);
    *(undefined1 *)(puVar13 + 8) = uVar16;
    *(undefined8 *)((long)puVar13 + 3) = *(undefined8 *)(param_2 + 6);
    CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar13);
    break;
  case 0x8105:
    cVar5 = ap_is_log_enable();
    if ((cVar5 != '\0') && (iVar9 = get_log_level(), 1 < iVar9)) {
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
      memset(local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : GOC_BT_AVRCP_TG_SEARCH_IND received; response sent\n%s",
              local_240,"goc Stack","");
      snprintf((char *)local_200,0x200,
               "[%s]: [I][%s] : GOC_BT_AVRCP_TG_SEARCH_IND received; response sent\n",local_240,
               "goc Stack");
      printf_file_limit_size(local_200);
    }
    puVar13 = (undefined2 *)CsrPmemAlloc(0x14);
    *puVar13 = 0x107;
    *(char *)(puVar13 + 1) = (char)param_2[1];
    *(undefined4 *)(puVar13 + 4) = 3;
    uVar23 = *(undefined4 *)(param_2 + 8);
    puVar13[2] = 0x16;
    *(undefined1 *)(puVar13 + 6) = 4;
    *(undefined4 *)(puVar13 + 8) = uVar23;
    CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar13);
    CsrPmemFree(*(undefined8 *)(param_2 + 4));
    break;
  case 0x8106:
    lVar10 = CsrPmemAlloc((ulong)(byte)param_2[6] << 1);
    cVar5 = ap_is_log_enable();
    if ((cVar5 != '\0') && (iVar9 = get_log_level(), 1 < iVar9)) {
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
      memset(local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : GOC_BT_AVRCP_TG_PAS_CURRENT_IND (attribute IDs: %s",local_240
              ,"goc Stack","\n");
      snprintf((char *)local_200,0x200,
               "[%s]: [I][%s] : GOC_BT_AVRCP_TG_PAS_CURRENT_IND (attribute IDs: ",local_240,
               "goc Stack");
      printf_file_limit_size(local_200);
    }
    bVar31 = 0;
    if ((char)param_2[6] != '\0') {
      do {
        cVar5 = ap_is_log_enable();
        if ((cVar5 != '\0') && (iVar9 = get_log_level(), 1 < iVar9)) {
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
          memset(local_200,0,0x200);
          gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_288.tv_sec,&local_278);
          snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                   local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                   local_278.tm_sec,tStack_288.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : 0x%02X, \n%s",local_240,"goc Stack",
                  (uint)*(byte *)(*(long *)(param_2 + 8) + (ulong)bVar31),"");
          snprintf((char *)local_200,0x200,"[%s]: [I][%s] : 0x%02X, \n",local_240,"goc Stack",
                   (uint)*(byte *)(*(long *)(param_2 + 8) + (ulong)bVar31));
          printf_file_limit_size(local_200);
        }
        uVar19 = (ulong)bVar31;
        lVar12 = uVar19 * 2;
        bVar31 = bVar31 + 1;
        *(undefined1 *)(lVar10 + lVar12) = *(undefined1 *)(*(long *)(param_2 + 8) + uVar19);
        *(undefined1 *)(lVar10 + lVar12 + 1) = 1;
      } while (bVar31 < (byte)param_2[6]);
    }
    puVar13 = (undefined2 *)CsrPmemAlloc(0x20);
    *puVar13 = 0x10b;
    *(char *)(puVar13 + 1) = (char)param_2[1];
    *(undefined4 *)(puVar13 + 2) = *(undefined4 *)(param_2 + 4);
    *(char *)(puVar13 + 4) = (char)param_2[6];
    *(long *)(puVar13 + 8) = lVar10;
    *(undefined1 *)(puVar13 + 0xc) = 4;
    CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar13);
    CsrPmemFree(*(undefined8 *)(param_2 + 8));
    break;
  case 0x8107:
    cVar5 = ap_is_log_enable();
    if ((cVar5 != '\0') && (iVar9 = get_log_level(), 1 < iVar9)) {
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
      memset(local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : GOC_BT_AVRCP_TG_CHANGE_PATH_IND received; send response\n%s",
              local_240,"goc Stack","");
      snprintf((char *)local_200,0x200,
               "[%s]: [I][%s] : GOC_BT_AVRCP_TG_CHANGE_PATH_IND received; send response\n",local_240
               ,"goc Stack");
      printf_file_limit_size(local_200);
    }
    if ((char)param_2[4] == '\0') {
      if (*(int *)(param_1 + 0x6d0) != 0) {
        if (*(int *)(param_1 + 0x6d0) == 1) {
          *(undefined4 *)(param_1 + 0x6d0) = 0;
          goto LAB_002a2ea4;
        }
        goto LAB_002a1378;
      }
      puVar13 = (undefined2 *)CsrPmemAlloc(0x10);
      *puVar13 = 0x108;
      uVar30 = 7;
      uVar16 = (undefined1)param_2[1];
      *(undefined4 *)(puVar13 + 2) = 0;
    }
    else {
      if ((_DAT_006de1b8 == *(short *)((long)param_2 + 9)) &&
         (*(char *)((long)param_2 + 0xb) == '\x02')) {
        if ((param_2[6] == _DAT_006de1bb) &&
           ((param_2[7] == _DAT_006de1bd && ((char)param_2[8] == '\x04')))) {
          puVar13 = (undefined2 *)CsrPmemAlloc(0x10);
          *puVar13 = 0x108;
          *(char *)(puVar13 + 1) = (char)param_2[1];
          *(undefined4 *)(puVar13 + 2) = 0;
          *(undefined4 *)(puVar13 + 4) = *(undefined4 *)(param_2 + 10);
          *(undefined1 *)(puVar13 + 6) = 4;
          CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar13);
          *(undefined4 *)(param_1 + 0x6d0) = 1;
          *(undefined1 *)(param_1 + 0x6ca) = 1;
          return;
        }
      }
      else if ((((_DAT_006de1a0 == *(short *)((long)param_2 + 9)) &&
                (*(char *)((long)param_2 + 0xb) == '\a')) && (param_2[6] == _DAT_006de1a3)) &&
              ((param_2[7] == _DAT_006de1a5 && ((char)param_2[8] == '\a')))) {
        *(undefined4 *)(param_1 + 0x6d0) = 1;
        *(undefined1 *)(param_1 + 0x6cb) = 1;
LAB_002a2ea4:
        puVar13 = (undefined2 *)CsrPmemAlloc(0x10);
        *puVar13 = 0x108;
        *(char *)(puVar13 + 1) = (char)param_2[1];
        *(undefined4 *)(puVar13 + 2) = 3;
        *(undefined4 *)(puVar13 + 4) = *(undefined4 *)(param_2 + 10);
        *(undefined1 *)(puVar13 + 6) = 4;
        CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar13);
        if (*(char *)(param_1 + 0x6c9) == '\x01') {
          *(undefined1 *)(param_1 + 0x6ca) = 0;
          *(undefined1 *)(param_1 + 0x6c9) = 2;
          return;
        }
        *(undefined1 *)(param_1 + 0x6ca) = 0;
        *(undefined1 *)(param_1 + 0x6c9) = 1;
        return;
      }
      pcVar15 = &DAT_006de158;
      do {
        if ((((*pcVar15 == *(char *)((long)param_2 + 9)) && ((char)param_2[5] == pcVar15[1])) &&
            ((*(char *)((long)param_2 + 0xb) == pcVar15[2] &&
             ((((char)param_2[6] == pcVar15[3] && (*(char *)((long)param_2 + 0xd) == pcVar15[4])) &&
              ((char)param_2[7] == pcVar15[5])))))) &&
           ((*(char *)((long)param_2 + 0xf) == pcVar15[6] && ((char)param_2[8] == pcVar15[7])))) {
          *(undefined4 *)(param_1 + 0x6d0) = 1;
          goto LAB_002a2ea4;
        }
        pcVar15 = pcVar15 + 0x18;
      } while (pcVar15 != &DAT_006de1a0);
LAB_002a1378:
      puVar13 = (undefined2 *)CsrPmemAlloc(0x10);
      *puVar13 = 0x108;
      uVar16 = (undefined1)param_2[1];
      uVar30 = 8;
      *(undefined4 *)(puVar13 + 2) = 3;
    }
    *(undefined1 *)(puVar13 + 1) = uVar16;
    *(undefined4 *)(puVar13 + 4) = *(undefined4 *)(param_2 + 10);
    *(undefined1 *)(puVar13 + 6) = uVar30;
    CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar13);
    break;
  case 0x8108:
    cVar5 = ap_is_log_enable();
    if ((cVar5 != '\0') && (iVar9 = get_log_level(), 1 < iVar9)) {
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
      memset(local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      if (*(char *)((long)param_2 + 9) == '\0') {
        pcVar15 = "pressed";
      }
      else {
        pcVar15 = "released";
      }
      fprintf(_stdout,"[%s]: [I][%s] : Pass-through command received (0x%02X - %s)\n%s",local_240,
              "goc Stack",(uint)(byte)param_2[4],pcVar15,"");
      if (*(char *)((long)param_2 + 9) == '\0') {
        pcVar15 = "pressed";
      }
      else {
        pcVar15 = "released";
      }
      snprintf((char *)local_200,0x200,
               "[%s]: [I][%s] : Pass-through command received (0x%02X - %s)\n",local_240,"goc Stack"
               ,(uint)(byte)param_2[4],pcVar15);
      printf_file_limit_size(local_200);
    }
    puVar13 = (undefined2 *)CsrPmemAlloc(8);
    *puVar13 = 0x109;
    *(char *)(puVar13 + 1) = (char)param_2[1];
    *(undefined4 *)(puVar13 + 2) = *(undefined4 *)(param_2 + 6);
    *(undefined1 *)((long)puVar13 + 3) = 0;
    CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar13);
    if ((char)param_2[4] == 'F') {
      if (*(char *)((long)param_2 + 9) == '\0') {
        *(undefined1 *)(param_1 + 0x6cc) = 0;
        return;
      }
      if (*(char *)((long)param_2 + 9) != '\x01') {
        return;
      }
      if (*(char *)(param_1 + 0x6cc) != '\0') {
        return;
      }
      *(undefined1 *)(param_1 + 0x6cc) = 1;
      uVar11 = CsrBtAvAppSuspendReq_struct(CSR_BT_AVRCP_APP_IFACEQUEUE);
    }
    else {
      if ((char)param_2[4] != 'D') {
        return;
      }
      if (*(char *)((long)param_2 + 9) == '\0') {
        if (*(char *)(param_1 + 0x6cc) == '\x01') {
          *(undefined1 *)(param_1 + 0x6cc) = 2;
          return;
        }
        return;
      }
      if (*(char *)((long)param_2 + 9) != '\x01') {
        return;
      }
      if (*(char *)(param_1 + 0x6cc) != '\x02') {
        return;
      }
      *(undefined1 *)(param_1 + 0x6cc) = 3;
      uVar11 = CsrBtAvAppStartReq_struct(CSR_BT_AVRCP_APP_IFACEQUEUE);
    }
    CsrSchedMessagePut(CSR_BT_AV_APP_IFACEQUEUE,0x1a2,uVar11);
    break;
  case 0x8109:
    cVar5 = ap_is_log_enable();
    if ((cVar5 != '\0') && (iVar9 = get_log_level(), 1 < iVar9)) {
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
      memset(local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,
              "[%s]: [I][%s] : GOC_BT_AVRCP_TG_PAS_SET_IND received; value pair count: %d\n%s",
              local_240,"goc Stack",(uint)(byte)param_2[6],"");
      snprintf((char *)local_200,0x200,
               "[%s]: [I][%s] : GOC_BT_AVRCP_TG_PAS_SET_IND received; value pair count: %d\n",
               local_240,"goc Stack",(uint)(byte)param_2[6]);
      printf_file_limit_size(local_200);
    }
    uVar19 = 0;
    if ((char)param_2[6] != '\0') {
      do {
        cVar5 = ap_is_log_enable();
        if ((cVar5 != '\0') && (iVar9 = get_log_level(), 1 < iVar9)) {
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
          lVar10 = uVar19 * 2;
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
          memset(local_200,0,0x200);
          gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_288.tv_sec,&local_278);
          snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                   local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                   local_278.tm_sec,tStack_288.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : \tAttrib ID: %d; Value to set: %d\n%s",local_240,
                  "goc Stack",(uint)*(byte *)(*(long *)(param_2 + 8) + lVar10),
                  (uint)*(byte *)(*(long *)(param_2 + 8) + lVar10 + 1),"");
          snprintf((char *)local_200,0x200,"[%s]: [I][%s] : \tAttrib ID: %d; Value to set: %d\n",
                   local_240,"goc Stack",(uint)*(byte *)(*(long *)(param_2 + 8) + lVar10),
                   (uint)*(byte *)(*(long *)(param_2 + 8) + lVar10 + 1));
          printf_file_limit_size(local_200);
        }
        uVar21 = (int)uVar19 + 1;
        uVar19 = (ulong)(byte)uVar21;
      } while ((uVar21 & 0xff) < (uint)(byte)param_2[6]);
    }
    puVar13 = (undefined2 *)CsrPmemAlloc(0xc);
    *puVar13 = 0x10a;
    *(char *)(puVar13 + 1) = (char)param_2[1];
    *(undefined4 *)(puVar13 + 2) = *(undefined4 *)(param_2 + 4);
    *(undefined1 *)(puVar13 + 4) = 4;
    CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar13);
    break;
  case 0x810a:
    cVar5 = ap_is_log_enable();
    if ((cVar5 != '\0') && (iVar9 = get_log_level(), 1 < iVar9)) {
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
      memset(local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : GOC_BT_AVRCP_TG_SET_VOLUME_IND received; volume: %d\n%s",
              local_240,"goc Stack",(uint)(byte)param_2[4],"");
      snprintf((char *)local_200,0x200,
               "[%s]: [I][%s] : GOC_BT_AVRCP_TG_SET_VOLUME_IND received; volume: %d\n",local_240,
               "goc Stack",(uint)(byte)param_2[4]);
      printf_file_limit_size(local_200);
    }
    *(byte *)(param_1 + (ulong)*(byte *)(param_1 + 0xc) * 0x310 + 0x24) = (byte)param_2[4] & 0x7f;
    puVar13 = (undefined2 *)CsrPmemAlloc(0xc);
    *puVar13 = 0x10c;
    *(char *)(puVar13 + 1) = (char)param_2[1];
    *(char *)((long)puVar13 + 3) = (char)param_2[4];
    *(undefined4 *)(puVar13 + 4) = *(undefined4 *)(param_2 + 6);
    *(undefined1 *)(puVar13 + 2) = 4;
    CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar13);
    CsrBtAvrcpTgNotiVolumeReq
              (0,*(undefined1 *)(param_1 + (ulong)*(byte *)(param_1 + 0xc) * 0x310 + 0x24));
    break;
  case 0x810b:
    bVar31 = (byte)param_2[4];
    local_298 = 0;
    local_29c = 0;
    local_29a = 0;
    if (bVar31 == 0) {
      bVar31 = *(byte *)(param_1 + 0x6c9);
      cVar5 = '\x03';
      uVar25 = 0xb;
      uVar21 = bVar31 - 1;
      do {
        uVar19 = (ulong)uVar21;
        uVar26 = uVar21 >> 0x1f;
        ppuVar27 = &mediaData;
        cVar5 = cVar5 + -1;
        uVar21 = uVar21 + bVar31;
        sVar14 = strlen(*(char **)((long)&mediaData +
                                  (-(ulong)uVar26 & 0xfffffff000000000 | uVar19 << 4)));
        uVar26 = uVar25 + (int)sVar14 + 0x11;
        uVar25 = uVar26 & 0xffff;
      } while (cVar5 != '\0');
      iVar9 = 1;
      while( true ) {
        ppuVar27 = ppuVar27 + 2;
        local_290 = *(undefined8 *)(&DAT_006de1d0 + (long)(int)(iVar9 * (uint)bVar31 + -1) * 0x10);
        CsrBtAvrcpTgLibGfiMediaAdd
                  (uVar25,&local_29c,&local_298,&local_29a,&local_290,1,0x6a,*ppuVar27);
        if ((char)param_2[4] == '\x02') {
          *(undefined8 *)(param_1 + 0x759) = local_290;
        }
        iVar9 = iVar9 + 1;
        if (iVar9 == 4) break;
        bVar31 = *(byte *)(param_1 + 0x6c9);
      }
      puVar13 = (undefined2 *)CsrPmemAlloc(0x20);
      *puVar13 = 0x10d;
      *(char *)(puVar13 + 1) = (char)param_2[1];
      puVar13[2] = 3;
      uVar28 = *(undefined2 *)(param_1 + 0x756);
      uVar23 = *(undefined4 *)(param_2 + 0xe);
      puVar13[4] = (short)uVar26;
      puVar13[3] = uVar28;
      *(undefined8 *)(puVar13 + 8) = local_298;
      *(undefined4 *)(puVar13 + 0xc) = uVar23;
      *(undefined1 *)(puVar13 + 0xe) = 4;
      CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar13);
    }
    else if (bVar31 < 4) {
      uVar21 = *(uint *)(param_2 + 6);
      if ((uVar21 < 3) && (uVar25 = *(uint *)(param_2 + 8), uVar21 <= uVar25)) {
        if (*(char *)(param_1 + 0x6ca) != '\0') {
          puVar13 = (undefined2 *)CsrPmemAlloc(0x20);
          *puVar13 = 0x10d;
          uVar16 = (undefined1)param_2[1];
          puVar13[2] = 0;
          goto LAB_002a25bc;
        }
        if (uVar25 < 3) {
          bVar4 = ((char)uVar25 + '\x01') - (char)uVar21;
        }
        else {
          bVar4 = 3 - (char)uVar21;
        }
        uVar21 = (uint)bVar4;
        if (((byte)(bVar31 - 2) < 2) || (*(int *)(param_1 + 0x6d0) == 1)) {
          if (3 < uVar21) {
            uVar21 = 3;
          }
          uVar28 = (undefined2)uVar21;
          uVar20 = 0xb;
          if (uVar21 != 0) {
            bVar2 = *(byte *)(param_1 + 0x6c9);
            uVar26 = 0;
            uVar25 = 0;
            uVar22 = 0xb;
            goto LAB_002a18f8;
          }
        }
        else {
          bVar2 = *(byte *)(param_1 + 0x6c9);
          if (6 < bVar4) {
            uVar21 = 6;
          }
          uVar25 = 3;
          uVar26 = 3;
          sVar14 = strlen((&folderData)[(long)(int)(bVar2 - 1) * 3]);
          uVar22 = (int)sVar14 + 0x4bU & 0xffff;
          if (uVar21 < 4) {
LAB_002a4774:
            uVar26 = uVar25;
            local_200[0] = CONCAT17(uRam00000000006de1bf,
                                    CONCAT25(_DAT_006de1bd,
                                             CONCAT23(_DAT_006de1bb,
                                                      CONCAT12(uRam00000000006de1ba,_DAT_006de1b8)))
                                   );
            CsrBtAvrcpTgLibGfiFolderAdd(uVar22,&local_29c,&local_298,local_200,1,0,0x6a,"empty");
            local_200[0] = CONCAT17(uRam00000000006de1a7,
                                    CONCAT25(_DAT_006de1a5,
                                             CONCAT23(_DAT_006de1a3,
                                                      CONCAT12(uRam00000000006de1a2,_DAT_006de1a0)))
                                   );
            CsrBtAvrcpTgLibGfiFolderAdd(uVar22,&local_29c,&local_298,local_200,1,1,0x6a,"coverart");
            local_200[0] = *(undefined8 *)
                            (&DAT_006de158 + (long)(int)(*(byte *)(param_1 + 0x6c9) - 1) * 0x18);
            CsrBtAvrcpTgLibGfiFolderAdd(uVar22,&local_29c,&local_298,local_200,1,1,0x6a,"songlists")
            ;
LAB_002a1a64:
            uVar28 = (undefined2)uVar21;
            uVar20 = (undefined2)uVar22;
            if (uVar21 <= uVar26) goto LAB_002a4474;
            bVar2 = *(byte *)(param_1 + 0x6c9);
            uVar25 = uVar26;
          }
          else {
LAB_002a18f8:
            uVar8 = *(uint *)(param_2 + 10);
            local_2b0 = uVar8 & 1;
            uVar32 = uVar25;
            do {
              uVar3 = uVar32 * bVar2 - uVar26;
              uVar19 = -(ulong)(uVar3 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar3 << 4;
              sVar14 = strlen(*(char **)((long)&mediaData + uVar19));
              uVar22 = uVar22 + (int)sVar14 + 0x11 & 0xffff;
              if (uVar8 != 0xffffffff) {
                if (local_2b0 != 0) {
                  sVar14 = strlen(*(char **)((long)&attributesTitleData + uVar19));
                  uVar22 = (int)sVar14 + (uVar22 + 8 & 0xffff) & 0xffff;
                }
                if ((uVar8 & 0x40) != 0) {
                  sVar14 = strlen(*(char **)((long)&attributesTimeData +
                                            (-(ulong)(uVar32 - uVar26 >> 0x1f) & 0xfffffff000000000
                                            | (ulong)(uVar32 - uVar26) << 4)));
                  uVar22 = (int)sVar14 + (uVar22 + 8 & 0xffff) & 0xffff;
                }
                if ((uVar8 & 0x20) != 0) {
                  sVar14 = strlen(*(char **)((long)&attributesGenreData +
                                            (-(ulong)(uVar32 - uVar26 >> 0x1f) & 0xfffffff000000000
                                            | (ulong)(uVar32 - uVar26) << 4)));
                  uVar22 = (int)sVar14 + (uVar22 + 8 & 0xffff) & 0xffff;
                }
                if ((uVar8 & 2) != 0) {
                  sVar14 = strlen(*(char **)((long)&attributesArtistData +
                                            (-(ulong)(uVar32 - uVar26 >> 0x1f) & 0xfffffff000000000
                                            | (ulong)(uVar32 - uVar26) << 4)));
                  uVar22 = (int)sVar14 + (uVar22 + 8 & 0xffff) & 0xffff;
                }
                if (((uVar8 & 0x80) != 0) && (*(char *)(param_1 + 0x6cb) != '\0')) {
                  sVar14 = strlen(*(char **)((long)&attributesCoverArtData +
                                            (-(ulong)(uVar32 - uVar26 >> 0x1f) & 0xfffffff000000000
                                            | (ulong)(uVar32 - uVar26) << 4)));
                  uVar22 = (int)sVar14 + (uVar22 + 8 & 0xffff) & 0xffff;
                }
              }
              uVar32 = uVar32 + 1 & 0xff;
            } while (uVar32 < uVar21);
            if (1 < (byte)(bVar31 - 2)) {
              uVar26 = uVar25;
              if (*(int *)(param_1 + 0x6d0) != 1) goto LAB_002a4774;
              goto LAB_002a1a64;
            }
          }
          uVar28 = (undefined2)uVar21;
          uVar20 = (undefined2)uVar22;
          while( true ) {
            uVar8 = uVar25 * bVar2 - uVar26;
            uVar19 = -(ulong)(uVar8 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar8 << 4;
            local_200[0] = *(undefined8 *)(&DAT_006de1d0 + uVar19);
            CsrBtAvrcpTgLibGfiMediaAdd
                      (uVar22,&local_29c,&local_298,&local_29a,local_200,1,0x6a,
                       *(undefined8 *)((long)&mediaData + uVar19));
            uVar8 = *(uint *)(param_2 + 10);
            if (uVar8 != 0xffffffff) {
              if ((uVar8 & 1) != 0) {
                uVar8 = uVar25 * *(byte *)(param_1 + 0x6c9) - uVar26;
                pcVar15 = *(char **)((long)&attributesTitleData +
                                    (-(ulong)(uVar8 >> 0x1f) & 0xfffffff000000000 |
                                    (ulong)uVar8 << 4));
                sVar14 = strlen(pcVar15);
                CsrBtAvrcpTgLibGfiMediaAttributeAdd
                          (uVar22,&local_29c,&local_298,local_29a,1,0x6a,sVar14 & 0xffffffff,pcVar15
                          );
                uVar8 = *(uint *)(param_2 + 10);
              }
              if ((uVar8 >> 6 & 1) != 0) {
                pcVar15 = *(char **)((long)&attributesTimeData +
                                    (-(ulong)(uVar25 - uVar26 >> 0x1f) & 0xfffffff000000000 |
                                    (ulong)(uVar25 - uVar26) << 4));
                sVar14 = strlen(pcVar15);
                CsrBtAvrcpTgLibGfiMediaAttributeAdd
                          (uVar22,&local_29c,&local_298,local_29a,7,0x6a,sVar14 & 0xffffffff,pcVar15
                          );
                uVar8 = *(uint *)(param_2 + 10);
              }
              if ((uVar8 >> 5 & 1) != 0) {
                pcVar15 = *(char **)((long)&attributesGenreData +
                                    (-(ulong)(uVar25 - uVar26 >> 0x1f) & 0xfffffff000000000 |
                                    (ulong)(uVar25 - uVar26) << 4));
                sVar14 = strlen(pcVar15);
                CsrBtAvrcpTgLibGfiMediaAttributeAdd
                          (uVar22,&local_29c,&local_298,local_29a,6,0x6a,sVar14 & 0xffffffff,pcVar15
                          );
                uVar8 = *(uint *)(param_2 + 10);
              }
              if ((uVar8 >> 1 & 1) != 0) {
                pcVar15 = *(char **)((long)&attributesArtistData +
                                    (-(ulong)(uVar25 - uVar26 >> 0x1f) & 0xfffffff000000000 |
                                    (ulong)(uVar25 - uVar26) << 4));
                sVar14 = strlen(pcVar15);
                CsrBtAvrcpTgLibGfiMediaAttributeAdd
                          (uVar22,&local_29c,&local_298,local_29a,2,0x6a,sVar14 & 0xffffffff,pcVar15
                          );
                uVar8 = *(uint *)(param_2 + 10);
              }
              if (((uVar8 >> 7 & 1) != 0) && (*(char *)(param_1 + 0x6cb) != '\0')) {
                pcVar15 = *(char **)((long)&attributesCoverArtData +
                                    (-(ulong)(uVar25 - uVar26 >> 0x1f) & 0xfffffff000000000 |
                                    (ulong)(uVar25 - uVar26) << 4));
                sVar14 = strlen(pcVar15);
                CsrBtAvrcpTgLibGfiMediaAttributeAdd
                          (uVar22,&local_29c,&local_298,local_29a,8,0x6a,sVar14 & 0xffffffff,pcVar15
                          );
              }
            }
            uVar25 = uVar25 + 1 & 0xff;
            if (uVar21 <= uVar25) break;
            bVar2 = *(byte *)(param_1 + 0x6c9);
          }
        }
LAB_002a4474:
        puVar13 = (undefined2 *)CsrPmemAlloc(0x20);
        *puVar13 = 0x10d;
        uVar30 = 4;
        *(char *)(puVar13 + 1) = (char)param_2[1];
        puVar13[2] = uVar28;
        uVar23 = *(undefined4 *)(param_2 + 0xe);
        puVar13[3] = *(undefined2 *)(param_1 + 0x756);
        puVar13[4] = uVar20;
        *(undefined8 *)(puVar13 + 8) = local_298;
      }
      else {
        puVar13 = (undefined2 *)CsrPmemAlloc(0x20);
        *puVar13 = 0x10d;
        uVar16 = (undefined1)param_2[1];
        puVar13[2] = 3;
LAB_002a25bc:
        uVar30 = 0xb;
        *(undefined1 *)(puVar13 + 1) = uVar16;
        uVar23 = *(undefined4 *)(param_2 + 0xe);
        puVar13[3] = *(undefined2 *)(param_1 + 0x756);
        puVar13[4] = 0;
        *(undefined8 *)(puVar13 + 8) = 0;
      }
      *(undefined4 *)(puVar13 + 0xc) = uVar23;
      *(undefined1 *)(puVar13 + 0xe) = uVar30;
      CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar13);
    }
    cVar5 = ap_is_log_enable();
    if (cVar5 == '\0') {
      return;
    }
    iVar9 = get_log_level();
    if (iVar9 < 2) {
      return;
    }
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
    memset(local_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
             local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,
            "[%s]: [I][%s] : GOC_BT_AVRCP_TG_GET_FOLDER_ITEMS_IND received; answer sent...\n%s",
            local_240,"goc Stack","");
    pcVar15 = "[%s]: [I][%s] : GOC_BT_AVRCP_TG_GET_FOLDER_ITEMS_IND received; answer sent...\n";
    goto LAB_002a0f54;
  case 0x810c:
    puVar13 = (undefined2 *)CsrPmemAlloc(0x18);
    *puVar13 = 0x10f;
    *(char *)(puVar13 + 1) = (char)param_2[1];
    *(undefined4 *)(puVar13 + 2) = 0xffffffff;
    *(undefined4 *)(puVar13 + 4) = 0xffffffff;
    *(undefined1 *)(puVar13 + 6) = *(undefined1 *)(param_1 + 0x758);
    *(undefined4 *)(puVar13 + 8) = *(undefined4 *)(param_2 + 4);
    *(undefined1 *)(puVar13 + 10) = 4;
    CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar13);
    cVar5 = ap_is_log_enable();
    if (cVar5 == '\0') {
      return;
    }
    iVar9 = get_log_level();
    if (iVar9 < 2) {
      return;
    }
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
    memset(local_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
             local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,
            "[%s]: [I][%s] : GOC_BT_AVRCP_TG_GET_PLAY_STATUS_IND received; sending response\n%s",
            local_240,"goc Stack","");
    pcVar15 = "[%s]: [I][%s] : GOC_BT_AVRCP_TG_GET_PLAY_STATUS_IND received; sending response\n";
    goto LAB_002a0f54;
  case 0x810d:
    puVar13 = (undefined2 *)CsrPmemAlloc(0x14);
    *puVar13 = 0x110;
    puVar13[2] = 10;
    *(char *)(puVar13 + 1) = (char)param_2[1];
    uVar23 = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(puVar13 + 6) = *(undefined4 *)(param_2 + 2);
    *(undefined4 *)(puVar13 + 4) = uVar23;
    *(undefined1 *)(puVar13 + 8) = 4;
    CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar13);
    cVar5 = ap_is_log_enable();
    if (cVar5 == '\0') {
      return;
    }
    iVar9 = get_log_level();
    if (iVar9 < 2) {
      return;
    }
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
    memset(local_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
             local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,
            "[%s]: [I][%s] : GOC_BT_AVRCP_TG_SET_ADDRESSED_PLAYER_IND received; response sent\n%s",
            local_240,"goc Stack","");
    pcVar15 = "[%s]: [I][%s] : GOC_BT_AVRCP_TG_SET_ADDRESSED_PLAYER_IND received; response sent\n";
    goto LAB_002a0f54;
  case 0x810e:
    *(undefined4 *)(param_1 + 0x6d0) = 0;
    *(undefined2 *)(param_1 + 0x756) = 10;
    puVar13 = (undefined2 *)CsrPmemAlloc(0x28);
    puVar13[2] = *(undefined2 *)(param_1 + 0x756);
    *puVar13 = 0x111;
    *(undefined4 *)(puVar13 + 4) = 3;
    *(undefined1 *)(puVar13 + 6) = 1;
    puVar13[7] = 0xe;
    uVar11 = CsrStrDup("/music/tophits");
    uVar23 = *(undefined4 *)(param_2 + 6);
    *(undefined4 *)(puVar13 + 0xe) = *(undefined4 *)(param_2 + 4);
    *(undefined8 *)(puVar13 + 8) = uVar11;
    *(undefined4 *)(puVar13 + 0xc) = uVar23;
    *(undefined1 *)(puVar13 + 0x10) = 4;
    *(char *)(puVar13 + 1) = (char)param_2[2];
    CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar13);
    cVar5 = ap_is_log_enable();
    if (cVar5 == '\0') {
      return;
    }
    iVar9 = get_log_level();
    if (iVar9 < 2) {
      return;
    }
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
    memset(local_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
             local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,
            "[%s]: [I][%s] : GOC_BT_AVRCP_TG_SET_BROWSED_PLAYER_IND received; response sent\n%s",
            local_240,"goc Stack","");
    pcVar15 = "[%s]: [I][%s] : GOC_BT_AVRCP_TG_SET_BROWSED_PLAYER_IND received; response sent\n";
LAB_002a0f54:
    snprintf((char *)local_200,0x200,pcVar15,local_240,"goc Stack");
    printf_file_limit_size(local_200);
    break;
  case 0x810f:
    local_290 = 0;
    if ((char)param_2[8] == '\x03') {
      uVar16 = 4;
      uVar21 = 0;
      puVar29 = (undefined4 *)(&PTR_DAT_006de018)[*(uint *)(param_1 + 0x6d4)];
    }
    else {
      uVar25 = (uint)*(byte *)(param_1 + 0x6c9) * 3;
      if (uVar25 == 0) {
        uVar21 = 0;
        bVar17 = false;
      }
      else {
        uVar19 = 0;
        uVar21 = 0;
        do {
          lVar10 = uVar19 * 0x10;
          if (((((&DAT_006de1d0)[lVar10] == (char)param_2[4]) &&
               (*(char *)((long)param_2 + 9) == (&DAT_006de1d1)[lVar10])) &&
              ((char)param_2[5] == (&DAT_006de1d2)[lVar10])) &&
             (((*(char *)((long)param_2 + 0xb) == (&DAT_006de1d3)[lVar10] &&
               ((char)param_2[6] == (&DAT_006de1d4)[lVar10])) &&
              ((*(char *)((long)param_2 + 0xd) == (&DAT_006de1d5)[lVar10] &&
               (((char)param_2[7] == (&DAT_006de1d6)[lVar10] &&
                (*(char *)((long)param_2 + 0xf) == (&DAT_006de1d7)[lVar10])))))))) {
            bVar17 = true;
            goto LAB_002a0b88;
          }
          uVar21 = uVar21 + 1 & 0xff;
          uVar19 = (ulong)uVar21;
        } while (uVar21 < uVar25);
        bVar17 = false;
      }
LAB_002a0b88:
      iVar9 = memcmp(param_2 + 4,&local_290,8);
      if (iVar9 == 0) {
        cVar5 = ap_is_log_enable();
        if (cVar5 != '\0') {
          bVar17 = true;
          goto LAB_002a293c;
        }
LAB_002a0ba8:
        if (*(ushort *)(param_1 + 0x756) == param_2[0x10]) {
          uVar16 = 4;
          puVar29 = &DAT_005accd8;
        }
        else {
          cVar5 = ap_is_log_enable();
          if ((cVar5 != '\0') && (iVar9 = get_log_level(), 1 < iVar9)) {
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
            uVar16 = 5;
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
            memset(local_200,0,0x200);
            gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
            localtime_r(&tStack_288.tv_sec,&local_278);
            snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                     local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                     local_278.tm_sec,tStack_288.tv_usec / 1000);
            fprintf(_stdout,"[%s]: [I][%s] : Wrong UID Counter in request....\n%s",local_240,
                    "goc Stack","");
            pcVar15 = "[%s]: [I][%s] : Wrong UID Counter in request....\n";
            goto LAB_002a45d8;
          }
          uVar16 = 5;
          puVar29 = &DAT_005accd8;
        }
      }
      else {
        cVar5 = ap_is_log_enable();
        if (cVar5 != '\0') {
LAB_002a293c:
          iVar9 = get_log_level();
          if (1 < iVar9) {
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
            memset(local_200,0,0x200);
            gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
            localtime_r(&tStack_288.tv_sec,&local_278);
            snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                     local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                     local_278.tm_sec,tStack_288.tv_usec / 1000);
            fprintf(_stdout,
                    "[%s]: [I][%s] : GOC_BT_AVRCP_TG_GET_ATTRIBUTES_IND received; attrib mask: %u\n%s"
                    ,local_240,"goc Stack",*(uint *)(param_2 + 10),"");
            snprintf((char *)local_200,0x200,
                     "[%s]: [I][%s] : GOC_BT_AVRCP_TG_GET_ATTRIBUTES_IND received; attrib mask: %u\n"
                     ,local_240,"goc Stack",*(uint *)(param_2 + 10));
            printf_file_limit_size(local_200);
          }
        }
        if (bVar17) goto LAB_002a0ba8;
        cVar5 = ap_is_log_enable();
        if ((cVar5 == '\0') || (iVar9 = get_log_level(), iVar9 < 2)) {
          uVar16 = 1;
          puVar29 = &DAT_005accd8;
          goto LAB_002a0bd0;
        }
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
        uVar16 = 1;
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
        memset(local_200,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                 local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                 local_278.tm_sec,tStack_288.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : Wrong UID in request....\n%s",local_240,"goc Stack","");
        pcVar15 = "[%s]: [I][%s] : Wrong UID in request....\n";
LAB_002a45d8:
        snprintf((char *)local_200,0x200,pcVar15,local_240,"goc Stack");
        puVar29 = &DAT_005accd8;
        printf_file_limit_size(local_200);
      }
    }
LAB_002a0bd0:
    if (*(char *)(param_1 + 0x6c7) == '\0') {
      uVar26 = *(uint *)(param_2 + 10);
      uVar25 = uVar26 & 1;
      sVar24 = 2;
      if (uVar25 != 0) {
        sVar24 = 0x11;
      }
      if ((uVar26 >> 1 & 1) != 0) {
        uVar25 = uVar25 + 1;
        sVar24 = sVar24 + 0xf;
      }
      if ((uVar26 >> 2 & 1) != 0) {
        sVar24 = sVar24 + 0xf;
        uVar25 = uVar25 + 1;
      }
      if ((uVar26 >> 3 & 1) != 0) {
        sVar24 = sVar24 + 10;
        uVar25 = uVar25 + 1;
      }
      if ((uVar26 >> 4 & 1) != 0) {
        sVar24 = sVar24 + 10;
        uVar25 = uVar25 + 1;
      }
      if ((uVar26 >> 5 & 1) != 0) {
        sVar24 = sVar24 + 0x10;
        uVar25 = uVar25 + 1;
      }
      if ((uVar26 >> 6 & 1) != 0) {
        sVar24 = sVar24 + 0xe;
        uVar25 = uVar25 + 1;
      }
      bVar17 = false;
      if (((uVar26 >> 7 & 1) != 0) && (bVar17 = true, *(char *)(param_1 + 0x6cb) != '\0')) {
        uVar25 = uVar25 + 1;
        sVar24 = sVar24 + 0xf;
        bVar17 = false;
      }
      uVar30 = (undefined1)uVar25;
      if (!bVar17 && uVar25 == 0) {
        uVar16 = 1;
      }
      lVar10 = CsrPmemAlloc(sVar24);
      uVar26 = *(uint *)(param_2 + 10);
      uVar7 = 2;
      uVar6 = 2;
      if ((uVar26 & 1) != 0) {
        *(undefined1 *)(lVar10 + 5) = 1;
        *(undefined1 *)(lVar10 + 4) = 0;
        *(undefined1 *)(lVar10 + 7) = 0x6a;
        *(undefined1 *)(lVar10 + 3) = 0;
        *(undefined1 *)(lVar10 + 2) = 0;
        *(undefined1 *)(lVar10 + 6) = 0;
        *(undefined1 *)(lVar10 + 8) = 0;
        *(undefined1 *)(lVar10 + 9) = 7;
        *(undefined4 *)(lVar10 + 10) = *puVar29;
        uVar7 = 0x11;
        uVar6 = 0x11;
        *(undefined4 *)(lVar10 + 0xd) = *(undefined4 *)((long)puVar29 + 3);
        uVar26 = *(uint *)(param_2 + 10);
      }
      if ((uVar26 >> 1 & 1) != 0) {
        lVar12 = lVar10 + (ulong)uVar6;
        *(undefined1 *)(lVar12 + 3) = 2;
        *(undefined1 *)(lVar12 + 2) = 0;
        *(undefined1 *)(lVar12 + 1) = 0;
        *(undefined1 *)(lVar10 + (ulong)uVar6) = 0;
        uVar1 = uVar6 + 8;
        *(undefined1 *)(lVar10 + (ulong)(ushort)(uVar6 + 4) + 1) = 0x6a;
        *(undefined1 *)(lVar10 + (ulong)(ushort)(uVar6 + 4)) = 0;
        *(undefined1 *)(lVar10 + (ulong)(ushort)(uVar6 + 6) + 1) = 7;
        *(undefined1 *)(lVar10 + (ulong)(ushort)(uVar6 + 6)) = 0;
        uVar6 = uVar7 + 0xf;
        builtin_strncpy((char *)(lVar10 + (ulong)uVar1),"Unkn",4);
        builtin_strncpy((char *)(lVar10 + (ulong)uVar1 + 3),"nown",4);
        uVar26 = *(uint *)(param_2 + 10);
      }
      if ((uVar26 >> 2 & 1) != 0) {
        lVar12 = lVar10 + (ulong)uVar6;
        *(undefined1 *)(lVar12 + 3) = 3;
        *(undefined1 *)(lVar12 + 2) = 0;
        *(undefined1 *)(lVar12 + 1) = 0;
        *(undefined1 *)(lVar10 + (ulong)uVar6) = 0;
        uVar7 = uVar6 + 8;
        *(undefined1 *)(lVar10 + (ulong)(ushort)(uVar6 + 4) + 1) = 0x6a;
        *(undefined1 *)(lVar10 + (ulong)(ushort)(uVar6 + 4)) = 0;
        *(undefined1 *)(lVar10 + (ulong)(ushort)(uVar6 + 6) + 1) = 7;
        *(undefined1 *)(lVar10 + (ulong)(ushort)(uVar6 + 6)) = 0;
        uVar6 = uVar6 + 0xf;
        builtin_strncpy((char *)(lVar10 + (ulong)uVar7),"Unkn",4);
        builtin_strncpy((char *)(lVar10 + (ulong)uVar7 + 3),"nown",4);
        uVar26 = *(uint *)(param_2 + 10);
      }
      if ((uVar26 >> 3 & 1) != 0) {
        lVar12 = lVar10 + (ulong)uVar6;
        *(undefined1 *)(lVar12 + 3) = 4;
        *(undefined1 *)(lVar12 + 2) = 0;
        *(undefined1 *)(lVar12 + 1) = 0;
        uVar7 = uVar6 + 8;
        *(undefined1 *)(lVar10 + (ulong)uVar6) = 0;
        *(undefined1 *)(lVar10 + (ulong)(ushort)(uVar6 + 4) + 1) = 0x6a;
        *(undefined1 *)(lVar10 + (ulong)(ushort)(uVar6 + 4)) = 0;
        *(undefined1 *)(lVar10 + (ulong)(ushort)(uVar6 + 6) + 1) = 2;
        *(undefined1 *)(lVar10 + (ulong)(ushort)(uVar6 + 6)) = 0;
        uVar6 = uVar6 + 10;
        *(undefined2 *)(lVar10 + (ulong)uVar7) = 0x3330;
        uVar26 = *(uint *)(param_2 + 10);
      }
      if ((uVar26 >> 4 & 1) != 0) {
        lVar12 = lVar10 + (ulong)uVar6;
        *(undefined1 *)(lVar12 + 3) = 5;
        *(undefined1 *)(lVar12 + 2) = 0;
        *(undefined1 *)(lVar12 + 1) = 0;
        uVar7 = uVar6 + 8;
        *(undefined1 *)(lVar10 + (ulong)uVar6) = 0;
        *(undefined1 *)(lVar10 + (ulong)(ushort)(uVar6 + 4) + 1) = 0x6a;
        *(undefined1 *)(lVar10 + (ulong)(ushort)(uVar6 + 4)) = 0;
        *(undefined1 *)(lVar10 + (ulong)(ushort)(uVar6 + 6) + 1) = 2;
        *(undefined1 *)(lVar10 + (ulong)(ushort)(uVar6 + 6)) = 0;
        uVar6 = uVar6 + 10;
        *(undefined2 *)(lVar10 + (ulong)uVar7) = 0x3031;
        uVar26 = *(uint *)(param_2 + 10);
      }
      if ((uVar26 >> 5 & 1) != 0) {
        lVar12 = lVar10 + (ulong)uVar6;
        *(undefined1 *)(lVar12 + 3) = 6;
        *(undefined1 *)(lVar12 + 2) = 0;
        *(undefined1 *)(lVar12 + 1) = 0;
        uVar7 = uVar6 + 8;
        *(undefined1 *)(lVar10 + (ulong)uVar6) = 0;
        *(undefined1 *)(lVar10 + (ulong)(ushort)(uVar6 + 4) + 1) = 0x6a;
        *(undefined1 *)(lVar10 + (ulong)(ushort)(uVar6 + 4)) = 0;
        *(undefined1 *)(lVar10 + (ulong)(ushort)(uVar6 + 6) + 1) = 8;
        *(undefined1 *)(lVar10 + (ulong)(ushort)(uVar6 + 6)) = 0;
        uVar6 = uVar6 + 0x10;
        builtin_strncpy((char *)(lVar10 + (ulong)uVar7),"Pop-Rock",8);
        uVar26 = *(uint *)(param_2 + 10);
      }
      if ((uVar26 >> 6 & 1) != 0) {
        lVar12 = lVar10 + (ulong)uVar6;
        *(undefined1 *)(lVar12 + 3) = 7;
        *(undefined1 *)(lVar12 + 2) = 0;
        *(undefined1 *)(lVar12 + 1) = 0;
        *(undefined1 *)(lVar10 + (ulong)uVar6) = 0;
        uVar7 = uVar6 + 8;
        *(undefined1 *)(lVar10 + (ulong)(ushort)(uVar6 + 4) + 1) = 0x6a;
        *(undefined1 *)(lVar10 + (ulong)(ushort)(uVar6 + 4)) = 0;
        *(undefined1 *)(lVar10 + (ulong)(ushort)(uVar6 + 6) + 1) = 6;
        *(undefined1 *)(lVar10 + (ulong)(ushort)(uVar6 + 6)) = 0;
        uVar6 = uVar6 + 0xe;
        *(undefined4 *)(lVar10 + (ulong)uVar7) = 0x30303831;
        *(undefined4 *)(lVar10 + (ulong)uVar7 + 2) = 0x30303030;
        uVar26 = *(uint *)(param_2 + 10);
      }
      if ((uVar26 >> 7 & 1) != 0) {
        if (*(char *)(param_1 + 0x6cb) == '\0') goto LAB_002a0d7c;
        lVar12 = lVar10 + (ulong)uVar6;
        *(undefined1 *)(lVar12 + 1) = 0;
        uVar7 = uVar6 + 8;
        *(undefined1 *)(lVar12 + 2) = 0;
        *(undefined1 *)(lVar12 + 3) = 8;
        *(undefined1 *)(lVar10 + (ulong)uVar6) = 0;
        *(undefined1 *)(lVar10 + (ulong)(ushort)(uVar6 + 4) + 1) = 0x6a;
        *(undefined1 *)(lVar10 + (ulong)(ushort)(uVar6 + 4)) = 0;
        *(undefined1 *)(lVar10 + (ulong)(ushort)(uVar6 + 6) + 1) = 7;
        *(undefined1 *)(lVar10 + (ulong)(ushort)(uVar6 + 6)) = 0;
        bVar31 = *(byte *)(param_1 + 0x6c9);
        if (uVar21 < (uint)bVar31 * 3) {
          uVar26 = 0;
          if (bVar31 != 0) {
            uVar26 = uVar21 / bVar31;
          }
          puVar29 = (undefined4 *)(&attributesCoverArtData)[(ulong)uVar26 * 2];
          *(undefined4 *)(lVar10 + (ulong)uVar7) = *puVar29;
          *(undefined4 *)(lVar10 + (ulong)uVar7 + 3) = *(undefined4 *)((long)puVar29 + 3);
        }
        else {
          *(undefined4 *)(lVar10 + (ulong)uVar7) = 0x30303031;
          *(undefined4 *)(lVar10 + (ulong)uVar7 + 3) = 0x31303030;
        }
      }
      if (!bVar17 && uVar25 == 0) {
        uVar16 = 1;
        uVar30 = 0;
      }
    }
    else {
      sVar24 = 0x14;
      pcVar15 = (char *)CsrPmemAlloc(0x30d);
      *pcVar15 = '\0';
      do {
        sVar24 = sVar24 + -1;
        sVar14 = strlen(pcVar15);
        builtin_strncpy(pcVar15 + sVar14,"CSR Synergy BT AVRCP fragmentation test",0x28);
      } while (sVar24 != 0);
      sVar24 = (short)sVar14 + 0x31;
      uVar30 = 1;
      lVar10 = CsrPmemAlloc(sVar24);
      *(undefined1 *)(lVar10 + 5) = 1;
      *(undefined1 *)(lVar10 + 7) = 0x6a;
      *(undefined1 *)(lVar10 + 4) = 0;
      *(undefined1 *)(lVar10 + 3) = 0;
      *(undefined1 *)(lVar10 + 2) = 0;
      *(undefined1 *)(lVar10 + 6) = 0;
      sVar14 = strlen(pcVar15);
      *(char *)(lVar10 + 9) = (char)sVar14;
      sVar14 = strlen(pcVar15);
      *(char *)(lVar10 + 8) = (char)(sVar14 >> 8);
      sVar14 = strlen(pcVar15);
      memcpy((void *)(lVar10 + 10),pcVar15,sVar14);
      CsrPmemFree(pcVar15);
    }
LAB_002a0d7c:
    puVar13 = (undefined2 *)CsrPmemAlloc(0x18);
    *puVar13 = 0x10e;
    *(char *)(puVar13 + 1) = (char)param_2[1];
    *(undefined1 *)((long)puVar13 + 3) = uVar30;
    puVar13[2] = sVar24;
    uVar23 = *(undefined4 *)(param_2 + 0xe);
    *(long *)(puVar13 + 4) = lVar10;
    *(undefined1 *)(puVar13 + 10) = uVar16;
    *(undefined4 *)(puVar13 + 8) = uVar23;
    CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar13);
    break;
  case 0x8110:
    cVar5 = ap_is_log_enable();
    if ((cVar5 != '\0') && (iVar9 = get_log_level(), 1 < iVar9)) {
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
      memset(local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,
              "[%s]: [I][%s] : GOC_BT_AVRCP_TG_ADD_TO_NOW_PLAYING_IND received; sending response: %s"
              ,local_240,"goc Stack","\n");
      snprintf((char *)local_200,0x200,
               "[%s]: [I][%s] : GOC_BT_AVRCP_TG_ADD_TO_NOW_PLAYING_IND received; sending response: "
               ,local_240,"goc Stack");
      printf_file_limit_size(local_200);
    }
    bVar17 = false;
    pcVar15 = &DAT_006de1d0;
    do {
      if (((((*pcVar15 == (char)param_2[6]) && (*(char *)((long)param_2 + 0xd) == pcVar15[1])) &&
           ((char)param_2[7] == pcVar15[2])) &&
          ((*(char *)((long)param_2 + 0xf) == pcVar15[3] && ((char)param_2[8] == pcVar15[4])))) &&
         ((*(char *)((long)param_2 + 0x11) == pcVar15[5] &&
          (((char)param_2[9] == pcVar15[6] && (*(char *)((long)param_2 + 0x13) == pcVar15[7])))))) {
        bVar17 = true;
      }
      pcVar15 = pcVar15 + 0x10;
    } while (pcVar15 != &DAT_006de200);
    if (bVar17) {
LAB_002a0a48:
      cVar5 = ap_is_log_enable();
      if ((cVar5 != '\0') && (iVar9 = get_log_level(), 1 < iVar9)) {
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
        memset(local_200,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                 local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                 local_278.tm_sec,tStack_288.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : operation complete\n%s",local_240,"goc Stack","");
        snprintf((char *)local_200,0x200,"[%s]: [I][%s] : operation complete\n",local_240,
                 "goc Stack");
        printf_file_limit_size(local_200);
      }
      puVar13 = (undefined2 *)CsrPmemAlloc(8);
      uVar16 = 4;
    }
    else {
      pcVar15 = &DAT_006de160;
      do {
        if (((((*pcVar15 == '\x01') && (pcVar15[-8] == (char)param_2[6])) &&
             (*(char *)((long)param_2 + 0xd) == pcVar15[-7])) &&
            ((((char)param_2[7] == pcVar15[-6] && (*(char *)((long)param_2 + 0xf) == pcVar15[-5]))
             && (((char)param_2[8] == pcVar15[-4] &&
                 ((*(char *)((long)param_2 + 0x11) == pcVar15[-3] &&
                  ((char)param_2[9] == pcVar15[-2])))))))) &&
           (*(char *)((long)param_2 + 0x13) == pcVar15[-1])) goto LAB_002a0a48;
        pcVar15 = pcVar15 + 0x18;
      } while (pcVar15 != &DAT_006de1a8);
      cVar5 = ap_is_log_enable();
      if ((cVar5 != '\0') && (iVar9 = get_log_level(), 1 < iVar9)) {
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
        memset(local_200,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                 local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                 local_278.tm_sec,tStack_288.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : wrong UID received\n%s",local_240,"goc Stack","");
        snprintf((char *)local_200,0x200,"[%s]: [I][%s] : wrong UID received\n",local_240,
                 "goc Stack");
        printf_file_limit_size(local_200);
      }
      puVar13 = (undefined2 *)CsrPmemAlloc(8);
      uVar16 = 9;
    }
    *puVar13 = 0x112;
    *(char *)(puVar13 + 1) = (char)param_2[1];
    *(undefined4 *)(puVar13 + 2) = *(undefined4 *)(param_2 + 10);
    *(undefined1 *)((long)puVar13 + 3) = uVar16;
    CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar13);
    break;
  case 0x8111:
    cVar5 = ap_is_log_enable();
    if ((cVar5 != '\0') && (iVar9 = get_log_level(), 1 < iVar9)) {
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
      memset(local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,
              "[%s]: [I][%s] : Disp. char set indication received. Number of sets supported = 0x%02x \n%s"
              ,local_240,"goc Stack",(uint)(byte)param_2[4],"");
      snprintf((char *)local_200,0x200,
               "[%s]: [I][%s] : Disp. char set indication received. Number of sets supported = 0x%02x \n"
               ,local_240,"goc Stack",(uint)(byte)param_2[4]);
      printf_file_limit_size(local_200);
    }
    CsrPmemFree(*(undefined8 *)(param_2 + 8));
    break;
  case 0x8112:
    cVar5 = ap_is_log_enable();
    if (cVar5 == '\0') {
      return;
    }
    iVar9 = get_log_level();
    if (iVar9 < 2) {
      return;
    }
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
    memset(local_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
             local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : Inform battery status of CT: 0x%02x \n%s",local_240,"goc Stack"
            ,(uint)(byte)param_2[4],"");
    uVar19 = (ulong)(byte)param_2[4];
    pcVar15 = "[%s]: [I][%s] : Inform battery status of CT: 0x%02x \n";
    goto LAB_002a092c;
  case 0x8113:
    cVar5 = ap_is_log_enable();
    if (cVar5 == '\0') {
      return;
    }
    iVar9 = get_log_level();
    if (iVar9 < 2) {
      return;
    }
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
    memset(local_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    uVar19 = tStack_288.tv_usec / 1000;
    snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
             local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,uVar19);
    fprintf(_stdout,
            "[%s]: [I][%s] : GOC_BT_AVRCP_TG_NOTI_CFM received; type = %d\tresult = 0x%04x (0x%04x)\n%s"
            ,local_240,"goc Stack",(uint)(byte)param_2[4],(uint)param_2[5],(uint)param_2[6],"");
    uVar6 = param_2[6];
    uVar7 = param_2[5];
    uVar18 = (ulong)(byte)param_2[4];
    pcVar15 = 
    "[%s]: [I][%s] : GOC_BT_AVRCP_TG_NOTI_CFM received; type = %d\tresult = 0x%04x (0x%04x)\n";
    goto LAB_002a06e8;
  case 0x8114:
    cVar5 = ap_is_log_enable();
    if (cVar5 == '\0') {
      return;
    }
    iVar9 = get_log_level();
    if (iVar9 < 2) {
      return;
    }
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
    memset(local_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    uVar19 = tStack_288.tv_usec / 1000;
    snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
             local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,uVar19);
    fprintf(_stdout,
            "[%s]: [I][%s] : GOC_BT_AVRCP_TG_PAS_SET_CFM received; type = %u\tresult = 0x%04x (0x%04x)\n%s"
            ,local_240,"goc Stack",*(uint *)(param_2 + 2),(uint)param_2[4],(uint)param_2[5],"");
    uVar6 = param_2[5];
    uVar7 = param_2[4];
    uVar18 = (ulong)*(uint *)(param_2 + 2);
    pcVar15 = 
    "[%s]: [I][%s] : GOC_BT_AVRCP_TG_PAS_SET_CFM received; type = %u\tresult = 0x%04x (0x%04x)\n";
LAB_002a06e8:
    snprintf((char *)local_200,0x200,pcVar15,local_240,"goc Stack",uVar18,(ulong)uVar7,(ulong)uVar6,
             local_278.tm_sec,uVar19);
    printf_file_limit_size(local_200);
    break;
  case 0x8115:
    cVar5 = ap_is_log_enable();
    if ((cVar5 != '\0') && (iVar9 = get_log_level(), 1 < iVar9)) {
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
      memset(local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,
              "[%s]: [I][%s] : GOC_BT_AVRCP_TG_GET_TOTAL_NUMBER_OF_ITEMS_IND received; Scope: %d\n%s"
              ,local_240,"goc Stack",(uint)(byte)param_2[4],"");
      snprintf((char *)local_200,0x200,
               "[%s]: [I][%s] : GOC_BT_AVRCP_TG_GET_TOTAL_NUMBER_OF_ITEMS_IND received; Scope: %d\n"
               ,local_240,"goc Stack",(uint)(byte)param_2[4]);
      printf_file_limit_size(local_200);
    }
    uVar23 = 0;
    if (*(char *)(param_1 + 0x6ca) == '\0') {
      uVar23 = 3;
    }
    puVar13 = (undefined2 *)CsrPmemAlloc(0x14);
    *puVar13 = 0x113;
    *(char *)(puVar13 + 1) = (char)param_2[1];
    *(undefined4 *)(puVar13 + 2) = uVar23;
    uVar28 = *(undefined2 *)(param_1 + 0x756);
    *(undefined4 *)(puVar13 + 6) = *(undefined4 *)(param_2 + 6);
    puVar13[4] = uVar28;
    *(undefined1 *)(puVar13 + 8) = 4;
    CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar13);
    break;
  default:
    cVar5 = ap_is_log_enable();
    if (cVar5 == '\0') {
      return;
    }
    iVar9 = get_log_level();
    if (iVar9 < 1) {
      return;
    }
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
    memset(local_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
             local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : Unknown target specific AVRCP prim: 0x%04X\n%s",local_240,
            "goc Stack",(uint)*param_2,"");
    uVar19 = (ulong)*param_2;
    pcVar15 = "[%s]: [E][%s] : Unknown target specific AVRCP prim: 0x%04X\n";
LAB_002a092c:
    snprintf((char *)local_200,0x200,pcVar15,local_240,"goc Stack",uVar19);
    printf_file_limit_size(local_200);
  }
  return;
}

