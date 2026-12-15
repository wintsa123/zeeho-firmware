// 功能：功能未能确认；可见对 CsrPmemAlloc、gettimeofday 的调用。
// rea decompile_all
// name: FUN_0027d40c
// address: 0x27d40c
// body: available
// range: 0x27d40c-0x28229f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0027d40c(long param_1)

{
  ushort uVar1;
  bool bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined2 *puVar9;
  void *__dest;
  undefined8 uVar10;
  ushort uVar11;
  char *pcVar12;
  char *pcVar13;
  undefined1 uVar14;
  undefined2 uVar15;
  char *pcVar16;
  long lVar17;
  ulong uVar18;
  char *pcVar19;
  ushort *puVar20;
  long lVar21;
  uint uVar22;
  uint uVar23;
  long lVar24;
  timeval tStack_378;
  timeval local_368;
  undefined *local_358;
  undefined *puStack_350;
  undefined *local_348;
  undefined *puStack_340;
  undefined1 local_338 [12];
  int iStack_32c;
  undefined8 local_328;
  undefined *puStack_320;
  undefined *local_318;
  undefined *puStack_310;
  char *local_308;
  tm local_300;
  undefined8 uStack_2c8;
  char local_2c0 [192];
  char acStack_200 [64];
  char acStack_1c0 [448];
  
  puVar20 = *(ushort **)(param_1 + 8);
  uVar11 = *puVar20;
  switch((uint)uVar11) {
  case 0x8000:
    *(undefined1 *)(param_1 + 0x10) = 1;
    uVar22 = 0;
    *(char *)(param_1 + 0x11) = (char)puVar20[1];
    *(undefined1 *)(param_1 + 0x12) = 0;
    lVar21 = CsrPmemAlloc((ulong)(byte)puVar20[1] * 0x14f8);
    *(long *)(param_1 + 0x18) = lVar21;
    if ((char)puVar20[1] != '\0') {
      do {
        lVar17 = (ulong)(byte)uVar22 * 0x14f8;
        memset((void *)(lVar21 + lVar17),0,0x14f8);
        FUN_0027bd00(*(long *)(param_1 + 0x18) + lVar17);
        lVar21 = *(long *)(param_1 + 0x18);
        uVar18 = (ulong)uVar22;
        uVar22 = uVar22 + 1 & 0xff;
        *(undefined2 *)(lVar21 + lVar17) = *(undefined2 *)(*(long *)(puVar20 + 4) + uVar18 * 2);
      } while (uVar22 < (byte)puVar20[1]);
    }
    cVar3 = ap_is_log_enable();
    if ((cVar3 == '\0') || (iVar8 = get_log_level(), iVar8 < 2)) break;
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
    local_2c0[0xc] = '\0';
    local_2c0[0xd] = '\0';
    local_2c0[0xe] = '\0';
    local_2c0[0xf] = '\0';
    local_2c0[0x10] = '\0';
    local_2c0[0x11] = '\0';
    local_2c0[0x12] = '\0';
    local_2c0[0x13] = '\0';
    local_2c0[0x14] = '\0';
    local_2c0[0x15] = '\0';
    local_2c0[0x16] = '\0';
    local_2c0[0x17] = '\0';
    local_2c0[0x18] = '\0';
    local_2c0[0x19] = '\0';
    local_2c0[0x1a] = '\0';
    local_2c0[0x1b] = '\0';
    local_2c0[0x1c] = '\0';
    local_2c0[0x1d] = '\0';
    local_2c0[0x1e] = '\0';
    local_2c0[0x1f] = '\0';
    local_2c0[0x20] = '\0';
    local_2c0[0x21] = '\0';
    local_2c0[0x22] = '\0';
    local_2c0[0x23] = '\0';
    local_2c0[0x24] = '\0';
    local_2c0[0x25] = '\0';
    local_2c0[0x26] = '\0';
    local_2c0[0x27] = '\0';
    local_2c0[0x28] = '\0';
    local_2c0[0x29] = '\0';
    local_2c0[0x2a] = '\0';
    local_2c0[0x2b] = '\0';
    local_2c0[0x2c] = '\0';
    local_2c0[0x2d] = '\0';
    local_2c0[0x2e] = '\0';
    local_2c0[0x2f] = '\0';
    local_2c0[0x30] = '\0';
    local_2c0[0x31] = '\0';
    local_2c0[0x32] = '\0';
    local_2c0[0x33] = '\0';
    local_2c0[0x34] = '\0';
    local_2c0[0x35] = '\0';
    local_2c0[0x36] = '\0';
    local_2c0[0x37] = '\0';
    local_2c0[0x38] = '\0';
    local_2c0[0x39] = '\0';
    local_2c0[0x3a] = '\0';
    local_2c0[0x3b] = '\0';
    local_2c0[0x3c] = '\0';
    local_2c0[0x3d] = '\0';
    local_2c0[0x3e] = '\0';
    local_2c0[0x3f] = '\0';
    memset(acStack_200,0,0x200);
    gettimeofday((timeval *)local_338,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)local_338,&local_300);
    snprintf(local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_300.tm_year + 0x76c,
             local_300.tm_mon + 1,local_300.tm_mday,local_300.tm_hour,local_300.tm_min,
             local_300.tm_sec,(long)stack0xfffffffffffffcd0 / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : mapc get instance ids cfm, count=%d%s",local_2c0,"goc Stack",
            (uint)(byte)puVar20[1],"\n");
    uVar18 = (ulong)(byte)puVar20[1];
    pcVar16 = "[%s]: [I][%s] : mapc get instance ids cfm, count=%d";
    goto LAB_0027d600;
  case 0x8001:
    lVar21 = *(long *)(param_1 + 0x18);
    if (*(int *)(puVar20 + 4) == 0xd0020) {
      bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
      lVar21 = lVar21 + (ulong)bVar4 * 0x14f8;
      *(undefined4 *)(lVar21 + 8) = *(undefined4 *)(lVar21 + 4);
      *(undefined4 *)(lVar21 + 4) = 2;
      cVar3 = ap_is_log_enable();
      if ((cVar3 != '\0') && (iVar8 = get_log_level(), 0 < iVar8)) {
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
        local_2c0[0xc] = '\0';
        local_2c0[0xd] = '\0';
        local_2c0[0xe] = '\0';
        local_2c0[0xf] = '\0';
        local_2c0[0x10] = '\0';
        local_2c0[0x11] = '\0';
        local_2c0[0x12] = '\0';
        local_2c0[0x13] = '\0';
        local_2c0[0x14] = '\0';
        local_2c0[0x15] = '\0';
        local_2c0[0x16] = '\0';
        local_2c0[0x17] = '\0';
        local_2c0[0x18] = '\0';
        local_2c0[0x19] = '\0';
        local_2c0[0x1a] = '\0';
        local_2c0[0x1b] = '\0';
        local_2c0[0x1c] = '\0';
        local_2c0[0x1d] = '\0';
        local_2c0[0x1e] = '\0';
        local_2c0[0x1f] = '\0';
        local_2c0[0x20] = '\0';
        local_2c0[0x21] = '\0';
        local_2c0[0x22] = '\0';
        local_2c0[0x23] = '\0';
        local_2c0[0x24] = '\0';
        local_2c0[0x25] = '\0';
        local_2c0[0x26] = '\0';
        local_2c0[0x27] = '\0';
        local_2c0[0x28] = '\0';
        local_2c0[0x29] = '\0';
        local_2c0[0x2a] = '\0';
        local_2c0[0x2b] = '\0';
        local_2c0[0x2c] = '\0';
        local_2c0[0x2d] = '\0';
        local_2c0[0x2e] = '\0';
        local_2c0[0x2f] = '\0';
        local_2c0[0x30] = '\0';
        local_2c0[0x31] = '\0';
        local_2c0[0x32] = '\0';
        local_2c0[0x33] = '\0';
        local_2c0[0x34] = '\0';
        local_2c0[0x35] = '\0';
        local_2c0[0x36] = '\0';
        local_2c0[0x37] = '\0';
        local_2c0[0x38] = '\0';
        local_2c0[0x39] = '\0';
        local_2c0[0x3a] = '\0';
        local_2c0[0x3b] = '\0';
        local_2c0[0x3c] = '\0';
        local_2c0[0x3d] = '\0';
        local_2c0[0x3e] = '\0';
        local_2c0[0x3f] = '\0';
        memset(acStack_200,0,0x200);
        gettimeofday((timeval *)local_338,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)local_338,&local_300);
        snprintf(local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_300.tm_year + 0x76c,
                 local_300.tm_mon + 1,local_300.tm_mday,local_300.tm_hour,local_300.tm_min,
                 local_300.tm_sec,(long)stack0xfffffffffffffcd0 / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : Connection successful!\n%s",local_2c0,"goc Stack","");
        snprintf(acStack_200,0x200,"[%s]: [E][%s] : Connection successful!\n",local_2c0,"goc Stack")
        ;
        printf_file_limit_size(acStack_200);
      }
      pcVar16 = local_2c0;
      cVar3 = ap_is_log_enable();
      if ((cVar3 != '\0') && (iVar8 = get_log_level(), 0 < iVar8)) {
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
        local_2c0[0xc] = '\0';
        local_2c0[0xd] = '\0';
        local_2c0[0xe] = '\0';
        local_2c0[0xf] = '\0';
        local_2c0[0x10] = '\0';
        local_2c0[0x11] = '\0';
        local_2c0[0x12] = '\0';
        local_2c0[0x13] = '\0';
        local_2c0[0x14] = '\0';
        local_2c0[0x15] = '\0';
        local_2c0[0x16] = '\0';
        local_2c0[0x17] = '\0';
        local_2c0[0x18] = '\0';
        local_2c0[0x19] = '\0';
        local_2c0[0x1a] = '\0';
        local_2c0[0x1b] = '\0';
        local_2c0[0x1c] = '\0';
        local_2c0[0x1d] = '\0';
        local_2c0[0x1e] = '\0';
        local_2c0[0x1f] = '\0';
        local_2c0[0x20] = '\0';
        local_2c0[0x21] = '\0';
        local_2c0[0x22] = '\0';
        local_2c0[0x23] = '\0';
        local_2c0[0x24] = '\0';
        local_2c0[0x25] = '\0';
        local_2c0[0x26] = '\0';
        local_2c0[0x27] = '\0';
        local_2c0[0x28] = '\0';
        local_2c0[0x29] = '\0';
        local_2c0[0x2a] = '\0';
        local_2c0[0x2b] = '\0';
        local_2c0[0x2c] = '\0';
        local_2c0[0x2d] = '\0';
        local_2c0[0x2e] = '\0';
        local_2c0[0x2f] = '\0';
        local_2c0[0x30] = '\0';
        local_2c0[0x31] = '\0';
        local_2c0[0x32] = '\0';
        local_2c0[0x33] = '\0';
        local_2c0[0x34] = '\0';
        local_2c0[0x35] = '\0';
        local_2c0[0x36] = '\0';
        local_2c0[0x37] = '\0';
        local_2c0[0x38] = '\0';
        local_2c0[0x39] = '\0';
        local_2c0[0x3a] = '\0';
        local_2c0[0x3b] = '\0';
        local_2c0[0x3c] = '\0';
        local_2c0[0x3d] = '\0';
        local_2c0[0x3e] = '\0';
        local_2c0[0x3f] = '\0';
        memset(acStack_200,0,0x200);
        gettimeofday((timeval *)local_338,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)local_338,&local_300);
        snprintf(pcVar16,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_300.tm_year + 0x76c,
                 local_300.tm_mon + 1,local_300.tm_mday,local_300.tm_hour,local_300.tm_min,
                 local_300.tm_sec,(long)stack0xfffffffffffffcd0 / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : Service name: \"%s\" \nMASInstanceId: \"%d\"%s",pcVar16,
                "goc Stack",(char *)(puVar20 + 10),(uint)(byte)puVar20[2],"\n");
        snprintf(acStack_200,0x200,"[%s]: [E][%s] : Service name: \"%s\" \nMASInstanceId: \"%d\"",
                 pcVar16,"goc Stack",(char *)(puVar20 + 10),(uint)(byte)puVar20[2]);
        printf_file_limit_size(acStack_200);
      }
      bVar4 = *(byte *)((long)puVar20 + 5);
      local_338._0_8_ = PTR_s_EMAIL_006efb28;
      stack0xfffffffffffffcd0 = PTR_s_SMS_GSM_006efb30;
      local_328 = PTR_s_SMS_CDMA_006efb38;
      puStack_320 = PTR_DAT_006efb40;
      local_318 = PTR_s_IM_005f5dc8_0x18_006efb48;
      puStack_310 = PTR_s_Unknown_006efb50;
      cVar3 = ap_is_log_enable();
      if ((cVar3 != '\0') && (iVar8 = get_log_level(), 0 < iVar8)) {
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
        local_2c0[0xc] = '\0';
        local_2c0[0xd] = '\0';
        local_2c0[0xe] = '\0';
        local_2c0[0xf] = '\0';
        local_2c0[0x10] = '\0';
        local_2c0[0x11] = '\0';
        local_2c0[0x12] = '\0';
        local_2c0[0x13] = '\0';
        local_2c0[0x14] = '\0';
        local_2c0[0x15] = '\0';
        local_2c0[0x16] = '\0';
        local_2c0[0x17] = '\0';
        local_2c0[0x18] = '\0';
        local_2c0[0x19] = '\0';
        local_2c0[0x1a] = '\0';
        local_2c0[0x1b] = '\0';
        local_2c0[0x1c] = '\0';
        local_2c0[0x1d] = '\0';
        local_2c0[0x1e] = '\0';
        local_2c0[0x1f] = '\0';
        local_2c0[0x20] = '\0';
        local_2c0[0x21] = '\0';
        local_2c0[0x22] = '\0';
        local_2c0[0x23] = '\0';
        local_2c0[0x24] = '\0';
        local_2c0[0x25] = '\0';
        local_2c0[0x26] = '\0';
        local_2c0[0x27] = '\0';
        local_2c0[0x28] = '\0';
        local_2c0[0x29] = '\0';
        local_2c0[0x2a] = '\0';
        local_2c0[0x2b] = '\0';
        local_2c0[0x2c] = '\0';
        local_2c0[0x2d] = '\0';
        local_2c0[0x2e] = '\0';
        local_2c0[0x2f] = '\0';
        local_2c0[0x30] = '\0';
        local_2c0[0x31] = '\0';
        local_2c0[0x32] = '\0';
        local_2c0[0x33] = '\0';
        local_2c0[0x34] = '\0';
        local_2c0[0x35] = '\0';
        local_2c0[0x36] = '\0';
        local_2c0[0x37] = '\0';
        local_2c0[0x38] = '\0';
        local_2c0[0x39] = '\0';
        local_2c0[0x3a] = '\0';
        local_2c0[0x3b] = '\0';
        local_2c0[0x3c] = '\0';
        local_2c0[0x3d] = '\0';
        local_2c0[0x3e] = '\0';
        local_2c0[0x3f] = '\0';
        memset(acStack_200,0,0x200);
        gettimeofday(&local_368,(__timezone_ptr_t)0x0);
        localtime_r(&local_368.tv_sec,&local_300);
        snprintf(pcVar16,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_300.tm_year + 0x76c,
                 local_300.tm_mon + 1,local_300.tm_mday,local_300.tm_hour,local_300.tm_min,
                 local_300.tm_sec,local_368.tv_usec / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : \n\nSupported Messages: %s",pcVar16,"goc Stack","\n");
        snprintf(acStack_200,0x200,"[%s]: [E][%s] : \n\nSupported Messages: ",pcVar16,"goc Stack");
        printf_file_limit_size(acStack_200);
      }
      lVar21 = 0;
      bVar5 = 1;
      do {
        if ((((bVar5 & bVar4) != 0) && (cVar3 = ap_is_log_enable(), cVar3 != '\0')) &&
           (iVar8 = get_log_level(), 0 < iVar8)) {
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
          local_2c0[0xc] = '\0';
          local_2c0[0xd] = '\0';
          local_2c0[0xe] = '\0';
          local_2c0[0xf] = '\0';
          local_2c0[0x10] = '\0';
          local_2c0[0x11] = '\0';
          local_2c0[0x12] = '\0';
          local_2c0[0x13] = '\0';
          local_2c0[0x14] = '\0';
          local_2c0[0x15] = '\0';
          local_2c0[0x16] = '\0';
          local_2c0[0x17] = '\0';
          local_2c0[0x18] = '\0';
          local_2c0[0x19] = '\0';
          local_2c0[0x1a] = '\0';
          local_2c0[0x1b] = '\0';
          local_2c0[0x1c] = '\0';
          local_2c0[0x1d] = '\0';
          local_2c0[0x1e] = '\0';
          local_2c0[0x1f] = '\0';
          local_2c0[0x20] = '\0';
          local_2c0[0x21] = '\0';
          local_2c0[0x22] = '\0';
          local_2c0[0x23] = '\0';
          local_2c0[0x24] = '\0';
          local_2c0[0x25] = '\0';
          local_2c0[0x26] = '\0';
          local_2c0[0x27] = '\0';
          local_2c0[0x28] = '\0';
          local_2c0[0x29] = '\0';
          local_2c0[0x2a] = '\0';
          local_2c0[0x2b] = '\0';
          local_2c0[0x2c] = '\0';
          local_2c0[0x2d] = '\0';
          local_2c0[0x2e] = '\0';
          local_2c0[0x2f] = '\0';
          local_2c0[0x30] = '\0';
          local_2c0[0x31] = '\0';
          local_2c0[0x32] = '\0';
          local_2c0[0x33] = '\0';
          local_2c0[0x34] = '\0';
          local_2c0[0x35] = '\0';
          local_2c0[0x36] = '\0';
          local_2c0[0x37] = '\0';
          local_2c0[0x38] = '\0';
          local_2c0[0x39] = '\0';
          local_2c0[0x3a] = '\0';
          local_2c0[0x3b] = '\0';
          local_2c0[0x3c] = '\0';
          local_2c0[0x3d] = '\0';
          local_2c0[0x3e] = '\0';
          local_2c0[0x3f] = '\0';
          memset(acStack_200,0,0x200);
          gettimeofday(&local_368,(__timezone_ptr_t)0x0);
          localtime_r(&local_368.tv_sec,&local_300);
          snprintf(pcVar16,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_300.tm_year + 0x76c,
                   local_300.tm_mon + 1,local_300.tm_mday,local_300.tm_hour,local_300.tm_min,
                   local_300.tm_sec,local_368.tv_usec / 1000);
          pcVar12 = *(char **)(local_338 + lVar21);
          fprintf(_stderr,"[%s]: [E][%s] : \"%s\", %s",pcVar16,"goc Stack",pcVar12,"\n");
          snprintf(acStack_200,0x200,"[%s]: [E][%s] : \"%s\", ",pcVar16,"goc Stack",pcVar12);
          printf_file_limit_size(acStack_200);
        }
        lVar21 = lVar21 + 8;
        bVar5 = bVar5 << 1;
      } while (lVar21 != 0x40);
      uVar22 = *(uint *)(puVar20 + 8);
      memcpy(pcVar16,&PTR_s_Notification_Registration_006efb58,0xc0);
      cVar3 = ap_is_log_enable();
      if ((cVar3 != '\0') && (iVar8 = get_log_level(), 0 < iVar8)) {
        local_300.tm_mon = 0;
        local_300.tm_year = 0;
        local_300.tm_wday = 0;
        local_300.tm_yday = 0;
        local_300.tm_sec = 0;
        local_300.tm_min = 0;
        local_300.tm_hour = 0;
        local_300.tm_mday = 0;
        local_300.tm_isdst = 0;
        local_300._36_4_ = 0;
        local_300.tm_gmtoff = 0;
        local_300.tm_zone = (char *)0x0;
        uStack_2c8 = 0;
        memset(acStack_200,0,0x200);
        gettimeofday(&local_368,(__timezone_ptr_t)0x0);
        localtime_r(&local_368.tv_sec,(tm *)local_338);
        snprintf((char *)&local_300,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_328._4_4_ + 0x76c,(int)local_328 + 1,iStack_32c,local_338._8_4_,
                 local_338._4_4_,local_338._0_4_,local_368.tv_usec / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : \n\nSupported Features: \n%s",(char *)&local_300,
                "goc Stack","");
        snprintf(acStack_200,0x200,"[%s]: [E][%s] : \n\nSupported Features: \n",(char *)&local_300,
                 "goc Stack");
        printf_file_limit_size(acStack_200);
      }
      uVar23 = 1;
      do {
        if ((((uVar23 & (uVar22 ^ 0xffffffff)) == 0) && (cVar3 = ap_is_log_enable(), cVar3 != '\0'))
           && (iVar8 = get_log_level(), 0 < iVar8)) {
          local_300.tm_sec = 0;
          local_300.tm_min = 0;
          local_300.tm_hour = 0;
          local_300.tm_mday = 0;
          local_300.tm_mon = 0;
          local_300.tm_year = 0;
          local_300.tm_wday = 0;
          local_300.tm_yday = 0;
          local_300.tm_isdst = 0;
          local_300._36_4_ = 0;
          local_300.tm_gmtoff = 0;
          local_300.tm_zone = (char *)0x0;
          uStack_2c8 = 0;
          memset(acStack_200,0,0x200);
          gettimeofday(&local_368,(__timezone_ptr_t)0x0);
          localtime_r(&local_368.tv_sec,(tm *)local_338);
          snprintf((char *)&local_300,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_328._4_4_ + 0x76c,(int)local_328 + 1,iStack_32c,local_338._8_4_,
                   local_338._4_4_,local_338._0_4_,local_368.tv_usec / 1000);
          pcVar12 = *(char **)pcVar16;
          fprintf(_stderr,"[%s]: [E][%s] :                     \"%s\"\n%s",(char *)&local_300,
                  "goc Stack",pcVar12,"");
          snprintf(acStack_200,0x200,"[%s]: [E][%s] :                     \"%s\"\n",
                   (char *)&local_300,"goc Stack",pcVar12);
          printf_file_limit_size(acStack_200);
        }
        pcVar16 = pcVar16 + 8;
        uVar23 = uVar23 << 1;
      } while (pcVar16 != acStack_1c0);
      lVar17 = *(long *)(param_1 + 0x18);
      bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
      uVar11 = puVar20[1];
      lVar21 = *(long *)(param_1 + 0x18);
      *(undefined4 *)(lVar17 + (ulong)bVar4 * 0x14f8 + 0x14) = *(undefined4 *)(puVar20 + 6);
      bVar4 = getMapcInstanceNumber(param_1,uVar11);
      *(undefined4 *)(lVar21 + (ulong)bVar4 * 0x14f8 + 0x10c) = 0x7fff;
    }
    else {
      bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
      lVar21 = lVar21 + (ulong)bVar4 * 0x14f8;
      *(undefined4 *)(lVar21 + 8) = *(undefined4 *)(lVar21 + 4);
      *(undefined4 *)(lVar21 + 4) = 0;
      cVar3 = ap_is_log_enable();
      if ((cVar3 != '\0') && (iVar8 = get_log_level(), 0 < iVar8)) {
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
        local_2c0[0xc] = '\0';
        local_2c0[0xd] = '\0';
        local_2c0[0xe] = '\0';
        local_2c0[0xf] = '\0';
        local_2c0[0x10] = '\0';
        local_2c0[0x11] = '\0';
        local_2c0[0x12] = '\0';
        local_2c0[0x13] = '\0';
        local_2c0[0x14] = '\0';
        local_2c0[0x15] = '\0';
        local_2c0[0x16] = '\0';
        local_2c0[0x17] = '\0';
        local_2c0[0x18] = '\0';
        local_2c0[0x19] = '\0';
        local_2c0[0x1a] = '\0';
        local_2c0[0x1b] = '\0';
        local_2c0[0x1c] = '\0';
        local_2c0[0x1d] = '\0';
        local_2c0[0x1e] = '\0';
        local_2c0[0x1f] = '\0';
        local_2c0[0x20] = '\0';
        local_2c0[0x21] = '\0';
        local_2c0[0x22] = '\0';
        local_2c0[0x23] = '\0';
        local_2c0[0x24] = '\0';
        local_2c0[0x25] = '\0';
        local_2c0[0x26] = '\0';
        local_2c0[0x27] = '\0';
        local_2c0[0x28] = '\0';
        local_2c0[0x29] = '\0';
        local_2c0[0x2a] = '\0';
        local_2c0[0x2b] = '\0';
        local_2c0[0x2c] = '\0';
        local_2c0[0x2d] = '\0';
        local_2c0[0x2e] = '\0';
        local_2c0[0x2f] = '\0';
        local_2c0[0x30] = '\0';
        local_2c0[0x31] = '\0';
        local_2c0[0x32] = '\0';
        local_2c0[0x33] = '\0';
        local_2c0[0x34] = '\0';
        local_2c0[0x35] = '\0';
        local_2c0[0x36] = '\0';
        local_2c0[0x37] = '\0';
        local_2c0[0x38] = '\0';
        local_2c0[0x39] = '\0';
        local_2c0[0x3a] = '\0';
        local_2c0[0x3b] = '\0';
        local_2c0[0x3c] = '\0';
        local_2c0[0x3d] = '\0';
        local_2c0[0x3e] = '\0';
        local_2c0[0x3f] = '\0';
        memset(acStack_200,0,0x200);
        gettimeofday((timeval *)local_338,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)local_338,&local_300);
        snprintf(local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_300.tm_year + 0x76c,
                 local_300.tm_mon + 1,local_300.tm_mday,local_300.tm_hour,local_300.tm_min,
                 local_300.tm_sec,(long)stack0xfffffffffffffcd0 / 1000);
        fprintf(_stderr,
                "[%s]: [E][%s] : Could not connect, resultCode = 0x%04x, resultSupplier = 0x%04X\n%s"
                ,local_2c0,"goc Stack",(uint)puVar20[4],(uint)puVar20[5],"");
        snprintf(acStack_200,0x200,
                 "[%s]: [E][%s] : Could not connect, resultCode = 0x%04x, resultSupplier = 0x%04X\n"
                 ,local_2c0,"goc Stack",(uint)puVar20[4],(uint)puVar20[5]);
        printf_file_limit_size(acStack_200);
      }
      lVar21 = *(long *)(param_1 + 0x18);
      bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
      *(undefined4 *)(lVar21 + (ulong)bVar4 * 0x14f8 + 0x14) = 0;
    }
    handleMapcConnectCfm(puVar20);
    break;
  case 0x8002:
    lVar21 = *(long *)(param_1 + 0x18);
    bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
    *(undefined1 *)(lVar21 + (ulong)bVar4 * 0x14f8 + 0x8c) = 0;
    handleMapcDisconnectInd(puVar20);
    lVar21 = *(long *)(param_1 + 0x18);
    bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
    FUN_0027bd00(lVar21 + (ulong)bVar4 * 0x14f8);
    break;
  case 0x8003:
    lVar17 = *(long *)(param_1 + 0x18);
    lVar21 = 0;
    iVar8 = 0;
    bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
    uVar11 = puVar20[8];
    lVar17 = lVar17 + (ulong)bVar4 * 0x14f8;
    *(undefined4 *)(lVar17 + 8) = *(undefined4 *)(lVar17 + 4);
    *(undefined4 *)(lVar17 + 4) = 0xf;
    if (uVar11 != 0) {
      do {
        cVar3 = ap_is_log_enable();
        if ((cVar3 != '\0') && (iVar7 = get_log_level(), 0 < iVar7)) {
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
          local_2c0[0xc] = '\0';
          local_2c0[0xd] = '\0';
          local_2c0[0xe] = '\0';
          local_2c0[0xf] = '\0';
          local_2c0[0x10] = '\0';
          local_2c0[0x11] = '\0';
          local_2c0[0x12] = '\0';
          local_2c0[0x13] = '\0';
          local_2c0[0x14] = '\0';
          local_2c0[0x15] = '\0';
          local_2c0[0x16] = '\0';
          local_2c0[0x17] = '\0';
          local_2c0[0x18] = '\0';
          local_2c0[0x19] = '\0';
          local_2c0[0x1a] = '\0';
          local_2c0[0x1b] = '\0';
          local_2c0[0x1c] = '\0';
          local_2c0[0x1d] = '\0';
          local_2c0[0x1e] = '\0';
          local_2c0[0x1f] = '\0';
          local_2c0[0x20] = '\0';
          local_2c0[0x21] = '\0';
          local_2c0[0x22] = '\0';
          local_2c0[0x23] = '\0';
          local_2c0[0x24] = '\0';
          local_2c0[0x25] = '\0';
          local_2c0[0x26] = '\0';
          local_2c0[0x27] = '\0';
          local_2c0[0x28] = '\0';
          local_2c0[0x29] = '\0';
          local_2c0[0x2a] = '\0';
          local_2c0[0x2b] = '\0';
          local_2c0[0x2c] = '\0';
          local_2c0[0x2d] = '\0';
          local_2c0[0x2e] = '\0';
          local_2c0[0x2f] = '\0';
          local_2c0[0x30] = '\0';
          local_2c0[0x31] = '\0';
          local_2c0[0x32] = '\0';
          local_2c0[0x33] = '\0';
          local_2c0[0x34] = '\0';
          local_2c0[0x35] = '\0';
          local_2c0[0x36] = '\0';
          local_2c0[0x37] = '\0';
          local_2c0[0x38] = '\0';
          local_2c0[0x39] = '\0';
          local_2c0[0x3a] = '\0';
          local_2c0[0x3b] = '\0';
          local_2c0[0x3c] = '\0';
          local_2c0[0x3d] = '\0';
          local_2c0[0x3e] = '\0';
          local_2c0[0x3f] = '\0';
          memset(acStack_200,0,0x200);
          gettimeofday((timeval *)local_338,(__timezone_ptr_t)0x0);
          localtime_r((time_t *)local_338,&local_300);
          snprintf(local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_300.tm_year + 0x76c,
                   local_300.tm_mon + 1,local_300.tm_mday,local_300.tm_hour,local_300.tm_min,
                   local_300.tm_sec,(long)stack0xfffffffffffffcd0 / 1000);
          pcVar16 = (char *)(*(long *)(puVar20 + 4) + lVar21);
          fprintf(_stderr,
                  "[%s]: [E][%s] : Entry: %d, Service name: %s, MASInstanceId: %d, supportedMessages: 0x%02X\n%s"
                  ,local_2c0,"goc Stack",iVar8,pcVar16,(uint)(byte)pcVar16[0x33],
                  (uint)(byte)pcVar16[0x34],"");
          pcVar16 = (char *)(*(long *)(puVar20 + 4) + lVar21);
          snprintf(acStack_200,0x200,
                   "[%s]: [E][%s] : Entry: %d, Service name: %s, MASInstanceId: %d, supportedMessages: 0x%02X\n"
                   ,local_2c0,"goc Stack",iVar8,pcVar16,(uint)(byte)pcVar16[0x33],
                   (uint)(byte)pcVar16[0x34]);
          printf_file_limit_size(acStack_200);
        }
        iVar8 = iVar8 + 1;
        lVar21 = lVar21 + 0x3c;
      } while (iVar8 < (int)(uint)puVar20[8]);
    }
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar8 = get_log_level(), 0 < iVar8)) {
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
      local_2c0[0xc] = '\0';
      local_2c0[0xd] = '\0';
      local_2c0[0xe] = '\0';
      local_2c0[0xf] = '\0';
      local_2c0[0x10] = '\0';
      local_2c0[0x11] = '\0';
      local_2c0[0x12] = '\0';
      local_2c0[0x13] = '\0';
      local_2c0[0x14] = '\0';
      local_2c0[0x15] = '\0';
      local_2c0[0x16] = '\0';
      local_2c0[0x17] = '\0';
      local_2c0[0x18] = '\0';
      local_2c0[0x19] = '\0';
      local_2c0[0x1a] = '\0';
      local_2c0[0x1b] = '\0';
      local_2c0[0x1c] = '\0';
      local_2c0[0x1d] = '\0';
      local_2c0[0x1e] = '\0';
      local_2c0[0x1f] = '\0';
      local_2c0[0x20] = '\0';
      local_2c0[0x21] = '\0';
      local_2c0[0x22] = '\0';
      local_2c0[0x23] = '\0';
      local_2c0[0x24] = '\0';
      local_2c0[0x25] = '\0';
      local_2c0[0x26] = '\0';
      local_2c0[0x27] = '\0';
      local_2c0[0x28] = '\0';
      local_2c0[0x29] = '\0';
      local_2c0[0x2a] = '\0';
      local_2c0[0x2b] = '\0';
      local_2c0[0x2c] = '\0';
      local_2c0[0x2d] = '\0';
      local_2c0[0x2e] = '\0';
      local_2c0[0x2f] = '\0';
      local_2c0[0x30] = '\0';
      local_2c0[0x31] = '\0';
      local_2c0[0x32] = '\0';
      local_2c0[0x33] = '\0';
      local_2c0[0x34] = '\0';
      local_2c0[0x35] = '\0';
      local_2c0[0x36] = '\0';
      local_2c0[0x37] = '\0';
      local_2c0[0x38] = '\0';
      local_2c0[0x39] = '\0';
      local_2c0[0x3a] = '\0';
      local_2c0[0x3b] = '\0';
      local_2c0[0x3c] = '\0';
      local_2c0[0x3d] = '\0';
      local_2c0[0x3e] = '\0';
      local_2c0[0x3f] = '\0';
      memset(acStack_200,0,0x200);
      gettimeofday((timeval *)local_338,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)local_338,&local_300);
      snprintf(local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_300.tm_year + 0x76c,
               local_300.tm_mon + 1,local_300.tm_mday,local_300.tm_hour,local_300.tm_min,
               local_300.tm_sec,(long)stack0xfffffffffffffcd0 / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : selecting Entry number %d MAS instance to connect%s",
              local_2c0,"goc Stack",0,"\n");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : selecting Entry number %d MAS instance to connect"
               ,local_2c0,"goc Stack",0);
      printf_file_limit_size(acStack_200);
    }
    puVar9 = (undefined2 *)CsrPmemAlloc(4);
    *(undefined1 *)(puVar9 + 1) = 1;
    *puVar9 = 4;
    *(undefined1 *)((long)puVar9 + 3) = *(undefined1 *)(*(long *)(puVar20 + 4) + 0x33);
    CsrSchedMessagePut(*(undefined2 *)
                        (*(long *)(param_1 + 0x18) + (ulong)*(byte *)(param_1 + 0x12) * 0x14f8),300,
                       puVar9);
    CsrPmemFree(*(undefined8 *)(puVar20 + 4));
    puVar20[4] = 0;
    puVar20[5] = 0;
    puVar20[6] = 0;
    puVar20[7] = 0;
    puVar20[8] = 0;
    lVar21 = *(long *)(param_1 + 0x18) + (ulong)*(byte *)(param_1 + 0x12) * 0x14f8;
    *(undefined4 *)(lVar21 + 8) = *(undefined4 *)(lVar21 + 4);
    *(undefined4 *)(lVar21 + 4) = 1;
    break;
  case 0x8004:
  case 0x8005:
  case 0x8006:
    lVar21 = *(long *)(param_1 + 0x18);
    bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
    lVar21 = lVar21 + (ulong)bVar4 * 0x14f8;
    lVar17 = *(long *)(param_1 + 0x18);
    *(undefined4 *)(lVar21 + 8) = *(undefined4 *)(lVar21 + 4);
    *(undefined4 *)(lVar21 + 4) = 2;
    if ((char)puVar20[2] == ' ') {
      bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
      if (*(long *)(lVar17 + (ulong)bVar4 * 0x14f8 + 0x50) != 0) {
        lVar21 = *(long *)(param_1 + 0x18);
        bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
        CsrPmemFree(*(undefined8 *)(lVar21 + (ulong)bVar4 * 0x14f8 + 0x48));
        lVar21 = *(long *)(param_1 + 0x18);
        bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
        lVar24 = *(long *)(param_1 + 0x18);
        bVar5 = getMapcInstanceNumber(param_1,puVar20[1]);
        uVar11 = puVar20[1];
        lVar17 = *(long *)(param_1 + 0x18);
        *(undefined8 *)(lVar21 + (ulong)bVar4 * 0x14f8 + 0x48) =
             *(undefined8 *)(lVar24 + (ulong)bVar5 * 0x14f8 + 0x50);
        bVar4 = getMapcInstanceNumber(param_1,uVar11);
        *(undefined8 *)(lVar17 + (ulong)bVar4 * 0x14f8 + 0x50) = 0;
      }
      cVar3 = ap_is_log_enable();
      if ((cVar3 != '\0') && (iVar8 = get_log_level(), 0 < iVar8)) {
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
        local_2c0[0xc] = '\0';
        local_2c0[0xd] = '\0';
        local_2c0[0xe] = '\0';
        local_2c0[0xf] = '\0';
        local_2c0[0x10] = '\0';
        local_2c0[0x11] = '\0';
        local_2c0[0x12] = '\0';
        local_2c0[0x13] = '\0';
        local_2c0[0x14] = '\0';
        local_2c0[0x15] = '\0';
        local_2c0[0x16] = '\0';
        local_2c0[0x17] = '\0';
        local_2c0[0x18] = '\0';
        local_2c0[0x19] = '\0';
        local_2c0[0x1a] = '\0';
        local_2c0[0x1b] = '\0';
        local_2c0[0x1c] = '\0';
        local_2c0[0x1d] = '\0';
        local_2c0[0x1e] = '\0';
        local_2c0[0x1f] = '\0';
        local_2c0[0x20] = '\0';
        local_2c0[0x21] = '\0';
        local_2c0[0x22] = '\0';
        local_2c0[0x23] = '\0';
        local_2c0[0x24] = '\0';
        local_2c0[0x25] = '\0';
        local_2c0[0x26] = '\0';
        local_2c0[0x27] = '\0';
        local_2c0[0x28] = '\0';
        local_2c0[0x29] = '\0';
        local_2c0[0x2a] = '\0';
        local_2c0[0x2b] = '\0';
        local_2c0[0x2c] = '\0';
        local_2c0[0x2d] = '\0';
        local_2c0[0x2e] = '\0';
        local_2c0[0x2f] = '\0';
        local_2c0[0x30] = '\0';
        local_2c0[0x31] = '\0';
        local_2c0[0x32] = '\0';
        local_2c0[0x33] = '\0';
        local_2c0[0x34] = '\0';
        local_2c0[0x35] = '\0';
        local_2c0[0x36] = '\0';
        local_2c0[0x37] = '\0';
        local_2c0[0x38] = '\0';
        local_2c0[0x39] = '\0';
        local_2c0[0x3a] = '\0';
        local_2c0[0x3b] = '\0';
        local_2c0[0x3c] = '\0';
        local_2c0[0x3d] = '\0';
        local_2c0[0x3e] = '\0';
        local_2c0[0x3f] = '\0';
        memset(acStack_200,0,0x200);
        gettimeofday((timeval *)local_338,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)local_338,&local_300);
        snprintf(local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_300.tm_year + 0x76c,
                 local_300.tm_mon + 1,local_300.tm_mday,local_300.tm_hour,local_300.tm_min,
                 local_300.tm_sec,(long)stack0xfffffffffffffcd0 / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : Successfully changed directory\n%s",local_2c0,"goc Stack",
                "");
        snprintf(acStack_200,0x200,"[%s]: [E][%s] : Successfully changed directory\n",local_2c0,
                 "goc Stack");
        printf_file_limit_size(acStack_200);
      }
    }
    else {
      bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
      CsrPmemFree(*(undefined8 *)(lVar17 + (ulong)bVar4 * 0x14f8 + 0x50));
      cVar3 = ap_is_log_enable();
      if ((cVar3 != '\0') && (iVar8 = get_log_level(), 0 < iVar8)) {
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
        local_2c0[0xc] = '\0';
        local_2c0[0xd] = '\0';
        local_2c0[0xe] = '\0';
        local_2c0[0xf] = '\0';
        local_2c0[0x10] = '\0';
        local_2c0[0x11] = '\0';
        local_2c0[0x12] = '\0';
        local_2c0[0x13] = '\0';
        local_2c0[0x14] = '\0';
        local_2c0[0x15] = '\0';
        local_2c0[0x16] = '\0';
        local_2c0[0x17] = '\0';
        local_2c0[0x18] = '\0';
        local_2c0[0x19] = '\0';
        local_2c0[0x1a] = '\0';
        local_2c0[0x1b] = '\0';
        local_2c0[0x1c] = '\0';
        local_2c0[0x1d] = '\0';
        local_2c0[0x1e] = '\0';
        local_2c0[0x1f] = '\0';
        local_2c0[0x20] = '\0';
        local_2c0[0x21] = '\0';
        local_2c0[0x22] = '\0';
        local_2c0[0x23] = '\0';
        local_2c0[0x24] = '\0';
        local_2c0[0x25] = '\0';
        local_2c0[0x26] = '\0';
        local_2c0[0x27] = '\0';
        local_2c0[0x28] = '\0';
        local_2c0[0x29] = '\0';
        local_2c0[0x2a] = '\0';
        local_2c0[0x2b] = '\0';
        local_2c0[0x2c] = '\0';
        local_2c0[0x2d] = '\0';
        local_2c0[0x2e] = '\0';
        local_2c0[0x2f] = '\0';
        local_2c0[0x30] = '\0';
        local_2c0[0x31] = '\0';
        local_2c0[0x32] = '\0';
        local_2c0[0x33] = '\0';
        local_2c0[0x34] = '\0';
        local_2c0[0x35] = '\0';
        local_2c0[0x36] = '\0';
        local_2c0[0x37] = '\0';
        local_2c0[0x38] = '\0';
        local_2c0[0x39] = '\0';
        local_2c0[0x3a] = '\0';
        local_2c0[0x3b] = '\0';
        local_2c0[0x3c] = '\0';
        local_2c0[0x3d] = '\0';
        local_2c0[0x3e] = '\0';
        local_2c0[0x3f] = '\0';
        memset(acStack_200,0,0x200);
        gettimeofday((timeval *)local_338,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)local_338,&local_300);
        snprintf(local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_300.tm_year + 0x76c,
                 local_300.tm_mon + 1,local_300.tm_mday,local_300.tm_hour,local_300.tm_min,
                 local_300.tm_sec,(long)stack0xfffffffffffffcd0 / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : Set folder failed, OBEX error code 0x%04x\n%s",local_2c0,
                "goc Stack",(uint)(byte)puVar20[2],"");
        snprintf(acStack_200,0x200,"[%s]: [E][%s] : Set folder failed, OBEX error code 0x%04x\n",
                 local_2c0,"goc Stack",(uint)(byte)puVar20[2]);
        printf_file_limit_size(acStack_200);
      }
    }
    handleMapcSetFolderCfm(puVar20);
    break;
  case 0x8007:
    lVar21 = *(long *)(param_1 + 0x18);
    bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
    FUN_0027cd74(lVar21 + (ulong)bVar4 * 0x14f8,*(long *)(puVar20 + 8) + (ulong)puVar20[4],
                 puVar20[5]);
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar8 = get_log_level(), 0 < iVar8)) {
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
      local_2c0[0xc] = '\0';
      local_2c0[0xd] = '\0';
      local_2c0[0xe] = '\0';
      local_2c0[0xf] = '\0';
      local_2c0[0x10] = '\0';
      local_2c0[0x11] = '\0';
      local_2c0[0x12] = '\0';
      local_2c0[0x13] = '\0';
      local_2c0[0x14] = '\0';
      local_2c0[0x15] = '\0';
      local_2c0[0x16] = '\0';
      local_2c0[0x17] = '\0';
      local_2c0[0x18] = '\0';
      local_2c0[0x19] = '\0';
      local_2c0[0x1a] = '\0';
      local_2c0[0x1b] = '\0';
      local_2c0[0x1c] = '\0';
      local_2c0[0x1d] = '\0';
      local_2c0[0x1e] = '\0';
      local_2c0[0x1f] = '\0';
      local_2c0[0x20] = '\0';
      local_2c0[0x21] = '\0';
      local_2c0[0x22] = '\0';
      local_2c0[0x23] = '\0';
      local_2c0[0x24] = '\0';
      local_2c0[0x25] = '\0';
      local_2c0[0x26] = '\0';
      local_2c0[0x27] = '\0';
      local_2c0[0x28] = '\0';
      local_2c0[0x29] = '\0';
      local_2c0[0x2a] = '\0';
      local_2c0[0x2b] = '\0';
      local_2c0[0x2c] = '\0';
      local_2c0[0x2d] = '\0';
      local_2c0[0x2e] = '\0';
      local_2c0[0x2f] = '\0';
      local_2c0[0x30] = '\0';
      local_2c0[0x31] = '\0';
      local_2c0[0x32] = '\0';
      local_2c0[0x33] = '\0';
      local_2c0[0x34] = '\0';
      local_2c0[0x35] = '\0';
      local_2c0[0x36] = '\0';
      local_2c0[0x37] = '\0';
      local_2c0[0x38] = '\0';
      local_2c0[0x39] = '\0';
      local_2c0[0x3a] = '\0';
      local_2c0[0x3b] = '\0';
      local_2c0[0x3c] = '\0';
      local_2c0[0x3d] = '\0';
      local_2c0[0x3e] = '\0';
      local_2c0[0x3f] = '\0';
      memset(acStack_200,0,0x200);
      gettimeofday((timeval *)local_338,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)local_338,&local_300);
      snprintf(local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_300.tm_year + 0x76c,
               local_300.tm_mon + 1,local_300.tm_mday,local_300.tm_hour,local_300.tm_min,
               local_300.tm_sec,(long)stack0xfffffffffffffcd0 / 1000);
      fprintf(_stderr,
              "[%s]: [E][%s] : FolderListingInd: fullFolderListingSize=%d, folderListingRetrieved=%d\n%s"
              ,local_2c0,"goc Stack",(uint)puVar20[2],(uint)puVar20[3],"");
      snprintf(acStack_200,0x200,
               "[%s]: [E][%s] : FolderListingInd: fullFolderListingSize=%d, folderListingRetrieved=%d\n"
               ,local_2c0,"goc Stack",(uint)puVar20[2],(uint)puVar20[3]);
      printf_file_limit_size(acStack_200);
    }
    FUN_0027bf20(*(long *)(puVar20 + 8) + (ulong)puVar20[4],puVar20[5]);
    handleMapcGetFolderListingInd(puVar20);
    puVar9 = (undefined2 *)CsrPmemAlloc(4);
    uVar11 = puVar20[1];
    uVar15 = 9;
    goto LAB_0027da04;
  case 0x8008:
    handleMapcGetFolderListingCfm(puVar20);
    lVar21 = *(long *)(param_1 + 0x18);
    if ((char)puVar20[2] == ' ') {
      bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
      FUN_0027cd74(lVar21 + (ulong)bVar4 * 0x14f8,*(long *)(puVar20 + 8) + (ulong)puVar20[4],
                   puVar20[5]);
      lVar21 = *(long *)(param_1 + 0x18);
      bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
      uVar11 = puVar20[1];
      lVar17 = *(long *)(param_1 + 0x18);
      lVar21 = lVar21 + (ulong)bVar4 * 0x14f8;
      *(undefined4 *)(lVar21 + 8) = *(undefined4 *)(lVar21 + 4);
      *(undefined4 *)(lVar21 + 4) = 2;
      bVar4 = getMapcInstanceNumber(param_1,uVar11);
      lVar17 = lVar17 + (ulong)bVar4 * 0x14f8;
      if ((*(long *)(lVar17 + 0x58) != 0) && (*(int *)(lVar17 + 100) != 0)) {
        FUN_0027c300(lVar17);
      }
      *(undefined4 *)(lVar17 + 8) = *(undefined4 *)(lVar17 + 4);
      *(undefined4 *)(lVar17 + 4) = 4;
      playBrowser(param_1,lVar17,1);
      CsrPmemFree(*(undefined8 *)(lVar17 + 0x58));
      *(undefined8 *)(lVar17 + 0x58) = 0;
      *(undefined4 *)(lVar17 + 0x60) = 0;
      *(undefined4 *)(lVar17 + 100) = 0;
      cVar3 = ap_is_log_enable();
      if ((cVar3 != '\0') && (iVar8 = get_log_level(), 0 < iVar8)) {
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
        local_2c0[0xc] = '\0';
        local_2c0[0xd] = '\0';
        local_2c0[0xe] = '\0';
        local_2c0[0xf] = '\0';
        local_2c0[0x10] = '\0';
        local_2c0[0x11] = '\0';
        local_2c0[0x12] = '\0';
        local_2c0[0x13] = '\0';
        local_2c0[0x14] = '\0';
        local_2c0[0x15] = '\0';
        local_2c0[0x16] = '\0';
        local_2c0[0x17] = '\0';
        local_2c0[0x18] = '\0';
        local_2c0[0x19] = '\0';
        local_2c0[0x1a] = '\0';
        local_2c0[0x1b] = '\0';
        local_2c0[0x1c] = '\0';
        local_2c0[0x1d] = '\0';
        local_2c0[0x1e] = '\0';
        local_2c0[0x1f] = '\0';
        local_2c0[0x20] = '\0';
        local_2c0[0x21] = '\0';
        local_2c0[0x22] = '\0';
        local_2c0[0x23] = '\0';
        local_2c0[0x24] = '\0';
        local_2c0[0x25] = '\0';
        local_2c0[0x26] = '\0';
        local_2c0[0x27] = '\0';
        local_2c0[0x28] = '\0';
        local_2c0[0x29] = '\0';
        local_2c0[0x2a] = '\0';
        local_2c0[0x2b] = '\0';
        local_2c0[0x2c] = '\0';
        local_2c0[0x2d] = '\0';
        local_2c0[0x2e] = '\0';
        local_2c0[0x2f] = '\0';
        local_2c0[0x30] = '\0';
        local_2c0[0x31] = '\0';
        local_2c0[0x32] = '\0';
        local_2c0[0x33] = '\0';
        local_2c0[0x34] = '\0';
        local_2c0[0x35] = '\0';
        local_2c0[0x36] = '\0';
        local_2c0[0x37] = '\0';
        local_2c0[0x38] = '\0';
        local_2c0[0x39] = '\0';
        local_2c0[0x3a] = '\0';
        local_2c0[0x3b] = '\0';
        local_2c0[0x3c] = '\0';
        local_2c0[0x3d] = '\0';
        local_2c0[0x3e] = '\0';
        local_2c0[0x3f] = '\0';
        memset(acStack_200,0,0x200);
        gettimeofday((timeval *)local_338,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)local_338,&local_300);
        snprintf(local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_300.tm_year + 0x76c,
                 local_300.tm_mon + 1,local_300.tm_mday,local_300.tm_hour,local_300.tm_min,
                 local_300.tm_sec,(long)stack0xfffffffffffffcd0 / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : FolderListingCfm: fullFolderListingSize=%d\n%s",local_2c0,
                "goc Stack",(uint)puVar20[3],"");
        snprintf(acStack_200,0x200,"[%s]: [E][%s] : FolderListingCfm: fullFolderListingSize=%d\n",
                 local_2c0,"goc Stack",(uint)puVar20[3]);
        printf_file_limit_size(acStack_200);
      }
      FUN_0027bf20(*(long *)(puVar20 + 8) + (ulong)puVar20[4],puVar20[5]);
      break;
    }
    bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
    lVar21 = lVar21 + (ulong)bVar4 * 0x14f8;
    *(undefined4 *)(lVar21 + 8) = *(undefined4 *)(lVar21 + 4);
    *(undefined4 *)(lVar21 + 4) = 2;
    cVar3 = ap_is_log_enable();
    if ((cVar3 == '\0') || (iVar8 = get_log_level(), iVar8 < 1)) break;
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
    local_2c0[0xc] = '\0';
    local_2c0[0xd] = '\0';
    local_2c0[0xe] = '\0';
    local_2c0[0xf] = '\0';
    local_2c0[0x10] = '\0';
    local_2c0[0x11] = '\0';
    local_2c0[0x12] = '\0';
    local_2c0[0x13] = '\0';
    local_2c0[0x14] = '\0';
    local_2c0[0x15] = '\0';
    local_2c0[0x16] = '\0';
    local_2c0[0x17] = '\0';
    local_2c0[0x18] = '\0';
    local_2c0[0x19] = '\0';
    local_2c0[0x1a] = '\0';
    local_2c0[0x1b] = '\0';
    local_2c0[0x1c] = '\0';
    local_2c0[0x1d] = '\0';
    local_2c0[0x1e] = '\0';
    local_2c0[0x1f] = '\0';
    local_2c0[0x20] = '\0';
    local_2c0[0x21] = '\0';
    local_2c0[0x22] = '\0';
    local_2c0[0x23] = '\0';
    local_2c0[0x24] = '\0';
    local_2c0[0x25] = '\0';
    local_2c0[0x26] = '\0';
    local_2c0[0x27] = '\0';
    local_2c0[0x28] = '\0';
    local_2c0[0x29] = '\0';
    local_2c0[0x2a] = '\0';
    local_2c0[0x2b] = '\0';
    local_2c0[0x2c] = '\0';
    local_2c0[0x2d] = '\0';
    local_2c0[0x2e] = '\0';
    local_2c0[0x2f] = '\0';
    local_2c0[0x30] = '\0';
    local_2c0[0x31] = '\0';
    local_2c0[0x32] = '\0';
    local_2c0[0x33] = '\0';
    local_2c0[0x34] = '\0';
    local_2c0[0x35] = '\0';
    local_2c0[0x36] = '\0';
    local_2c0[0x37] = '\0';
    local_2c0[0x38] = '\0';
    local_2c0[0x39] = '\0';
    local_2c0[0x3a] = '\0';
    local_2c0[0x3b] = '\0';
    local_2c0[0x3c] = '\0';
    local_2c0[0x3d] = '\0';
    local_2c0[0x3e] = '\0';
    local_2c0[0x3f] = '\0';
    memset(acStack_200,0,0x200);
    gettimeofday((timeval *)local_338,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)local_338,&local_300);
    snprintf(local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_300.tm_year + 0x76c,
             local_300.tm_mon + 1,local_300.tm_mday,local_300.tm_hour,local_300.tm_min,
             local_300.tm_sec,(long)stack0xfffffffffffffcd0 / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : Get folder list failed, OBEX error code 0x%04x\n%s",local_2c0,
            "goc Stack",(uint)(byte)puVar20[2],"");
    uVar18 = (ulong)(byte)puVar20[2];
    pcVar16 = "[%s]: [E][%s] : Get folder list failed, OBEX error code 0x%04x\n";
    goto LAB_0027d600;
  case 0x8009:
    handleMapcGetMessageListingInd(puVar20);
    lVar21 = *(long *)(param_1 + 0x18);
    bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
    FUN_0027cc8c(lVar21 + (ulong)bVar4 * 0x14f8,*(long *)(puVar20 + 0x18) + (ulong)puVar20[0x14],
                 puVar20[0x15]);
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar8 = get_log_level(), 0 < iVar8)) {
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
      local_2c0[0xc] = '\0';
      local_2c0[0xd] = '\0';
      local_2c0[0xe] = '\0';
      local_2c0[0xf] = '\0';
      local_2c0[0x10] = '\0';
      local_2c0[0x11] = '\0';
      local_2c0[0x12] = '\0';
      local_2c0[0x13] = '\0';
      local_2c0[0x14] = '\0';
      local_2c0[0x15] = '\0';
      local_2c0[0x16] = '\0';
      local_2c0[0x17] = '\0';
      local_2c0[0x18] = '\0';
      local_2c0[0x19] = '\0';
      local_2c0[0x1a] = '\0';
      local_2c0[0x1b] = '\0';
      local_2c0[0x1c] = '\0';
      local_2c0[0x1d] = '\0';
      local_2c0[0x1e] = '\0';
      local_2c0[0x1f] = '\0';
      local_2c0[0x20] = '\0';
      local_2c0[0x21] = '\0';
      local_2c0[0x22] = '\0';
      local_2c0[0x23] = '\0';
      local_2c0[0x24] = '\0';
      local_2c0[0x25] = '\0';
      local_2c0[0x26] = '\0';
      local_2c0[0x27] = '\0';
      local_2c0[0x28] = '\0';
      local_2c0[0x29] = '\0';
      local_2c0[0x2a] = '\0';
      local_2c0[0x2b] = '\0';
      local_2c0[0x2c] = '\0';
      local_2c0[0x2d] = '\0';
      local_2c0[0x2e] = '\0';
      local_2c0[0x2f] = '\0';
      local_2c0[0x30] = '\0';
      local_2c0[0x31] = '\0';
      local_2c0[0x32] = '\0';
      local_2c0[0x33] = '\0';
      local_2c0[0x34] = '\0';
      local_2c0[0x35] = '\0';
      local_2c0[0x36] = '\0';
      local_2c0[0x37] = '\0';
      local_2c0[0x38] = '\0';
      local_2c0[0x39] = '\0';
      local_2c0[0x3a] = '\0';
      local_2c0[0x3b] = '\0';
      local_2c0[0x3c] = '\0';
      local_2c0[0x3d] = '\0';
      local_2c0[0x3e] = '\0';
      local_2c0[0x3f] = '\0';
      memset(acStack_200,0,0x200);
      gettimeofday((timeval *)local_338,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)local_338,&local_300);
      snprintf(local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_300.tm_year + 0x76c,
               local_300.tm_mon + 1,local_300.tm_mday,local_300.tm_hour,local_300.tm_min,
               local_300.tm_sec,(long)stack0xfffffffffffffcd0 / 1000);
      pcVar16 = *(char **)(puVar20 + 0xc);
      if (pcVar16 == (char *)0x0) {
        pcVar16 = "-";
      }
      pcVar12 = *(char **)(puVar20 + 0x10);
      if (pcVar12 == (char *)0x0) {
        pcVar12 = "-";
      }
      fprintf(_stderr,
              "[%s]: [E][%s] : MessageListingInd: fullMessageListingSize=%d, messageListingRetrieved=%d, mseTime=%s, databaseId=%s, folderVersionCounter=%s\n\n%s"
              ,local_2c0,"goc Stack",(uint)puVar20[8],(uint)puVar20[9],*(char **)(puVar20 + 4),
              pcVar16,pcVar12,"");
      pcVar16 = *(char **)(puVar20 + 0xc);
      if (pcVar16 == (char *)0x0) {
        pcVar16 = "-";
      }
      pcVar12 = *(char **)(puVar20 + 0x10);
      if (pcVar12 == (char *)0x0) {
        pcVar12 = "-";
      }
      snprintf(acStack_200,0x200,
               "[%s]: [E][%s] : MessageListingInd: fullMessageListingSize=%d, messageListingRetrieved=%d, mseTime=%s, databaseId=%s, folderVersionCounter=%s\n\n"
               ,local_2c0,"goc Stack",(uint)puVar20[8],(uint)puVar20[9],*(char **)(puVar20 + 4),
               pcVar16,pcVar12);
      printf_file_limit_size(acStack_200);
    }
    FUN_0027bf20(*(long *)(puVar20 + 0x18) + (ulong)puVar20[0x14],puVar20[0x15]);
    lVar21 = *(long *)(param_1 + 0x18);
    bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
    if (*(char *)(lVar21 + (ulong)bVar4 * 0x14f8 + 0x124) != '\0') {
      cVar3 = ap_is_log_enable();
      if ((cVar3 == '\0') || (iVar8 = get_log_level(), iVar8 < 1)) break;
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
      local_2c0[0xc] = '\0';
      local_2c0[0xd] = '\0';
      local_2c0[0xe] = '\0';
      local_2c0[0xf] = '\0';
      local_2c0[0x10] = '\0';
      local_2c0[0x11] = '\0';
      local_2c0[0x12] = '\0';
      local_2c0[0x13] = '\0';
      local_2c0[0x14] = '\0';
      local_2c0[0x15] = '\0';
      local_2c0[0x16] = '\0';
      local_2c0[0x17] = '\0';
      local_2c0[0x18] = '\0';
      local_2c0[0x19] = '\0';
      local_2c0[0x1a] = '\0';
      local_2c0[0x1b] = '\0';
      local_2c0[0x1c] = '\0';
      local_2c0[0x1d] = '\0';
      local_2c0[0x1e] = '\0';
      local_2c0[0x1f] = '\0';
      local_2c0[0x20] = '\0';
      local_2c0[0x21] = '\0';
      local_2c0[0x22] = '\0';
      local_2c0[0x23] = '\0';
      local_2c0[0x24] = '\0';
      local_2c0[0x25] = '\0';
      local_2c0[0x26] = '\0';
      local_2c0[0x27] = '\0';
      local_2c0[0x28] = '\0';
      local_2c0[0x29] = '\0';
      local_2c0[0x2a] = '\0';
      local_2c0[0x2b] = '\0';
      local_2c0[0x2c] = '\0';
      local_2c0[0x2d] = '\0';
      local_2c0[0x2e] = '\0';
      local_2c0[0x2f] = '\0';
      local_2c0[0x30] = '\0';
      local_2c0[0x31] = '\0';
      local_2c0[0x32] = '\0';
      local_2c0[0x33] = '\0';
      local_2c0[0x34] = '\0';
      local_2c0[0x35] = '\0';
      local_2c0[0x36] = '\0';
      local_2c0[0x37] = '\0';
      local_2c0[0x38] = '\0';
      local_2c0[0x39] = '\0';
      local_2c0[0x3a] = '\0';
      local_2c0[0x3b] = '\0';
      local_2c0[0x3c] = '\0';
      local_2c0[0x3d] = '\0';
      local_2c0[0x3e] = '\0';
      local_2c0[0x3f] = '\0';
      memset(acStack_200,0,0x200);
      gettimeofday((timeval *)local_338,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)local_338,&local_300);
      snprintf(local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_300.tm_year + 0x76c,
               local_300.tm_mon + 1,local_300.tm_mday,local_300.tm_hour,local_300.tm_min,
               local_300.tm_sec,(long)stack0xfffffffffffffcd0 / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : \n\n Continue the listing with SRMP: ON? y:n%s",local_2c0,
              "goc Stack","\n");
      pcVar16 = "[%s]: [E][%s] : \n\n Continue the listing with SRMP: ON? y:n";
      goto LAB_0027d774;
    }
    puVar9 = (undefined2 *)CsrPmemAlloc(4);
    uVar11 = puVar20[1];
    uVar15 = 0xb;
    goto LAB_0027da04;
  case 0x800a:
    handleMapcGetMessageListingCfm(puVar20);
    lVar21 = *(long *)(param_1 + 0x18);
    if ((char)puVar20[2] == ' ') {
      bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
      FUN_0027cc8c(lVar21 + (ulong)bVar4 * 0x14f8,*(long *)(puVar20 + 0x18) + (ulong)puVar20[0x14],
                   puVar20[0x15]);
      cVar3 = ap_is_log_enable();
      if ((cVar3 != '\0') && (iVar8 = get_log_level(), 0 < iVar8)) {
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
        local_2c0[0xc] = '\0';
        local_2c0[0xd] = '\0';
        local_2c0[0xe] = '\0';
        local_2c0[0xf] = '\0';
        local_2c0[0x10] = '\0';
        local_2c0[0x11] = '\0';
        local_2c0[0x12] = '\0';
        local_2c0[0x13] = '\0';
        local_2c0[0x14] = '\0';
        local_2c0[0x15] = '\0';
        local_2c0[0x16] = '\0';
        local_2c0[0x17] = '\0';
        local_2c0[0x18] = '\0';
        local_2c0[0x19] = '\0';
        local_2c0[0x1a] = '\0';
        local_2c0[0x1b] = '\0';
        local_2c0[0x1c] = '\0';
        local_2c0[0x1d] = '\0';
        local_2c0[0x1e] = '\0';
        local_2c0[0x1f] = '\0';
        local_2c0[0x20] = '\0';
        local_2c0[0x21] = '\0';
        local_2c0[0x22] = '\0';
        local_2c0[0x23] = '\0';
        local_2c0[0x24] = '\0';
        local_2c0[0x25] = '\0';
        local_2c0[0x26] = '\0';
        local_2c0[0x27] = '\0';
        local_2c0[0x28] = '\0';
        local_2c0[0x29] = '\0';
        local_2c0[0x2a] = '\0';
        local_2c0[0x2b] = '\0';
        local_2c0[0x2c] = '\0';
        local_2c0[0x2d] = '\0';
        local_2c0[0x2e] = '\0';
        local_2c0[0x2f] = '\0';
        local_2c0[0x30] = '\0';
        local_2c0[0x31] = '\0';
        local_2c0[0x32] = '\0';
        local_2c0[0x33] = '\0';
        local_2c0[0x34] = '\0';
        local_2c0[0x35] = '\0';
        local_2c0[0x36] = '\0';
        local_2c0[0x37] = '\0';
        local_2c0[0x38] = '\0';
        local_2c0[0x39] = '\0';
        local_2c0[0x3a] = '\0';
        local_2c0[0x3b] = '\0';
        local_2c0[0x3c] = '\0';
        local_2c0[0x3d] = '\0';
        local_2c0[0x3e] = '\0';
        local_2c0[0x3f] = '\0';
        memset(acStack_200,0,0x200);
        gettimeofday((timeval *)local_338,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)local_338,&local_300);
        snprintf(local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_300.tm_year + 0x76c,
                 local_300.tm_mon + 1,local_300.tm_mday,local_300.tm_hour,local_300.tm_min,
                 local_300.tm_sec,(long)stack0xfffffffffffffcd0 / 1000);
        pcVar16 = *(char **)(puVar20 + 0xc);
        if (pcVar16 == (char *)0x0) {
          pcVar16 = "-";
        }
        pcVar12 = *(char **)(puVar20 + 0x10);
        if (pcVar12 == (char *)0x0) {
          pcVar12 = "-";
        }
        fprintf(_stderr,
                "[%s]: [E][%s] : MessageListingCfm: fullMessageListingSize=%d, newMessages=0x%02X\n, mseTime=%s, databaseId=%s, folderVersionCounter=%s\n%s"
                ,local_2c0,"goc Stack",(uint)puVar20[8],(uint)*(byte *)((long)puVar20 + 5),
                *(char **)(puVar20 + 4),pcVar16,pcVar12,"");
        pcVar16 = *(char **)(puVar20 + 0xc);
        if (pcVar16 == (char *)0x0) {
          pcVar16 = "-";
        }
        pcVar12 = *(char **)(puVar20 + 0x10);
        if (pcVar12 == (char *)0x0) {
          pcVar12 = "-";
        }
        snprintf(acStack_200,0x200,
                 "[%s]: [E][%s] : MessageListingCfm: fullMessageListingSize=%d, newMessages=0x%02X\n, mseTime=%s, databaseId=%s, folderVersionCounter=%s\n"
                 ,local_2c0,"goc Stack",(uint)puVar20[8],(uint)*(byte *)((long)puVar20 + 5),
                 *(char **)(puVar20 + 4),pcVar16,pcVar12);
        printf_file_limit_size(acStack_200);
      }
      FUN_0027bf20(*(long *)(puVar20 + 0x18) + (ulong)puVar20[0x14],puVar20[0x15]);
      lVar21 = *(long *)(param_1 + 0x18);
      bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
      uVar11 = puVar20[1];
      lVar17 = *(long *)(param_1 + 0x18);
      lVar21 = lVar21 + (ulong)bVar4 * 0x14f8;
      *(undefined4 *)(lVar21 + 8) = *(undefined4 *)(lVar21 + 4);
      *(undefined4 *)(lVar21 + 4) = 2;
      bVar4 = getMapcInstanceNumber(param_1,uVar11);
      lVar17 = lVar17 + (ulong)bVar4 * 0x14f8;
      if ((*(long *)(lVar17 + 0x78) != 0) && (*(int *)(lVar17 + 0x84) != 0)) {
        FUN_0027c654(lVar17);
      }
      *(undefined4 *)(lVar17 + 8) = *(undefined4 *)(lVar17 + 4);
      *(undefined4 *)(lVar17 + 4) = 4;
      playBrowser(param_1,lVar17,0);
      CsrPmemFree(*(undefined8 *)(lVar17 + 0x78));
      *(undefined8 *)(lVar17 + 0x78) = 0;
      *(undefined4 *)(lVar17 + 0x80) = 0;
      *(undefined4 *)(lVar17 + 0x84) = 0;
      break;
    }
    bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
    lVar17 = *(long *)(param_1 + 0x18);
    lVar21 = lVar21 + (ulong)bVar4 * 0x14f8;
    bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
    uVar10 = *(undefined8 *)(lVar21 + 0x78);
    lVar17 = lVar17 + (ulong)bVar4 * 0x14f8;
    *(undefined4 *)(lVar17 + 8) = *(undefined4 *)(lVar17 + 4);
    *(undefined4 *)(lVar17 + 4) = 2;
    CsrPmemFree(uVar10);
    *(undefined8 *)(lVar21 + 0x78) = 0;
    *(undefined4 *)(lVar21 + 0x80) = 0;
    *(undefined4 *)(lVar21 + 0x84) = 0;
    cVar3 = ap_is_log_enable();
    if ((cVar3 == '\0') || (iVar8 = get_log_level(), iVar8 < 1)) break;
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
    local_2c0[0xc] = '\0';
    local_2c0[0xd] = '\0';
    local_2c0[0xe] = '\0';
    local_2c0[0xf] = '\0';
    local_2c0[0x10] = '\0';
    local_2c0[0x11] = '\0';
    local_2c0[0x12] = '\0';
    local_2c0[0x13] = '\0';
    local_2c0[0x14] = '\0';
    local_2c0[0x15] = '\0';
    local_2c0[0x16] = '\0';
    local_2c0[0x17] = '\0';
    local_2c0[0x18] = '\0';
    local_2c0[0x19] = '\0';
    local_2c0[0x1a] = '\0';
    local_2c0[0x1b] = '\0';
    local_2c0[0x1c] = '\0';
    local_2c0[0x1d] = '\0';
    local_2c0[0x1e] = '\0';
    local_2c0[0x1f] = '\0';
    local_2c0[0x20] = '\0';
    local_2c0[0x21] = '\0';
    local_2c0[0x22] = '\0';
    local_2c0[0x23] = '\0';
    local_2c0[0x24] = '\0';
    local_2c0[0x25] = '\0';
    local_2c0[0x26] = '\0';
    local_2c0[0x27] = '\0';
    local_2c0[0x28] = '\0';
    local_2c0[0x29] = '\0';
    local_2c0[0x2a] = '\0';
    local_2c0[0x2b] = '\0';
    local_2c0[0x2c] = '\0';
    local_2c0[0x2d] = '\0';
    local_2c0[0x2e] = '\0';
    local_2c0[0x2f] = '\0';
    local_2c0[0x30] = '\0';
    local_2c0[0x31] = '\0';
    local_2c0[0x32] = '\0';
    local_2c0[0x33] = '\0';
    local_2c0[0x34] = '\0';
    local_2c0[0x35] = '\0';
    local_2c0[0x36] = '\0';
    local_2c0[0x37] = '\0';
    local_2c0[0x38] = '\0';
    local_2c0[0x39] = '\0';
    local_2c0[0x3a] = '\0';
    local_2c0[0x3b] = '\0';
    local_2c0[0x3c] = '\0';
    local_2c0[0x3d] = '\0';
    local_2c0[0x3e] = '\0';
    local_2c0[0x3f] = '\0';
    memset(acStack_200,0,0x200);
    gettimeofday((timeval *)local_338,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)local_338,&local_300);
    snprintf(local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_300.tm_year + 0x76c,
             local_300.tm_mon + 1,local_300.tm_mday,local_300.tm_hour,local_300.tm_min,
             local_300.tm_sec,(long)stack0xfffffffffffffcd0 / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : Get message list failed, OBEX error code 0x%04x\n%s",local_2c0,
            "goc Stack",(uint)(byte)puVar20[2],"");
    uVar18 = (ulong)(byte)puVar20[2];
    pcVar16 = "[%s]: [E][%s] : Get message list failed, OBEX error code 0x%04x\n";
    goto LAB_0027d600;
  case 0x800b:
    handleMapcGetMessageInd(puVar20);
    lVar21 = *(long *)(param_1 + 0x18);
    bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
    if (*(long *)(lVar21 + (ulong)bVar4 * 0x14f8 + 0x68) == 0) break;
    uVar11 = puVar20[2];
    if (uVar11 != 0) {
      lVar21 = *(long *)(puVar20 + 4);
      uVar1 = puVar20[3];
      lVar17 = *(long *)(param_1 + 0x18);
      bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
      CsrBtFwrite(lVar21 + (ulong)uVar11,1,uVar1,
                  *(undefined8 *)(lVar17 + (ulong)bVar4 * 0x14f8 + 0x68));
      cVar3 = ap_is_log_enable();
      if ((cVar3 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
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
        local_2c0[0xc] = '\0';
        local_2c0[0xd] = '\0';
        local_2c0[0xe] = '\0';
        local_2c0[0xf] = '\0';
        local_2c0[0x10] = '\0';
        local_2c0[0x11] = '\0';
        local_2c0[0x12] = '\0';
        local_2c0[0x13] = '\0';
        local_2c0[0x14] = '\0';
        local_2c0[0x15] = '\0';
        local_2c0[0x16] = '\0';
        local_2c0[0x17] = '\0';
        local_2c0[0x18] = '\0';
        local_2c0[0x19] = '\0';
        local_2c0[0x1a] = '\0';
        local_2c0[0x1b] = '\0';
        local_2c0[0x1c] = '\0';
        local_2c0[0x1d] = '\0';
        local_2c0[0x1e] = '\0';
        local_2c0[0x1f] = '\0';
        local_2c0[0x20] = '\0';
        local_2c0[0x21] = '\0';
        local_2c0[0x22] = '\0';
        local_2c0[0x23] = '\0';
        local_2c0[0x24] = '\0';
        local_2c0[0x25] = '\0';
        local_2c0[0x26] = '\0';
        local_2c0[0x27] = '\0';
        local_2c0[0x28] = '\0';
        local_2c0[0x29] = '\0';
        local_2c0[0x2a] = '\0';
        local_2c0[0x2b] = '\0';
        local_2c0[0x2c] = '\0';
        local_2c0[0x2d] = '\0';
        local_2c0[0x2e] = '\0';
        local_2c0[0x2f] = '\0';
        local_2c0[0x30] = '\0';
        local_2c0[0x31] = '\0';
        local_2c0[0x32] = '\0';
        local_2c0[0x33] = '\0';
        local_2c0[0x34] = '\0';
        local_2c0[0x35] = '\0';
        local_2c0[0x36] = '\0';
        local_2c0[0x37] = '\0';
        local_2c0[0x38] = '\0';
        local_2c0[0x39] = '\0';
        local_2c0[0x3a] = '\0';
        local_2c0[0x3b] = '\0';
        local_2c0[0x3c] = '\0';
        local_2c0[0x3d] = '\0';
        local_2c0[0x3e] = '\0';
        local_2c0[0x3f] = '\0';
        memset(acStack_200,0,0x200);
        gettimeofday((timeval *)local_338,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)local_338,&local_300);
        snprintf(local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_300.tm_year + 0x76c,
                 local_300.tm_mon + 1,local_300.tm_mday,local_300.tm_hour,local_300.tm_min,
                 local_300.tm_sec,(long)stack0xfffffffffffffcd0 / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : %.*s%s",local_2c0,"goc Stack",(uint)puVar20[3],
                (char *)(*(long *)(puVar20 + 4) + (ulong)puVar20[2]),"\n");
        snprintf(acStack_200,0x200,"[%s]: [I][%s] : %.*s",local_2c0,"goc Stack",(uint)puVar20[3],
                 (char *)(*(long *)(puVar20 + 4) + (ulong)puVar20[2]));
        printf_file_limit_size(acStack_200);
      }
    }
    lVar21 = *(long *)(param_1 + 0x18);
    bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
    *(uint *)(lVar21 + (ulong)bVar4 * 0x14f8 + 0x70) = (uint)puVar20[3];
    puVar9 = (undefined2 *)CsrPmemAlloc(4);
    uVar11 = puVar20[1];
    uVar15 = 0xd;
    goto LAB_0027da04;
  case 0x800c:
    handleMapcGetMessageCfm(puVar20);
    if ((char)puVar20[2] == ' ') {
      uVar11 = puVar20[3];
      if (uVar11 != 0) {
        lVar21 = *(long *)(puVar20 + 8);
        uVar1 = puVar20[4];
        lVar17 = *(long *)(param_1 + 0x18);
        bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
        CsrBtFwrite(lVar21 + (ulong)uVar11,1,uVar1,
                    *(undefined8 *)(lVar17 + (ulong)bVar4 * 0x14f8 + 0x68));
        cVar3 = ap_is_log_enable();
        if ((cVar3 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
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
          local_2c0[0xc] = '\0';
          local_2c0[0xd] = '\0';
          local_2c0[0xe] = '\0';
          local_2c0[0xf] = '\0';
          local_2c0[0x10] = '\0';
          local_2c0[0x11] = '\0';
          local_2c0[0x12] = '\0';
          local_2c0[0x13] = '\0';
          local_2c0[0x14] = '\0';
          local_2c0[0x15] = '\0';
          local_2c0[0x16] = '\0';
          local_2c0[0x17] = '\0';
          local_2c0[0x18] = '\0';
          local_2c0[0x19] = '\0';
          local_2c0[0x1a] = '\0';
          local_2c0[0x1b] = '\0';
          local_2c0[0x1c] = '\0';
          local_2c0[0x1d] = '\0';
          local_2c0[0x1e] = '\0';
          local_2c0[0x1f] = '\0';
          local_2c0[0x20] = '\0';
          local_2c0[0x21] = '\0';
          local_2c0[0x22] = '\0';
          local_2c0[0x23] = '\0';
          local_2c0[0x24] = '\0';
          local_2c0[0x25] = '\0';
          local_2c0[0x26] = '\0';
          local_2c0[0x27] = '\0';
          local_2c0[0x28] = '\0';
          local_2c0[0x29] = '\0';
          local_2c0[0x2a] = '\0';
          local_2c0[0x2b] = '\0';
          local_2c0[0x2c] = '\0';
          local_2c0[0x2d] = '\0';
          local_2c0[0x2e] = '\0';
          local_2c0[0x2f] = '\0';
          local_2c0[0x30] = '\0';
          local_2c0[0x31] = '\0';
          local_2c0[0x32] = '\0';
          local_2c0[0x33] = '\0';
          local_2c0[0x34] = '\0';
          local_2c0[0x35] = '\0';
          local_2c0[0x36] = '\0';
          local_2c0[0x37] = '\0';
          local_2c0[0x38] = '\0';
          local_2c0[0x39] = '\0';
          local_2c0[0x3a] = '\0';
          local_2c0[0x3b] = '\0';
          local_2c0[0x3c] = '\0';
          local_2c0[0x3d] = '\0';
          local_2c0[0x3e] = '\0';
          local_2c0[0x3f] = '\0';
          memset(acStack_200,0,0x200);
          gettimeofday((timeval *)local_338,(__timezone_ptr_t)0x0);
          localtime_r((time_t *)local_338,&local_300);
          snprintf(local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_300.tm_year + 0x76c,
                   local_300.tm_mon + 1,local_300.tm_mday,local_300.tm_hour,local_300.tm_min,
                   local_300.tm_sec,(long)stack0xfffffffffffffcd0 / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : %.*s%s",local_2c0,"goc Stack",(uint)puVar20[4],
                  (char *)(*(long *)(puVar20 + 8) + (ulong)puVar20[3]),"\n");
          snprintf(acStack_200,0x200,"[%s]: [I][%s] : %.*s",local_2c0,"goc Stack",(uint)puVar20[4],
                   (char *)(*(long *)(puVar20 + 8) + (ulong)puVar20[3]));
          printf_file_limit_size(acStack_200);
        }
      }
      bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
      lVar17 = *(long *)(param_1 + 0x18);
      uVar11 = puVar20[1];
      lVar21 = lVar17 + (ulong)bVar4 * 0x14f8;
      *(uint *)(lVar21 + 0x70) = *(int *)(lVar21 + 0x70) + (uint)puVar20[4];
      bVar4 = getMapcInstanceNumber(param_1,uVar11);
      lVar24 = *(long *)(param_1 + 0x18);
      bVar5 = getMapcInstanceNumber(param_1,puVar20[1]);
      uVar11 = puVar20[1];
      lVar21 = *(long *)(param_1 + 0x18);
      *(undefined4 *)(lVar17 + (ulong)bVar4 * 0x14f8 + 0x74) =
           *(undefined4 *)(lVar24 + (ulong)bVar5 * 0x14f8 + 0x70);
      bVar4 = getMapcInstanceNumber(param_1,uVar11);
      if (*(int *)(lVar21 + (ulong)bVar4 * 0x14f8 + 0x74) != 0) {
        lVar21 = *(long *)(param_1 + 0x18);
        bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
        FUN_0027c170(lVar21 + (ulong)bVar4 * 0x14f8);
      }
      lVar21 = *(long *)(param_1 + 0x18);
      bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
      FUN_0027ce34(lVar21 + (ulong)bVar4 * 0x14f8,1);
      lVar21 = *(long *)(param_1 + 0x18);
      bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
      if (*(long *)(lVar21 + (ulong)bVar4 * 0x14f8 + 0x18) != 0) {
        lVar21 = *(long *)(param_1 + 0x18);
        bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
        CsrPmemFree(*(undefined8 *)(lVar21 + (ulong)bVar4 * 0x14f8 + 0x18));
        lVar21 = *(long *)(param_1 + 0x18);
        bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
        uVar10 = CsrStrDup("");
        *(undefined8 *)(lVar21 + (ulong)bVar4 * 0x14f8 + 0x18) = uVar10;
      }
      break;
    }
    lVar21 = *(long *)(param_1 + 0x18);
    bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
    FUN_0027ce34(lVar21 + (ulong)bVar4 * 0x14f8,0);
    lVar21 = *(long *)(param_1 + 0x18);
    bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
    if (*(long *)(lVar21 + (ulong)bVar4 * 0x14f8 + 0x18) != 0) {
      lVar21 = *(long *)(param_1 + 0x18);
      bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
      CsrPmemFree(*(undefined8 *)(lVar21 + (ulong)bVar4 * 0x14f8 + 0x18));
      lVar21 = *(long *)(param_1 + 0x18);
      bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
      uVar10 = CsrStrDup("");
      *(undefined8 *)(lVar21 + (ulong)bVar4 * 0x14f8 + 0x18) = uVar10;
    }
    cVar3 = ap_is_log_enable();
    if ((cVar3 == '\0') || (iVar8 = get_log_level(), iVar8 < 1)) break;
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
    local_2c0[0xc] = '\0';
    local_2c0[0xd] = '\0';
    local_2c0[0xe] = '\0';
    local_2c0[0xf] = '\0';
    local_2c0[0x10] = '\0';
    local_2c0[0x11] = '\0';
    local_2c0[0x12] = '\0';
    local_2c0[0x13] = '\0';
    local_2c0[0x14] = '\0';
    local_2c0[0x15] = '\0';
    local_2c0[0x16] = '\0';
    local_2c0[0x17] = '\0';
    local_2c0[0x18] = '\0';
    local_2c0[0x19] = '\0';
    local_2c0[0x1a] = '\0';
    local_2c0[0x1b] = '\0';
    local_2c0[0x1c] = '\0';
    local_2c0[0x1d] = '\0';
    local_2c0[0x1e] = '\0';
    local_2c0[0x1f] = '\0';
    local_2c0[0x20] = '\0';
    local_2c0[0x21] = '\0';
    local_2c0[0x22] = '\0';
    local_2c0[0x23] = '\0';
    local_2c0[0x24] = '\0';
    local_2c0[0x25] = '\0';
    local_2c0[0x26] = '\0';
    local_2c0[0x27] = '\0';
    local_2c0[0x28] = '\0';
    local_2c0[0x29] = '\0';
    local_2c0[0x2a] = '\0';
    local_2c0[0x2b] = '\0';
    local_2c0[0x2c] = '\0';
    local_2c0[0x2d] = '\0';
    local_2c0[0x2e] = '\0';
    local_2c0[0x2f] = '\0';
    local_2c0[0x30] = '\0';
    local_2c0[0x31] = '\0';
    local_2c0[0x32] = '\0';
    local_2c0[0x33] = '\0';
    local_2c0[0x34] = '\0';
    local_2c0[0x35] = '\0';
    local_2c0[0x36] = '\0';
    local_2c0[0x37] = '\0';
    local_2c0[0x38] = '\0';
    local_2c0[0x39] = '\0';
    local_2c0[0x3a] = '\0';
    local_2c0[0x3b] = '\0';
    local_2c0[0x3c] = '\0';
    local_2c0[0x3d] = '\0';
    local_2c0[0x3e] = '\0';
    local_2c0[0x3f] = '\0';
    memset(acStack_200,0,0x200);
    gettimeofday((timeval *)local_338,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)local_338,&local_300);
    snprintf(local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_300.tm_year + 0x76c,
             local_300.tm_mon + 1,local_300.tm_mday,local_300.tm_hour,local_300.tm_min,
             local_300.tm_sec,(long)stack0xfffffffffffffcd0 / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : Get Message failed, OBEX error code 0x%04x\n%s",local_2c0,
            "goc Stack",(uint)(byte)puVar20[2],"");
    uVar18 = (ulong)(byte)puVar20[2];
    pcVar16 = "[%s]: [E][%s] : Get Message failed, OBEX error code 0x%04x\n";
    goto LAB_0027d600;
  case 0x800d:
    handleMapcSetMessageStatusCfm(puVar20);
    lVar21 = *(long *)(param_1 + 0x18);
    bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
    lVar21 = lVar21 + (ulong)bVar4 * 0x14f8;
    *(undefined4 *)(lVar21 + 8) = *(undefined4 *)(lVar21 + 4);
    *(undefined4 *)(lVar21 + 4) = 2;
    if ((char)puVar20[2] == ' ') {
      lVar21 = *(long *)(param_1 + 0x18);
      bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
      CsrPmemFree(*(undefined8 *)(lVar21 + (ulong)bVar4 * 0x14f8 + 0x18));
      lVar21 = *(long *)(param_1 + 0x18);
      bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
      uVar10 = CsrStrDup("");
      *(undefined8 *)(lVar21 + (ulong)bVar4 * 0x14f8 + 0x18) = uVar10;
      cVar3 = ap_is_log_enable();
      if ((cVar3 == '\0') || (iVar8 = get_log_level(), iVar8 < 1)) break;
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
      local_2c0[0xc] = '\0';
      local_2c0[0xd] = '\0';
      local_2c0[0xe] = '\0';
      local_2c0[0xf] = '\0';
      local_2c0[0x10] = '\0';
      local_2c0[0x11] = '\0';
      local_2c0[0x12] = '\0';
      local_2c0[0x13] = '\0';
      local_2c0[0x14] = '\0';
      local_2c0[0x15] = '\0';
      local_2c0[0x16] = '\0';
      local_2c0[0x17] = '\0';
      local_2c0[0x18] = '\0';
      local_2c0[0x19] = '\0';
      local_2c0[0x1a] = '\0';
      local_2c0[0x1b] = '\0';
      local_2c0[0x1c] = '\0';
      local_2c0[0x1d] = '\0';
      local_2c0[0x1e] = '\0';
      local_2c0[0x1f] = '\0';
      local_2c0[0x20] = '\0';
      local_2c0[0x21] = '\0';
      local_2c0[0x22] = '\0';
      local_2c0[0x23] = '\0';
      local_2c0[0x24] = '\0';
      local_2c0[0x25] = '\0';
      local_2c0[0x26] = '\0';
      local_2c0[0x27] = '\0';
      local_2c0[0x28] = '\0';
      local_2c0[0x29] = '\0';
      local_2c0[0x2a] = '\0';
      local_2c0[0x2b] = '\0';
      local_2c0[0x2c] = '\0';
      local_2c0[0x2d] = '\0';
      local_2c0[0x2e] = '\0';
      local_2c0[0x2f] = '\0';
      local_2c0[0x30] = '\0';
      local_2c0[0x31] = '\0';
      local_2c0[0x32] = '\0';
      local_2c0[0x33] = '\0';
      local_2c0[0x34] = '\0';
      local_2c0[0x35] = '\0';
      local_2c0[0x36] = '\0';
      local_2c0[0x37] = '\0';
      local_2c0[0x38] = '\0';
      local_2c0[0x39] = '\0';
      local_2c0[0x3a] = '\0';
      local_2c0[0x3b] = '\0';
      local_2c0[0x3c] = '\0';
      local_2c0[0x3d] = '\0';
      local_2c0[0x3e] = '\0';
      local_2c0[0x3f] = '\0';
      memset(acStack_200,0,0x200);
      gettimeofday((timeval *)local_338,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)local_338,&local_300);
      snprintf(local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_300.tm_year + 0x76c,
               local_300.tm_mon + 1,local_300.tm_mday,local_300.tm_hour,local_300.tm_min,
               local_300.tm_sec,(long)stack0xfffffffffffffcd0 / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : Successfully changed remote messagestatus!\n%s",local_2c0,
              "goc Stack","");
      pcVar16 = "[%s]: [E][%s] : Successfully changed remote messagestatus!\n";
      goto LAB_0027d774;
    }
    cVar3 = ap_is_log_enable();
    if ((cVar3 == '\0') || (iVar8 = get_log_level(), iVar8 < 1)) break;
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
    local_2c0[0xc] = '\0';
    local_2c0[0xd] = '\0';
    local_2c0[0xe] = '\0';
    local_2c0[0xf] = '\0';
    local_2c0[0x10] = '\0';
    local_2c0[0x11] = '\0';
    local_2c0[0x12] = '\0';
    local_2c0[0x13] = '\0';
    local_2c0[0x14] = '\0';
    local_2c0[0x15] = '\0';
    local_2c0[0x16] = '\0';
    local_2c0[0x17] = '\0';
    local_2c0[0x18] = '\0';
    local_2c0[0x19] = '\0';
    local_2c0[0x1a] = '\0';
    local_2c0[0x1b] = '\0';
    local_2c0[0x1c] = '\0';
    local_2c0[0x1d] = '\0';
    local_2c0[0x1e] = '\0';
    local_2c0[0x1f] = '\0';
    local_2c0[0x20] = '\0';
    local_2c0[0x21] = '\0';
    local_2c0[0x22] = '\0';
    local_2c0[0x23] = '\0';
    local_2c0[0x24] = '\0';
    local_2c0[0x25] = '\0';
    local_2c0[0x26] = '\0';
    local_2c0[0x27] = '\0';
    local_2c0[0x28] = '\0';
    local_2c0[0x29] = '\0';
    local_2c0[0x2a] = '\0';
    local_2c0[0x2b] = '\0';
    local_2c0[0x2c] = '\0';
    local_2c0[0x2d] = '\0';
    local_2c0[0x2e] = '\0';
    local_2c0[0x2f] = '\0';
    local_2c0[0x30] = '\0';
    local_2c0[0x31] = '\0';
    local_2c0[0x32] = '\0';
    local_2c0[0x33] = '\0';
    local_2c0[0x34] = '\0';
    local_2c0[0x35] = '\0';
    local_2c0[0x36] = '\0';
    local_2c0[0x37] = '\0';
    local_2c0[0x38] = '\0';
    local_2c0[0x39] = '\0';
    local_2c0[0x3a] = '\0';
    local_2c0[0x3b] = '\0';
    local_2c0[0x3c] = '\0';
    local_2c0[0x3d] = '\0';
    local_2c0[0x3e] = '\0';
    local_2c0[0x3f] = '\0';
    memset(acStack_200,0,0x200);
    gettimeofday((timeval *)local_338,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)local_338,&local_300);
    snprintf(local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_300.tm_year + 0x76c,
             local_300.tm_mon + 1,local_300.tm_mday,local_300.tm_hour,local_300.tm_min,
             local_300.tm_sec,(long)stack0xfffffffffffffcd0 / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : Change remote messagestatus failed, OBEX error code 0x%04x\n%s"
            ,local_2c0,"goc Stack",(uint)(byte)puVar20[2],"");
    uVar18 = (ulong)(byte)puVar20[2];
    pcVar16 = "[%s]: [E][%s] : Change remote messagestatus failed, OBEX error code 0x%04x\n";
    goto LAB_0027d600;
  case 0x800e:
    handleMapcPushMessageInd(puVar20);
    __dest = (void *)CsrPmemAlloc(puVar20[2]);
    lVar21 = *(long *)(param_1 + 0x18);
    bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
    lVar17 = *(long *)(param_1 + 0x18);
    uVar11 = *(ushort *)(lVar21 + (ulong)bVar4 * 0x14f8 + 0x74);
    bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
    uVar22 = (uint)uVar11 - *(int *)(lVar17 + (ulong)bVar4 * 0x14f8 + 0x70);
    uVar11 = (ushort)uVar22;
    bVar2 = (uVar22 & 0xffff) <= (uint)puVar20[2];
    if (bVar2) {
      lVar21 = *(long *)(param_1 + 0x18);
      bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
      memcpy(__dest,*(void **)(lVar21 + (ulong)bVar4 * 0x14f8 + 0x14f0),(ulong)uVar11);
    }
    else {
      lVar21 = *(long *)(param_1 + 0x18);
      bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
      memcpy(__dest,*(void **)(lVar21 + (ulong)bVar4 * 0x14f8 + 0x14f0),(ulong)puVar20[2]);
      uVar11 = puVar20[2];
    }
    bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
    lVar21 = *(long *)(param_1 + 0x18) + (ulong)bVar4 * 0x14f8;
    *(uint *)(lVar21 + 0x70) = *(int *)(lVar21 + 0x70) + (uint)uVar11;
    puVar9 = (undefined2 *)CsrPmemAlloc(0x18);
    *(bool *)(puVar9 + 1) = bVar2;
    puVar9[8] = uVar11;
    *puVar9 = 0x10;
    *(void **)(puVar9 + 4) = __dest;
    CsrSchedMessagePut(puVar20[1],300,puVar9);
    lVar21 = *(long *)(param_1 + 0x18);
    bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
    FUN_0027c170(lVar21 + (ulong)bVar4 * 0x14f8);
    break;
  case 0x800f:
    handleMapcPushMessageCfm(puVar20);
    if ((char)puVar20[2] == ' ') {
      lVar21 = *(long *)(param_1 + 0x18);
      bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
      FUN_0027ce34(lVar21 + (ulong)bVar4 * 0x14f8,1);
      break;
    }
    lVar21 = *(long *)(param_1 + 0x18);
    bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
    FUN_0027ce34(lVar21 + (ulong)bVar4 * 0x14f8,0);
    cVar3 = ap_is_log_enable();
    if ((cVar3 == '\0') || (iVar8 = get_log_level(), iVar8 < 1)) break;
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
    local_2c0[0xc] = '\0';
    local_2c0[0xd] = '\0';
    local_2c0[0xe] = '\0';
    local_2c0[0xf] = '\0';
    local_2c0[0x10] = '\0';
    local_2c0[0x11] = '\0';
    local_2c0[0x12] = '\0';
    local_2c0[0x13] = '\0';
    local_2c0[0x14] = '\0';
    local_2c0[0x15] = '\0';
    local_2c0[0x16] = '\0';
    local_2c0[0x17] = '\0';
    local_2c0[0x18] = '\0';
    local_2c0[0x19] = '\0';
    local_2c0[0x1a] = '\0';
    local_2c0[0x1b] = '\0';
    local_2c0[0x1c] = '\0';
    local_2c0[0x1d] = '\0';
    local_2c0[0x1e] = '\0';
    local_2c0[0x1f] = '\0';
    local_2c0[0x20] = '\0';
    local_2c0[0x21] = '\0';
    local_2c0[0x22] = '\0';
    local_2c0[0x23] = '\0';
    local_2c0[0x24] = '\0';
    local_2c0[0x25] = '\0';
    local_2c0[0x26] = '\0';
    local_2c0[0x27] = '\0';
    local_2c0[0x28] = '\0';
    local_2c0[0x29] = '\0';
    local_2c0[0x2a] = '\0';
    local_2c0[0x2b] = '\0';
    local_2c0[0x2c] = '\0';
    local_2c0[0x2d] = '\0';
    local_2c0[0x2e] = '\0';
    local_2c0[0x2f] = '\0';
    local_2c0[0x30] = '\0';
    local_2c0[0x31] = '\0';
    local_2c0[0x32] = '\0';
    local_2c0[0x33] = '\0';
    local_2c0[0x34] = '\0';
    local_2c0[0x35] = '\0';
    local_2c0[0x36] = '\0';
    local_2c0[0x37] = '\0';
    local_2c0[0x38] = '\0';
    local_2c0[0x39] = '\0';
    local_2c0[0x3a] = '\0';
    local_2c0[0x3b] = '\0';
    local_2c0[0x3c] = '\0';
    local_2c0[0x3d] = '\0';
    local_2c0[0x3e] = '\0';
    local_2c0[0x3f] = '\0';
    memset(acStack_200,0,0x200);
    gettimeofday((timeval *)local_338,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)local_338,&local_300);
    snprintf(local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_300.tm_year + 0x76c,
             local_300.tm_mon + 1,local_300.tm_mday,local_300.tm_hour,local_300.tm_min,
             local_300.tm_sec,(long)stack0xfffffffffffffcd0 / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : Push Message failed, OBEX error code 0x%04x\n%s",local_2c0,
            "goc Stack",(uint)(byte)puVar20[2],"");
    uVar18 = (ulong)(byte)puVar20[2];
    pcVar16 = "[%s]: [E][%s] : Push Message failed, OBEX error code 0x%04x\n";
    goto LAB_0027d600;
  case 0x8010:
    handleMapcUpdateInboxCfm(puVar20);
    if ((char)puVar20[2] == ' ') {
      cVar3 = ap_is_log_enable();
      if ((cVar3 == '\0') || (iVar8 = get_log_level(), iVar8 < 1)) break;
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
      local_2c0[0xc] = '\0';
      local_2c0[0xd] = '\0';
      local_2c0[0xe] = '\0';
      local_2c0[0xf] = '\0';
      local_2c0[0x10] = '\0';
      local_2c0[0x11] = '\0';
      local_2c0[0x12] = '\0';
      local_2c0[0x13] = '\0';
      local_2c0[0x14] = '\0';
      local_2c0[0x15] = '\0';
      local_2c0[0x16] = '\0';
      local_2c0[0x17] = '\0';
      local_2c0[0x18] = '\0';
      local_2c0[0x19] = '\0';
      local_2c0[0x1a] = '\0';
      local_2c0[0x1b] = '\0';
      local_2c0[0x1c] = '\0';
      local_2c0[0x1d] = '\0';
      local_2c0[0x1e] = '\0';
      local_2c0[0x1f] = '\0';
      local_2c0[0x20] = '\0';
      local_2c0[0x21] = '\0';
      local_2c0[0x22] = '\0';
      local_2c0[0x23] = '\0';
      local_2c0[0x24] = '\0';
      local_2c0[0x25] = '\0';
      local_2c0[0x26] = '\0';
      local_2c0[0x27] = '\0';
      local_2c0[0x28] = '\0';
      local_2c0[0x29] = '\0';
      local_2c0[0x2a] = '\0';
      local_2c0[0x2b] = '\0';
      local_2c0[0x2c] = '\0';
      local_2c0[0x2d] = '\0';
      local_2c0[0x2e] = '\0';
      local_2c0[0x2f] = '\0';
      local_2c0[0x30] = '\0';
      local_2c0[0x31] = '\0';
      local_2c0[0x32] = '\0';
      local_2c0[0x33] = '\0';
      local_2c0[0x34] = '\0';
      local_2c0[0x35] = '\0';
      local_2c0[0x36] = '\0';
      local_2c0[0x37] = '\0';
      local_2c0[0x38] = '\0';
      local_2c0[0x39] = '\0';
      local_2c0[0x3a] = '\0';
      local_2c0[0x3b] = '\0';
      local_2c0[0x3c] = '\0';
      local_2c0[0x3d] = '\0';
      local_2c0[0x3e] = '\0';
      local_2c0[0x3f] = '\0';
      memset(acStack_200,0,0x200);
      gettimeofday((timeval *)local_338,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)local_338,&local_300);
      snprintf(local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_300.tm_year + 0x76c,
               local_300.tm_mon + 1,local_300.tm_mday,local_300.tm_hour,local_300.tm_min,
               local_300.tm_sec,(long)stack0xfffffffffffffcd0 / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : Update Inbox operation succeeded\n%s",local_2c0,"goc Stack",
              "");
      pcVar16 = "[%s]: [E][%s] : Update Inbox operation succeeded\n";
      goto LAB_0027d774;
    }
    cVar3 = ap_is_log_enable();
    if ((cVar3 == '\0') || (iVar8 = get_log_level(), iVar8 < 1)) break;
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
    local_2c0[0xc] = '\0';
    local_2c0[0xd] = '\0';
    local_2c0[0xe] = '\0';
    local_2c0[0xf] = '\0';
    local_2c0[0x10] = '\0';
    local_2c0[0x11] = '\0';
    local_2c0[0x12] = '\0';
    local_2c0[0x13] = '\0';
    local_2c0[0x14] = '\0';
    local_2c0[0x15] = '\0';
    local_2c0[0x16] = '\0';
    local_2c0[0x17] = '\0';
    local_2c0[0x18] = '\0';
    local_2c0[0x19] = '\0';
    local_2c0[0x1a] = '\0';
    local_2c0[0x1b] = '\0';
    local_2c0[0x1c] = '\0';
    local_2c0[0x1d] = '\0';
    local_2c0[0x1e] = '\0';
    local_2c0[0x1f] = '\0';
    local_2c0[0x20] = '\0';
    local_2c0[0x21] = '\0';
    local_2c0[0x22] = '\0';
    local_2c0[0x23] = '\0';
    local_2c0[0x24] = '\0';
    local_2c0[0x25] = '\0';
    local_2c0[0x26] = '\0';
    local_2c0[0x27] = '\0';
    local_2c0[0x28] = '\0';
    local_2c0[0x29] = '\0';
    local_2c0[0x2a] = '\0';
    local_2c0[0x2b] = '\0';
    local_2c0[0x2c] = '\0';
    local_2c0[0x2d] = '\0';
    local_2c0[0x2e] = '\0';
    local_2c0[0x2f] = '\0';
    local_2c0[0x30] = '\0';
    local_2c0[0x31] = '\0';
    local_2c0[0x32] = '\0';
    local_2c0[0x33] = '\0';
    local_2c0[0x34] = '\0';
    local_2c0[0x35] = '\0';
    local_2c0[0x36] = '\0';
    local_2c0[0x37] = '\0';
    local_2c0[0x38] = '\0';
    local_2c0[0x39] = '\0';
    local_2c0[0x3a] = '\0';
    local_2c0[0x3b] = '\0';
    local_2c0[0x3c] = '\0';
    local_2c0[0x3d] = '\0';
    local_2c0[0x3e] = '\0';
    local_2c0[0x3f] = '\0';
    memset(acStack_200,0,0x200);
    gettimeofday((timeval *)local_338,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)local_338,&local_300);
    snprintf(local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_300.tm_year + 0x76c,
             local_300.tm_mon + 1,local_300.tm_mday,local_300.tm_hour,local_300.tm_min,
             local_300.tm_sec,(long)stack0xfffffffffffffcd0 / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : Update Inbox operation failed, OBEX error code 0x%04x\n%s",
            local_2c0,"goc Stack",(uint)(byte)puVar20[2],"");
    uVar18 = (ulong)(byte)puVar20[2];
    pcVar16 = "[%s]: [E][%s] : Update Inbox operation failed, OBEX error code 0x%04x\n";
    goto LAB_0027d600;
  case 0x8011:
    handleMapcAbortCfm(puVar20);
    lVar21 = *(long *)(param_1 + 0x18);
    bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
    if (*(long *)(lVar21 + (ulong)bVar4 * 0x14f8 + 0x68) != 0) {
      lVar21 = *(long *)(param_1 + 0x18);
      bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
      CsrBtFclose(*(undefined8 *)(lVar21 + (ulong)bVar4 * 0x14f8 + 0x68));
    }
    lVar21 = *(long *)(param_1 + 0x18);
    bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
    uVar11 = puVar20[1];
    lVar17 = *(long *)(param_1 + 0x18);
    *(undefined8 *)(lVar21 + (ulong)bVar4 * 0x14f8 + 0x68) = 0;
    bVar4 = getMapcInstanceNumber(param_1,uVar11);
    uVar11 = puVar20[1];
    lVar21 = *(long *)(param_1 + 0x18);
    *(undefined4 *)(lVar17 + (ulong)bVar4 * 0x14f8 + 0x70) = 0;
    bVar4 = getMapcInstanceNumber(param_1,uVar11);
    uVar11 = puVar20[1];
    lVar17 = *(long *)(param_1 + 0x18);
    *(undefined4 *)(lVar21 + (ulong)bVar4 * 0x14f8 + 0x74) = 0;
    bVar4 = getMapcInstanceNumber(param_1,uVar11);
    uVar6 = CsrTimeGet(0);
    uVar11 = puVar20[1];
    lVar21 = *(long *)(param_1 + 0x18);
    *(undefined4 *)(lVar17 + (ulong)bVar4 * 0x14f8 + 0x88) = uVar6;
    bVar4 = getMapcInstanceNumber(param_1,uVar11);
    lVar21 = lVar21 + (ulong)bVar4 * 0x14f8;
    *(undefined4 *)(lVar21 + 8) = *(undefined4 *)(lVar21 + 4);
    *(undefined4 *)(lVar21 + 4) = 2;
    cVar3 = ap_is_log_enable();
    if ((cVar3 == '\0') || (iVar8 = get_log_level(), iVar8 < 1)) break;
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
    local_2c0[0xc] = '\0';
    local_2c0[0xd] = '\0';
    local_2c0[0xe] = '\0';
    local_2c0[0xf] = '\0';
    local_2c0[0x10] = '\0';
    local_2c0[0x11] = '\0';
    local_2c0[0x12] = '\0';
    local_2c0[0x13] = '\0';
    local_2c0[0x14] = '\0';
    local_2c0[0x15] = '\0';
    local_2c0[0x16] = '\0';
    local_2c0[0x17] = '\0';
    local_2c0[0x18] = '\0';
    local_2c0[0x19] = '\0';
    local_2c0[0x1a] = '\0';
    local_2c0[0x1b] = '\0';
    local_2c0[0x1c] = '\0';
    local_2c0[0x1d] = '\0';
    local_2c0[0x1e] = '\0';
    local_2c0[0x1f] = '\0';
    local_2c0[0x20] = '\0';
    local_2c0[0x21] = '\0';
    local_2c0[0x22] = '\0';
    local_2c0[0x23] = '\0';
    local_2c0[0x24] = '\0';
    local_2c0[0x25] = '\0';
    local_2c0[0x26] = '\0';
    local_2c0[0x27] = '\0';
    local_2c0[0x28] = '\0';
    local_2c0[0x29] = '\0';
    local_2c0[0x2a] = '\0';
    local_2c0[0x2b] = '\0';
    local_2c0[0x2c] = '\0';
    local_2c0[0x2d] = '\0';
    local_2c0[0x2e] = '\0';
    local_2c0[0x2f] = '\0';
    local_2c0[0x30] = '\0';
    local_2c0[0x31] = '\0';
    local_2c0[0x32] = '\0';
    local_2c0[0x33] = '\0';
    local_2c0[0x34] = '\0';
    local_2c0[0x35] = '\0';
    local_2c0[0x36] = '\0';
    local_2c0[0x37] = '\0';
    local_2c0[0x38] = '\0';
    local_2c0[0x39] = '\0';
    local_2c0[0x3a] = '\0';
    local_2c0[0x3b] = '\0';
    local_2c0[0x3c] = '\0';
    local_2c0[0x3d] = '\0';
    local_2c0[0x3e] = '\0';
    local_2c0[0x3f] = '\0';
    memset(acStack_200,0,0x200);
    gettimeofday((timeval *)local_338,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)local_338,&local_300);
    snprintf(local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_300.tm_year + 0x76c,
             local_300.tm_mon + 1,local_300.tm_mday,local_300.tm_hour,local_300.tm_min,
             local_300.tm_sec,(long)stack0xfffffffffffffcd0 / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : Abort confirm received!\n%s",local_2c0,"goc Stack","");
    pcVar16 = "[%s]: [E][%s] : Abort confirm received!\n";
    goto LAB_0027d774;
  case 0x8012:
    if ((char)puVar20[2] == ' ') {
      lVar17 = *(long *)(param_1 + 0x18);
      lVar21 = lVar17 + (ulong)*(byte *)(param_1 + 0x12) * 0x14f8;
      *(undefined4 *)(lVar21 + 8) = *(undefined4 *)(lVar21 + 4);
      *(undefined4 *)(lVar21 + 4) = 2;
      lVar17 = lVar17 + (ulong)*(byte *)(param_1 + 0x12) * 0x14f8;
      if (*(char *)(lVar17 + 0x8c) == '\0') {
        *(undefined1 *)(lVar17 + 0x8c) = 1;
      }
      else {
        *(undefined1 *)(lVar17 + 0x8c) = 0;
      }
      cVar3 = ap_is_log_enable();
      if ((cVar3 != '\0') && (iVar8 = get_log_level(), 0 < iVar8)) {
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
        local_2c0[0xc] = '\0';
        local_2c0[0xd] = '\0';
        local_2c0[0xe] = '\0';
        local_2c0[0xf] = '\0';
        local_2c0[0x10] = '\0';
        local_2c0[0x11] = '\0';
        local_2c0[0x12] = '\0';
        local_2c0[0x13] = '\0';
        local_2c0[0x14] = '\0';
        local_2c0[0x15] = '\0';
        local_2c0[0x16] = '\0';
        local_2c0[0x17] = '\0';
        local_2c0[0x18] = '\0';
        local_2c0[0x19] = '\0';
        local_2c0[0x1a] = '\0';
        local_2c0[0x1b] = '\0';
        local_2c0[0x1c] = '\0';
        local_2c0[0x1d] = '\0';
        local_2c0[0x1e] = '\0';
        local_2c0[0x1f] = '\0';
        local_2c0[0x20] = '\0';
        local_2c0[0x21] = '\0';
        local_2c0[0x22] = '\0';
        local_2c0[0x23] = '\0';
        local_2c0[0x24] = '\0';
        local_2c0[0x25] = '\0';
        local_2c0[0x26] = '\0';
        local_2c0[0x27] = '\0';
        local_2c0[0x28] = '\0';
        local_2c0[0x29] = '\0';
        local_2c0[0x2a] = '\0';
        local_2c0[0x2b] = '\0';
        local_2c0[0x2c] = '\0';
        local_2c0[0x2d] = '\0';
        local_2c0[0x2e] = '\0';
        local_2c0[0x2f] = '\0';
        local_2c0[0x30] = '\0';
        local_2c0[0x31] = '\0';
        local_2c0[0x32] = '\0';
        local_2c0[0x33] = '\0';
        local_2c0[0x34] = '\0';
        local_2c0[0x35] = '\0';
        local_2c0[0x36] = '\0';
        local_2c0[0x37] = '\0';
        local_2c0[0x38] = '\0';
        local_2c0[0x39] = '\0';
        local_2c0[0x3a] = '\0';
        local_2c0[0x3b] = '\0';
        local_2c0[0x3c] = '\0';
        local_2c0[0x3d] = '\0';
        local_2c0[0x3e] = '\0';
        local_2c0[0x3f] = '\0';
        memset(acStack_200,0,0x200);
        gettimeofday((timeval *)local_338,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)local_338,&local_300);
        snprintf(local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_300.tm_year + 0x76c,
                 local_300.tm_mon + 1,local_300.tm_mday,local_300.tm_hour,local_300.tm_min,
                 local_300.tm_sec,(long)stack0xfffffffffffffcd0 / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : Successfully changed Notification Registration %d!\n%s",
                local_2c0,"goc Stack",
                (uint)*(byte *)(*(long *)(param_1 + 0x18) +
                                (ulong)*(byte *)(param_1 + 0x12) * 0x14f8 + 0x8c),"");
        snprintf(acStack_200,0x200,
                 "[%s]: [E][%s] : Successfully changed Notification Registration %d!\n",local_2c0,
                 "goc Stack",
                 (uint)*(byte *)(*(long *)(param_1 + 0x18) +
                                 (ulong)*(byte *)(param_1 + 0x12) * 0x14f8 + 0x8c));
        printf_file_limit_size(acStack_200);
      }
    }
    else {
      cVar3 = ap_is_log_enable();
      if ((cVar3 != '\0') && (iVar8 = get_log_level(), 0 < iVar8)) {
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
        local_2c0[0xc] = '\0';
        local_2c0[0xd] = '\0';
        local_2c0[0xe] = '\0';
        local_2c0[0xf] = '\0';
        local_2c0[0x10] = '\0';
        local_2c0[0x11] = '\0';
        local_2c0[0x12] = '\0';
        local_2c0[0x13] = '\0';
        local_2c0[0x14] = '\0';
        local_2c0[0x15] = '\0';
        local_2c0[0x16] = '\0';
        local_2c0[0x17] = '\0';
        local_2c0[0x18] = '\0';
        local_2c0[0x19] = '\0';
        local_2c0[0x1a] = '\0';
        local_2c0[0x1b] = '\0';
        local_2c0[0x1c] = '\0';
        local_2c0[0x1d] = '\0';
        local_2c0[0x1e] = '\0';
        local_2c0[0x1f] = '\0';
        local_2c0[0x20] = '\0';
        local_2c0[0x21] = '\0';
        local_2c0[0x22] = '\0';
        local_2c0[0x23] = '\0';
        local_2c0[0x24] = '\0';
        local_2c0[0x25] = '\0';
        local_2c0[0x26] = '\0';
        local_2c0[0x27] = '\0';
        local_2c0[0x28] = '\0';
        local_2c0[0x29] = '\0';
        local_2c0[0x2a] = '\0';
        local_2c0[0x2b] = '\0';
        local_2c0[0x2c] = '\0';
        local_2c0[0x2d] = '\0';
        local_2c0[0x2e] = '\0';
        local_2c0[0x2f] = '\0';
        local_2c0[0x30] = '\0';
        local_2c0[0x31] = '\0';
        local_2c0[0x32] = '\0';
        local_2c0[0x33] = '\0';
        local_2c0[0x34] = '\0';
        local_2c0[0x35] = '\0';
        local_2c0[0x36] = '\0';
        local_2c0[0x37] = '\0';
        local_2c0[0x38] = '\0';
        local_2c0[0x39] = '\0';
        local_2c0[0x3a] = '\0';
        local_2c0[0x3b] = '\0';
        local_2c0[0x3c] = '\0';
        local_2c0[0x3d] = '\0';
        local_2c0[0x3e] = '\0';
        local_2c0[0x3f] = '\0';
        memset(acStack_200,0,0x200);
        gettimeofday((timeval *)local_338,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)local_338,&local_300);
        snprintf(local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_300.tm_year + 0x76c,
                 local_300.tm_mon + 1,local_300.tm_mday,local_300.tm_hour,local_300.tm_min,
                 local_300.tm_sec,(long)stack0xfffffffffffffcd0 / 1000);
        fprintf(_stderr,
                "[%s]: [E][%s] : Notification Registration failed, OBEX error code 0x%04x\n%s",
                local_2c0,"goc Stack",(uint)(byte)puVar20[2],"");
        snprintf(acStack_200,0x200,
                 "[%s]: [E][%s] : Notification Registration failed, OBEX error code 0x%04x\n",
                 local_2c0,"goc Stack",(uint)(byte)puVar20[2]);
        printf_file_limit_size(acStack_200);
      }
    }
    handleMapcNotificationRegistrationCfm(puVar20);
    break;
  case 0x8013:
    handleMapcNotificationRegistrationOffInd(puVar20);
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar8 = get_log_level(), 0 < iVar8)) {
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
      local_2c0[0xc] = '\0';
      local_2c0[0xd] = '\0';
      local_2c0[0xe] = '\0';
      local_2c0[0xf] = '\0';
      local_2c0[0x10] = '\0';
      local_2c0[0x11] = '\0';
      local_2c0[0x12] = '\0';
      local_2c0[0x13] = '\0';
      local_2c0[0x14] = '\0';
      local_2c0[0x15] = '\0';
      local_2c0[0x16] = '\0';
      local_2c0[0x17] = '\0';
      local_2c0[0x18] = '\0';
      local_2c0[0x19] = '\0';
      local_2c0[0x1a] = '\0';
      local_2c0[0x1b] = '\0';
      local_2c0[0x1c] = '\0';
      local_2c0[0x1d] = '\0';
      local_2c0[0x1e] = '\0';
      local_2c0[0x1f] = '\0';
      local_2c0[0x20] = '\0';
      local_2c0[0x21] = '\0';
      local_2c0[0x22] = '\0';
      local_2c0[0x23] = '\0';
      local_2c0[0x24] = '\0';
      local_2c0[0x25] = '\0';
      local_2c0[0x26] = '\0';
      local_2c0[0x27] = '\0';
      local_2c0[0x28] = '\0';
      local_2c0[0x29] = '\0';
      local_2c0[0x2a] = '\0';
      local_2c0[0x2b] = '\0';
      local_2c0[0x2c] = '\0';
      local_2c0[0x2d] = '\0';
      local_2c0[0x2e] = '\0';
      local_2c0[0x2f] = '\0';
      local_2c0[0x30] = '\0';
      local_2c0[0x31] = '\0';
      local_2c0[0x32] = '\0';
      local_2c0[0x33] = '\0';
      local_2c0[0x34] = '\0';
      local_2c0[0x35] = '\0';
      local_2c0[0x36] = '\0';
      local_2c0[0x37] = '\0';
      local_2c0[0x38] = '\0';
      local_2c0[0x39] = '\0';
      local_2c0[0x3a] = '\0';
      local_2c0[0x3b] = '\0';
      local_2c0[0x3c] = '\0';
      local_2c0[0x3d] = '\0';
      local_2c0[0x3e] = '\0';
      local_2c0[0x3f] = '\0';
      memset(acStack_200,0,0x200);
      gettimeofday((timeval *)local_338,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)local_338,&local_300);
      snprintf(local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_300.tm_year + 0x76c,
               local_300.tm_mon + 1,local_300.tm_mday,local_300.tm_hour,local_300.tm_min,
               local_300.tm_sec,(long)stack0xfffffffffffffcd0 / 1000);
      fprintf(_stderr,
              "[%s]: [E][%s] : MSE abruptly terminated the MNS Notification Registration for Connection: %x!\n You need to reregister for notifications in order to receive them again\n\n%s"
              ,local_2c0,"goc Stack",(uint)puVar20[1],"");
      snprintf(acStack_200,0x200,
               "[%s]: [E][%s] : MSE abruptly terminated the MNS Notification Registration for Connection: %x!\n You need to reregister for notifications in order to receive them again\n\n"
               ,local_2c0,"goc Stack",(uint)puVar20[1]);
      printf_file_limit_size(acStack_200);
    }
    *(undefined1 *)(*(long *)(param_1 + 0x18) + (ulong)*(byte *)(param_1 + 0x12) * 0x14f8 + 0x8c) =
         0;
    break;
  case 0x8014:
    handleMapcEventNotificationInd(puVar20);
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar8 = get_log_level(), 0 < iVar8)) {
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
      local_2c0[0xc] = '\0';
      local_2c0[0xd] = '\0';
      local_2c0[0xe] = '\0';
      local_2c0[0xf] = '\0';
      local_2c0[0x10] = '\0';
      local_2c0[0x11] = '\0';
      local_2c0[0x12] = '\0';
      local_2c0[0x13] = '\0';
      local_2c0[0x14] = '\0';
      local_2c0[0x15] = '\0';
      local_2c0[0x16] = '\0';
      local_2c0[0x17] = '\0';
      local_2c0[0x18] = '\0';
      local_2c0[0x19] = '\0';
      local_2c0[0x1a] = '\0';
      local_2c0[0x1b] = '\0';
      local_2c0[0x1c] = '\0';
      local_2c0[0x1d] = '\0';
      local_2c0[0x1e] = '\0';
      local_2c0[0x1f] = '\0';
      local_2c0[0x20] = '\0';
      local_2c0[0x21] = '\0';
      local_2c0[0x22] = '\0';
      local_2c0[0x23] = '\0';
      local_2c0[0x24] = '\0';
      local_2c0[0x25] = '\0';
      local_2c0[0x26] = '\0';
      local_2c0[0x27] = '\0';
      local_2c0[0x28] = '\0';
      local_2c0[0x29] = '\0';
      local_2c0[0x2a] = '\0';
      local_2c0[0x2b] = '\0';
      local_2c0[0x2c] = '\0';
      local_2c0[0x2d] = '\0';
      local_2c0[0x2e] = '\0';
      local_2c0[0x2f] = '\0';
      local_2c0[0x30] = '\0';
      local_2c0[0x31] = '\0';
      local_2c0[0x32] = '\0';
      local_2c0[0x33] = '\0';
      local_2c0[0x34] = '\0';
      local_2c0[0x35] = '\0';
      local_2c0[0x36] = '\0';
      local_2c0[0x37] = '\0';
      local_2c0[0x38] = '\0';
      local_2c0[0x39] = '\0';
      local_2c0[0x3a] = '\0';
      local_2c0[0x3b] = '\0';
      local_2c0[0x3c] = '\0';
      local_2c0[0x3d] = '\0';
      local_2c0[0x3e] = '\0';
      local_2c0[0x3f] = '\0';
      memset(acStack_200,0,0x200);
      gettimeofday((timeval *)local_338,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)local_338,&local_300);
      snprintf(local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_300.tm_year + 0x76c,
               local_300.tm_mon + 1,local_300.tm_mday,local_300.tm_hour,local_300.tm_min,
               local_300.tm_sec,(long)stack0xfffffffffffffcd0 / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : EventNotificationInd: instance: %x, finalFlag=%d\n%s",
              local_2c0,"goc Stack",(uint)puVar20[1],(uint)(byte)puVar20[2],"");
      snprintf(acStack_200,0x200,
               "[%s]: [E][%s] : EventNotificationInd: instance: %x, finalFlag=%d\n",local_2c0,
               "goc Stack",(uint)puVar20[1],(uint)(byte)puVar20[2]);
      printf_file_limit_size(acStack_200);
    }
    FUN_0027bf20(*(long *)(puVar20 + 8) + (ulong)puVar20[3],puVar20[4]);
    puVar9 = (undefined2 *)CsrPmemAlloc(6);
    puVar9[1] = puVar20[1];
    *puVar9 = 0x14;
    uVar14 = 0x20;
    if ((char)puVar20[2] == '\0') {
      uVar14 = 0x10;
    }
    *(undefined1 *)(puVar9 + 2) = uVar14;
    lVar21 = *(long *)(param_1 + 0x18);
    bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
    *(undefined1 *)((long)puVar9 + 5) = *(undefined1 *)(lVar21 + (ulong)bVar4 * 0x14f8 + 0x124);
    CsrSchedMessagePut(CSR_BT_MAPC_IFACEQUEUE,300,puVar9);
    break;
  case 0x8015:
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar8 = get_log_level(), 0 < iVar8)) {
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
      local_2c0[0xc] = '\0';
      local_2c0[0xd] = '\0';
      local_2c0[0xe] = '\0';
      local_2c0[0xf] = '\0';
      local_2c0[0x10] = '\0';
      local_2c0[0x11] = '\0';
      local_2c0[0x12] = '\0';
      local_2c0[0x13] = '\0';
      local_2c0[0x14] = '\0';
      local_2c0[0x15] = '\0';
      local_2c0[0x16] = '\0';
      local_2c0[0x17] = '\0';
      local_2c0[0x18] = '\0';
      local_2c0[0x19] = '\0';
      local_2c0[0x1a] = '\0';
      local_2c0[0x1b] = '\0';
      local_2c0[0x1c] = '\0';
      local_2c0[0x1d] = '\0';
      local_2c0[0x1e] = '\0';
      local_2c0[0x1f] = '\0';
      local_2c0[0x20] = '\0';
      local_2c0[0x21] = '\0';
      local_2c0[0x22] = '\0';
      local_2c0[0x23] = '\0';
      local_2c0[0x24] = '\0';
      local_2c0[0x25] = '\0';
      local_2c0[0x26] = '\0';
      local_2c0[0x27] = '\0';
      local_2c0[0x28] = '\0';
      local_2c0[0x29] = '\0';
      local_2c0[0x2a] = '\0';
      local_2c0[0x2b] = '\0';
      local_2c0[0x2c] = '\0';
      local_2c0[0x2d] = '\0';
      local_2c0[0x2e] = '\0';
      local_2c0[0x2f] = '\0';
      local_2c0[0x30] = '\0';
      local_2c0[0x31] = '\0';
      local_2c0[0x32] = '\0';
      local_2c0[0x33] = '\0';
      local_2c0[0x34] = '\0';
      local_2c0[0x35] = '\0';
      local_2c0[0x36] = '\0';
      local_2c0[0x37] = '\0';
      local_2c0[0x38] = '\0';
      local_2c0[0x39] = '\0';
      local_2c0[0x3a] = '\0';
      local_2c0[0x3b] = '\0';
      local_2c0[0x3c] = '\0';
      local_2c0[0x3d] = '\0';
      local_2c0[0x3e] = '\0';
      local_2c0[0x3f] = '\0';
      memset(acStack_200,0,0x200);
      gettimeofday((timeval *)local_338,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)local_338,&local_300);
      snprintf(local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_300.tm_year + 0x76c,
               local_300.tm_mon + 1,local_300.tm_mday,local_300.tm_hour,local_300.tm_min,
               local_300.tm_sec,(long)stack0xfffffffffffffcd0 / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : EventNotificationAbordInd: instance: 0x%x\n%s",local_2c0,
              "goc Stack",(uint)puVar20[1],"");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : EventNotificationAbordInd: instance: 0x%x\n",
               local_2c0,"goc Stack",(uint)puVar20[1]);
      printf_file_limit_size(acStack_200);
    }
    FUN_0027bf20(*(undefined8 *)(puVar20 + 4),puVar20[8]);
    break;
  default:
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar8 = get_log_level(), 0 < iVar8)) {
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
      local_2c0[0xc] = '\0';
      local_2c0[0xd] = '\0';
      local_2c0[0xe] = '\0';
      local_2c0[0xf] = '\0';
      local_2c0[0x10] = '\0';
      local_2c0[0x11] = '\0';
      local_2c0[0x12] = '\0';
      local_2c0[0x13] = '\0';
      local_2c0[0x14] = '\0';
      local_2c0[0x15] = '\0';
      local_2c0[0x16] = '\0';
      local_2c0[0x17] = '\0';
      local_2c0[0x18] = '\0';
      local_2c0[0x19] = '\0';
      local_2c0[0x1a] = '\0';
      local_2c0[0x1b] = '\0';
      local_2c0[0x1c] = '\0';
      local_2c0[0x1d] = '\0';
      local_2c0[0x1e] = '\0';
      local_2c0[0x1f] = '\0';
      local_2c0[0x20] = '\0';
      local_2c0[0x21] = '\0';
      local_2c0[0x22] = '\0';
      local_2c0[0x23] = '\0';
      local_2c0[0x24] = '\0';
      local_2c0[0x25] = '\0';
      local_2c0[0x26] = '\0';
      local_2c0[0x27] = '\0';
      local_2c0[0x28] = '\0';
      local_2c0[0x29] = '\0';
      local_2c0[0x2a] = '\0';
      local_2c0[0x2b] = '\0';
      local_2c0[0x2c] = '\0';
      local_2c0[0x2d] = '\0';
      local_2c0[0x2e] = '\0';
      local_2c0[0x2f] = '\0';
      local_2c0[0x30] = '\0';
      local_2c0[0x31] = '\0';
      local_2c0[0x32] = '\0';
      local_2c0[0x33] = '\0';
      local_2c0[0x34] = '\0';
      local_2c0[0x35] = '\0';
      local_2c0[0x36] = '\0';
      local_2c0[0x37] = '\0';
      local_2c0[0x38] = '\0';
      local_2c0[0x39] = '\0';
      local_2c0[0x3a] = '\0';
      local_2c0[0x3b] = '\0';
      local_2c0[0x3c] = '\0';
      local_2c0[0x3d] = '\0';
      local_2c0[0x3e] = '\0';
      local_2c0[0x3f] = '\0';
      memset(acStack_200,0,0x200);
      gettimeofday((timeval *)local_338,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)local_338,&local_300);
      snprintf(local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_300.tm_year + 0x76c,
               local_300.tm_mon + 1,local_300.tm_mday,local_300.tm_hour,local_300.tm_min,
               local_300.tm_sec,(long)stack0xfffffffffffffcd0 / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : Unhandled MAPC primitive 0x%04X\n%s",local_2c0,"goc Stack",
              (uint)uVar11,"");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : Unhandled MAPC primitive 0x%04X\n",local_2c0,
               "goc Stack",(uint)uVar11);
      printf_file_limit_size(acStack_200);
    }
    break;
  case 0x8018:
    lVar21 = *(long *)(param_1 + 0x18);
    bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
    lVar21 = lVar21 + (ulong)bVar4 * 0x14f8;
    *(undefined4 *)(lVar21 + 8) = *(undefined4 *)(lVar21 + 4);
    *(undefined4 *)(lVar21 + 4) = 2;
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar8 = get_log_level(), 0 < iVar8)) {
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
      local_2c0[0xc] = '\0';
      local_2c0[0xd] = '\0';
      local_2c0[0xe] = '\0';
      local_2c0[0xf] = '\0';
      local_2c0[0x10] = '\0';
      local_2c0[0x11] = '\0';
      local_2c0[0x12] = '\0';
      local_2c0[0x13] = '\0';
      local_2c0[0x14] = '\0';
      local_2c0[0x15] = '\0';
      local_2c0[0x16] = '\0';
      local_2c0[0x17] = '\0';
      local_2c0[0x18] = '\0';
      local_2c0[0x19] = '\0';
      local_2c0[0x1a] = '\0';
      local_2c0[0x1b] = '\0';
      local_2c0[0x1c] = '\0';
      local_2c0[0x1d] = '\0';
      local_2c0[0x1e] = '\0';
      local_2c0[0x1f] = '\0';
      local_2c0[0x20] = '\0';
      local_2c0[0x21] = '\0';
      local_2c0[0x22] = '\0';
      local_2c0[0x23] = '\0';
      local_2c0[0x24] = '\0';
      local_2c0[0x25] = '\0';
      local_2c0[0x26] = '\0';
      local_2c0[0x27] = '\0';
      local_2c0[0x28] = '\0';
      local_2c0[0x29] = '\0';
      local_2c0[0x2a] = '\0';
      local_2c0[0x2b] = '\0';
      local_2c0[0x2c] = '\0';
      local_2c0[0x2d] = '\0';
      local_2c0[0x2e] = '\0';
      local_2c0[0x2f] = '\0';
      local_2c0[0x30] = '\0';
      local_2c0[0x31] = '\0';
      local_2c0[0x32] = '\0';
      local_2c0[0x33] = '\0';
      local_2c0[0x34] = '\0';
      local_2c0[0x35] = '\0';
      local_2c0[0x36] = '\0';
      local_2c0[0x37] = '\0';
      local_2c0[0x38] = '\0';
      local_2c0[0x39] = '\0';
      local_2c0[0x3a] = '\0';
      local_2c0[0x3b] = '\0';
      local_2c0[0x3c] = '\0';
      local_2c0[0x3d] = '\0';
      local_2c0[0x3e] = '\0';
      local_2c0[0x3f] = '\0';
      memset(acStack_200,0,0x200);
      gettimeofday((timeval *)local_338,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)local_338,&local_300);
      snprintf(local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_300.tm_year + 0x76c,
               local_300.tm_mon + 1,local_300.tm_mday,local_300.tm_hour,local_300.tm_min,
               local_300.tm_sec,(long)stack0xfffffffffffffcd0 / 1000);
      pcVar16 = *(char **)(puVar20 + 4);
      if (pcVar16 == (char *)0x0) {
        pcVar16 = "Unknown";
      }
      fprintf(_stderr,"[%s]: [E][%s] : GetMASInstanceInfoCfm: ownerUci: %s \n%s",local_2c0,
              "goc Stack",pcVar16,"");
      pcVar16 = *(char **)(puVar20 + 4);
      if (pcVar16 == (char *)0x0) {
        pcVar16 = "Unknown";
      }
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : GetMASInstanceInfoCfm: ownerUci: %s \n",local_2c0,
               "goc Stack",pcVar16);
      printf_file_limit_size(acStack_200);
    }
    handleMapcGetMasInstanceInformationCfm(puVar20);
    CsrPmemFree(*(undefined8 *)(puVar20 + 4));
    if ((char)puVar20[2] == ' ') {
      cVar3 = ap_is_log_enable();
      if ((cVar3 != '\0') && (iVar8 = get_log_level(), 0 < iVar8)) {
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
        local_2c0[0xc] = '\0';
        local_2c0[0xd] = '\0';
        local_2c0[0xe] = '\0';
        local_2c0[0xf] = '\0';
        local_2c0[0x10] = '\0';
        local_2c0[0x11] = '\0';
        local_2c0[0x12] = '\0';
        local_2c0[0x13] = '\0';
        local_2c0[0x14] = '\0';
        local_2c0[0x15] = '\0';
        local_2c0[0x16] = '\0';
        local_2c0[0x17] = '\0';
        local_2c0[0x18] = '\0';
        local_2c0[0x19] = '\0';
        local_2c0[0x1a] = '\0';
        local_2c0[0x1b] = '\0';
        local_2c0[0x1c] = '\0';
        local_2c0[0x1d] = '\0';
        local_2c0[0x1e] = '\0';
        local_2c0[0x1f] = '\0';
        local_2c0[0x20] = '\0';
        local_2c0[0x21] = '\0';
        local_2c0[0x22] = '\0';
        local_2c0[0x23] = '\0';
        local_2c0[0x24] = '\0';
        local_2c0[0x25] = '\0';
        local_2c0[0x26] = '\0';
        local_2c0[0x27] = '\0';
        local_2c0[0x28] = '\0';
        local_2c0[0x29] = '\0';
        local_2c0[0x2a] = '\0';
        local_2c0[0x2b] = '\0';
        local_2c0[0x2c] = '\0';
        local_2c0[0x2d] = '\0';
        local_2c0[0x2e] = '\0';
        local_2c0[0x2f] = '\0';
        local_2c0[0x30] = '\0';
        local_2c0[0x31] = '\0';
        local_2c0[0x32] = '\0';
        local_2c0[0x33] = '\0';
        local_2c0[0x34] = '\0';
        local_2c0[0x35] = '\0';
        local_2c0[0x36] = '\0';
        local_2c0[0x37] = '\0';
        local_2c0[0x38] = '\0';
        local_2c0[0x39] = '\0';
        local_2c0[0x3a] = '\0';
        local_2c0[0x3b] = '\0';
        local_2c0[0x3c] = '\0';
        local_2c0[0x3d] = '\0';
        local_2c0[0x3e] = '\0';
        local_2c0[0x3f] = '\0';
        memset(acStack_200,0,0x200);
        gettimeofday((timeval *)local_338,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)local_338,&local_300);
        snprintf(local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_300.tm_year + 0x76c,
                 local_300.tm_mon + 1,local_300.tm_mday,local_300.tm_hour,local_300.tm_min,
                 local_300.tm_sec,(long)stack0xfffffffffffffcd0 / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : \"%s",local_2c0,"goc Stack","\n");
        snprintf(acStack_200,0x200,"[%s]: [E][%s] : \"",local_2c0,"goc Stack");
        printf_file_limit_size(acStack_200);
      }
      FUN_0027bf20(*(long *)(puVar20 + 0xc) + (ulong)puVar20[8],puVar20[9]);
      cVar3 = ap_is_log_enable();
      if ((cVar3 != '\0') && (iVar8 = get_log_level(), 0 < iVar8)) {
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
        local_2c0[0xc] = '\0';
        local_2c0[0xd] = '\0';
        local_2c0[0xe] = '\0';
        local_2c0[0xf] = '\0';
        local_2c0[0x10] = '\0';
        local_2c0[0x11] = '\0';
        local_2c0[0x12] = '\0';
        local_2c0[0x13] = '\0';
        local_2c0[0x14] = '\0';
        local_2c0[0x15] = '\0';
        local_2c0[0x16] = '\0';
        local_2c0[0x17] = '\0';
        local_2c0[0x18] = '\0';
        local_2c0[0x19] = '\0';
        local_2c0[0x1a] = '\0';
        local_2c0[0x1b] = '\0';
        local_2c0[0x1c] = '\0';
        local_2c0[0x1d] = '\0';
        local_2c0[0x1e] = '\0';
        local_2c0[0x1f] = '\0';
        local_2c0[0x20] = '\0';
        local_2c0[0x21] = '\0';
        local_2c0[0x22] = '\0';
        local_2c0[0x23] = '\0';
        local_2c0[0x24] = '\0';
        local_2c0[0x25] = '\0';
        local_2c0[0x26] = '\0';
        local_2c0[0x27] = '\0';
        local_2c0[0x28] = '\0';
        local_2c0[0x29] = '\0';
        local_2c0[0x2a] = '\0';
        local_2c0[0x2b] = '\0';
        local_2c0[0x2c] = '\0';
        local_2c0[0x2d] = '\0';
        local_2c0[0x2e] = '\0';
        local_2c0[0x2f] = '\0';
        local_2c0[0x30] = '\0';
        local_2c0[0x31] = '\0';
        local_2c0[0x32] = '\0';
        local_2c0[0x33] = '\0';
        local_2c0[0x34] = '\0';
        local_2c0[0x35] = '\0';
        local_2c0[0x36] = '\0';
        local_2c0[0x37] = '\0';
        local_2c0[0x38] = '\0';
        local_2c0[0x39] = '\0';
        local_2c0[0x3a] = '\0';
        local_2c0[0x3b] = '\0';
        local_2c0[0x3c] = '\0';
        local_2c0[0x3d] = '\0';
        local_2c0[0x3e] = '\0';
        local_2c0[0x3f] = '\0';
        memset(acStack_200,0,0x200);
        gettimeofday((timeval *)local_338,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)local_338,&local_300);
        snprintf(local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_300.tm_year + 0x76c,
                 local_300.tm_mon + 1,local_300.tm_mday,local_300.tm_hour,local_300.tm_min,
                 local_300.tm_sec,(long)stack0xfffffffffffffcd0 / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : \"%s",local_2c0,"goc Stack","\n");
        snprintf(acStack_200,0x200,"[%s]: [E][%s] : \"",local_2c0,"goc Stack");
        printf_file_limit_size(acStack_200);
      }
      cVar3 = ap_is_log_enable();
      if ((cVar3 == '\0') || (iVar8 = get_log_level(), iVar8 < 1)) break;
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
      local_2c0[0xc] = '\0';
      local_2c0[0xd] = '\0';
      local_2c0[0xe] = '\0';
      local_2c0[0xf] = '\0';
      local_2c0[0x10] = '\0';
      local_2c0[0x11] = '\0';
      local_2c0[0x12] = '\0';
      local_2c0[0x13] = '\0';
      local_2c0[0x14] = '\0';
      local_2c0[0x15] = '\0';
      local_2c0[0x16] = '\0';
      local_2c0[0x17] = '\0';
      local_2c0[0x18] = '\0';
      local_2c0[0x19] = '\0';
      local_2c0[0x1a] = '\0';
      local_2c0[0x1b] = '\0';
      local_2c0[0x1c] = '\0';
      local_2c0[0x1d] = '\0';
      local_2c0[0x1e] = '\0';
      local_2c0[0x1f] = '\0';
      local_2c0[0x20] = '\0';
      local_2c0[0x21] = '\0';
      local_2c0[0x22] = '\0';
      local_2c0[0x23] = '\0';
      local_2c0[0x24] = '\0';
      local_2c0[0x25] = '\0';
      local_2c0[0x26] = '\0';
      local_2c0[0x27] = '\0';
      local_2c0[0x28] = '\0';
      local_2c0[0x29] = '\0';
      local_2c0[0x2a] = '\0';
      local_2c0[0x2b] = '\0';
      local_2c0[0x2c] = '\0';
      local_2c0[0x2d] = '\0';
      local_2c0[0x2e] = '\0';
      local_2c0[0x2f] = '\0';
      local_2c0[0x30] = '\0';
      local_2c0[0x31] = '\0';
      local_2c0[0x32] = '\0';
      local_2c0[0x33] = '\0';
      local_2c0[0x34] = '\0';
      local_2c0[0x35] = '\0';
      local_2c0[0x36] = '\0';
      local_2c0[0x37] = '\0';
      local_2c0[0x38] = '\0';
      local_2c0[0x39] = '\0';
      local_2c0[0x3a] = '\0';
      local_2c0[0x3b] = '\0';
      local_2c0[0x3c] = '\0';
      local_2c0[0x3d] = '\0';
      local_2c0[0x3e] = '\0';
      local_2c0[0x3f] = '\0';
      memset(acStack_200,0,0x200);
      gettimeofday((timeval *)local_338,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)local_338,&local_300);
      snprintf(local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_300.tm_year + 0x76c,
               local_300.tm_mon + 1,local_300.tm_mday,local_300.tm_hour,local_300.tm_min,
               local_300.tm_sec,(long)stack0xfffffffffffffcd0 / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : \n%s",local_2c0,"goc Stack","");
      pcVar16 = "[%s]: [E][%s] : \n";
      goto LAB_0027d774;
    }
LAB_0027d4f0:
    cVar3 = ap_is_log_enable();
    if ((cVar3 == '\0') || (iVar8 = get_log_level(), iVar8 < 1)) break;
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
    local_2c0[0xc] = '\0';
    local_2c0[0xd] = '\0';
    local_2c0[0xe] = '\0';
    local_2c0[0xf] = '\0';
    local_2c0[0x10] = '\0';
    local_2c0[0x11] = '\0';
    local_2c0[0x12] = '\0';
    local_2c0[0x13] = '\0';
    local_2c0[0x14] = '\0';
    local_2c0[0x15] = '\0';
    local_2c0[0x16] = '\0';
    local_2c0[0x17] = '\0';
    local_2c0[0x18] = '\0';
    local_2c0[0x19] = '\0';
    local_2c0[0x1a] = '\0';
    local_2c0[0x1b] = '\0';
    local_2c0[0x1c] = '\0';
    local_2c0[0x1d] = '\0';
    local_2c0[0x1e] = '\0';
    local_2c0[0x1f] = '\0';
    local_2c0[0x20] = '\0';
    local_2c0[0x21] = '\0';
    local_2c0[0x22] = '\0';
    local_2c0[0x23] = '\0';
    local_2c0[0x24] = '\0';
    local_2c0[0x25] = '\0';
    local_2c0[0x26] = '\0';
    local_2c0[0x27] = '\0';
    local_2c0[0x28] = '\0';
    local_2c0[0x29] = '\0';
    local_2c0[0x2a] = '\0';
    local_2c0[0x2b] = '\0';
    local_2c0[0x2c] = '\0';
    local_2c0[0x2d] = '\0';
    local_2c0[0x2e] = '\0';
    local_2c0[0x2f] = '\0';
    local_2c0[0x30] = '\0';
    local_2c0[0x31] = '\0';
    local_2c0[0x32] = '\0';
    local_2c0[0x33] = '\0';
    local_2c0[0x34] = '\0';
    local_2c0[0x35] = '\0';
    local_2c0[0x36] = '\0';
    local_2c0[0x37] = '\0';
    local_2c0[0x38] = '\0';
    local_2c0[0x39] = '\0';
    local_2c0[0x3a] = '\0';
    local_2c0[0x3b] = '\0';
    local_2c0[0x3c] = '\0';
    local_2c0[0x3d] = '\0';
    local_2c0[0x3e] = '\0';
    local_2c0[0x3f] = '\0';
    memset(acStack_200,0,0x200);
    gettimeofday((timeval *)local_338,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)local_338,&local_300);
    snprintf(local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_300.tm_year + 0x76c,
             local_300.tm_mon + 1,local_300.tm_mday,local_300.tm_hour,local_300.tm_min,
             local_300.tm_sec,(long)stack0xfffffffffffffcd0 / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : failed, OBEX error code 0x%04x\n%s",local_2c0,"goc Stack",
            (uint)(byte)puVar20[2],"");
    uVar18 = (ulong)(byte)puVar20[2];
    pcVar16 = "[%s]: [E][%s] : failed, OBEX error code 0x%04x\n";
    goto LAB_0027d600;
  case 0x8019:
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar8 = get_log_level(), 0 < iVar8)) {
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
      local_2c0[0xc] = '\0';
      local_2c0[0xd] = '\0';
      local_2c0[0xe] = '\0';
      local_2c0[0xf] = '\0';
      local_2c0[0x10] = '\0';
      local_2c0[0x11] = '\0';
      local_2c0[0x12] = '\0';
      local_2c0[0x13] = '\0';
      local_2c0[0x14] = '\0';
      local_2c0[0x15] = '\0';
      local_2c0[0x16] = '\0';
      local_2c0[0x17] = '\0';
      local_2c0[0x18] = '\0';
      local_2c0[0x19] = '\0';
      local_2c0[0x1a] = '\0';
      local_2c0[0x1b] = '\0';
      local_2c0[0x1c] = '\0';
      local_2c0[0x1d] = '\0';
      local_2c0[0x1e] = '\0';
      local_2c0[0x1f] = '\0';
      local_2c0[0x20] = '\0';
      local_2c0[0x21] = '\0';
      local_2c0[0x22] = '\0';
      local_2c0[0x23] = '\0';
      local_2c0[0x24] = '\0';
      local_2c0[0x25] = '\0';
      local_2c0[0x26] = '\0';
      local_2c0[0x27] = '\0';
      local_2c0[0x28] = '\0';
      local_2c0[0x29] = '\0';
      local_2c0[0x2a] = '\0';
      local_2c0[0x2b] = '\0';
      local_2c0[0x2c] = '\0';
      local_2c0[0x2d] = '\0';
      local_2c0[0x2e] = '\0';
      local_2c0[0x2f] = '\0';
      local_2c0[0x30] = '\0';
      local_2c0[0x31] = '\0';
      local_2c0[0x32] = '\0';
      local_2c0[0x33] = '\0';
      local_2c0[0x34] = '\0';
      local_2c0[0x35] = '\0';
      local_2c0[0x36] = '\0';
      local_2c0[0x37] = '\0';
      local_2c0[0x38] = '\0';
      local_2c0[0x39] = '\0';
      local_2c0[0x3a] = '\0';
      local_2c0[0x3b] = '\0';
      local_2c0[0x3c] = '\0';
      local_2c0[0x3d] = '\0';
      local_2c0[0x3e] = '\0';
      local_2c0[0x3f] = '\0';
      memset(acStack_200,0,0x200);
      gettimeofday((timeval *)local_338,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)local_338,&local_300);
      snprintf(local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_300.tm_year + 0x76c,
               local_300.tm_mon + 1,local_300.tm_mday,local_300.tm_hour,local_300.tm_min,
               local_300.tm_sec,(long)stack0xfffffffffffffcd0 / 1000);
      pcVar16 = *(char **)(puVar20 + 0xc);
      if (pcVar16 == (char *)0x0) {
        pcVar16 = "-";
      }
      fprintf(_stderr,
              "[%s]: [E][%s] : ConverationListingInd: convListingVersionCounter=%s, numberOfConversations=%d, databaseId=%s, mseTime=%s\n\n%s"
              ,local_2c0,"goc Stack",*(char **)(puVar20 + 4),(uint)puVar20[8],pcVar16,
              *(char **)(puVar20 + 0x10),"");
      pcVar16 = *(char **)(puVar20 + 0xc);
      if (pcVar16 == (char *)0x0) {
        pcVar16 = "-";
      }
      snprintf(acStack_200,0x200,
               "[%s]: [E][%s] : ConverationListingInd: convListingVersionCounter=%s, numberOfConversations=%d, databaseId=%s, mseTime=%s\n\n"
               ,local_2c0,"goc Stack",*(char **)(puVar20 + 4),(uint)puVar20[8],pcVar16,
               *(char **)(puVar20 + 0x10));
      printf_file_limit_size(acStack_200);
    }
    FUN_0027bf20(*(long *)(puVar20 + 0x18) + (ulong)puVar20[0x14],puVar20[0x15]);
    handleMapcGetConversationListingInd(puVar20);
    puVar9 = (undefined2 *)CsrPmemAlloc(4);
    uVar11 = puVar20[1];
    uVar15 = 0x1a;
LAB_0027da04:
    lVar21 = *(long *)(param_1 + 0x18);
    *puVar9 = uVar15;
    bVar4 = getMapcInstanceNumber(param_1,uVar11);
    *(undefined1 *)(puVar9 + 1) = *(undefined1 *)(lVar21 + (ulong)bVar4 * 0x14f8 + 0x124);
    CsrSchedMessagePut(puVar20[1],300,puVar9);
    break;
  case 0x801a:
    handleMapcGetConversationListingCfm(puVar20);
    if ((char)puVar20[2] == ' ') {
      cVar3 = ap_is_log_enable();
      if ((cVar3 != '\0') && (iVar8 = get_log_level(), 0 < iVar8)) {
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
        local_2c0[0xc] = '\0';
        local_2c0[0xd] = '\0';
        local_2c0[0xe] = '\0';
        local_2c0[0xf] = '\0';
        local_2c0[0x10] = '\0';
        local_2c0[0x11] = '\0';
        local_2c0[0x12] = '\0';
        local_2c0[0x13] = '\0';
        local_2c0[0x14] = '\0';
        local_2c0[0x15] = '\0';
        local_2c0[0x16] = '\0';
        local_2c0[0x17] = '\0';
        local_2c0[0x18] = '\0';
        local_2c0[0x19] = '\0';
        local_2c0[0x1a] = '\0';
        local_2c0[0x1b] = '\0';
        local_2c0[0x1c] = '\0';
        local_2c0[0x1d] = '\0';
        local_2c0[0x1e] = '\0';
        local_2c0[0x1f] = '\0';
        local_2c0[0x20] = '\0';
        local_2c0[0x21] = '\0';
        local_2c0[0x22] = '\0';
        local_2c0[0x23] = '\0';
        local_2c0[0x24] = '\0';
        local_2c0[0x25] = '\0';
        local_2c0[0x26] = '\0';
        local_2c0[0x27] = '\0';
        local_2c0[0x28] = '\0';
        local_2c0[0x29] = '\0';
        local_2c0[0x2a] = '\0';
        local_2c0[0x2b] = '\0';
        local_2c0[0x2c] = '\0';
        local_2c0[0x2d] = '\0';
        local_2c0[0x2e] = '\0';
        local_2c0[0x2f] = '\0';
        local_2c0[0x30] = '\0';
        local_2c0[0x31] = '\0';
        local_2c0[0x32] = '\0';
        local_2c0[0x33] = '\0';
        local_2c0[0x34] = '\0';
        local_2c0[0x35] = '\0';
        local_2c0[0x36] = '\0';
        local_2c0[0x37] = '\0';
        local_2c0[0x38] = '\0';
        local_2c0[0x39] = '\0';
        local_2c0[0x3a] = '\0';
        local_2c0[0x3b] = '\0';
        local_2c0[0x3c] = '\0';
        local_2c0[0x3d] = '\0';
        local_2c0[0x3e] = '\0';
        local_2c0[0x3f] = '\0';
        memset(acStack_200,0,0x200);
        gettimeofday((timeval *)local_338,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)local_338,&local_300);
        snprintf(local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_300.tm_year + 0x76c,
                 local_300.tm_mon + 1,local_300.tm_mday,local_300.tm_hour,local_300.tm_min,
                 local_300.tm_sec,(long)stack0xfffffffffffffcd0 / 1000);
        pcVar16 = *(char **)(puVar20 + 0xc);
        if (pcVar16 == (char *)0x0) {
          pcVar16 = "-";
        }
        fprintf(_stderr,
                "[%s]: [E][%s] : ConverationListingCfm: convListingVersionCounter=%s, numberOfConversations=%d, databaseId=%s, mseTime=%s\n\n%s"
                ,local_2c0,"goc Stack",*(char **)(puVar20 + 4),(uint)puVar20[8],pcVar16,
                *(char **)(puVar20 + 0x10),"");
        pcVar16 = *(char **)(puVar20 + 0xc);
        if (pcVar16 == (char *)0x0) {
          pcVar16 = "-";
        }
        snprintf(acStack_200,0x200,
                 "[%s]: [E][%s] : ConverationListingCfm: convListingVersionCounter=%s, numberOfConversations=%d, databaseId=%s, mseTime=%s\n\n"
                 ,local_2c0,"goc Stack",*(char **)(puVar20 + 4),(uint)puVar20[8],pcVar16,
                 *(char **)(puVar20 + 0x10));
        printf_file_limit_size(acStack_200);
      }
      FUN_0027bf20(*(long *)(puVar20 + 0x18) + (ulong)puVar20[0x14],puVar20[0x15]);
      lVar21 = *(long *)(param_1 + 0x18);
      bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
      lVar21 = lVar21 + (ulong)bVar4 * 0x14f8;
      *(undefined4 *)(lVar21 + 8) = *(undefined4 *)(lVar21 + 4);
      *(undefined4 *)(lVar21 + 4) = 2;
      break;
    }
    lVar21 = *(long *)(param_1 + 0x18);
    bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
    lVar21 = lVar21 + (ulong)bVar4 * 0x14f8;
    *(undefined4 *)(lVar21 + 8) = *(undefined4 *)(lVar21 + 4);
    *(undefined4 *)(lVar21 + 4) = 2;
    cVar3 = ap_is_log_enable();
    if ((cVar3 == '\0') || (iVar8 = get_log_level(), iVar8 < 1)) break;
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
    local_2c0[0xc] = '\0';
    local_2c0[0xd] = '\0';
    local_2c0[0xe] = '\0';
    local_2c0[0xf] = '\0';
    local_2c0[0x10] = '\0';
    local_2c0[0x11] = '\0';
    local_2c0[0x12] = '\0';
    local_2c0[0x13] = '\0';
    local_2c0[0x14] = '\0';
    local_2c0[0x15] = '\0';
    local_2c0[0x16] = '\0';
    local_2c0[0x17] = '\0';
    local_2c0[0x18] = '\0';
    local_2c0[0x19] = '\0';
    local_2c0[0x1a] = '\0';
    local_2c0[0x1b] = '\0';
    local_2c0[0x1c] = '\0';
    local_2c0[0x1d] = '\0';
    local_2c0[0x1e] = '\0';
    local_2c0[0x1f] = '\0';
    local_2c0[0x20] = '\0';
    local_2c0[0x21] = '\0';
    local_2c0[0x22] = '\0';
    local_2c0[0x23] = '\0';
    local_2c0[0x24] = '\0';
    local_2c0[0x25] = '\0';
    local_2c0[0x26] = '\0';
    local_2c0[0x27] = '\0';
    local_2c0[0x28] = '\0';
    local_2c0[0x29] = '\0';
    local_2c0[0x2a] = '\0';
    local_2c0[0x2b] = '\0';
    local_2c0[0x2c] = '\0';
    local_2c0[0x2d] = '\0';
    local_2c0[0x2e] = '\0';
    local_2c0[0x2f] = '\0';
    local_2c0[0x30] = '\0';
    local_2c0[0x31] = '\0';
    local_2c0[0x32] = '\0';
    local_2c0[0x33] = '\0';
    local_2c0[0x34] = '\0';
    local_2c0[0x35] = '\0';
    local_2c0[0x36] = '\0';
    local_2c0[0x37] = '\0';
    local_2c0[0x38] = '\0';
    local_2c0[0x39] = '\0';
    local_2c0[0x3a] = '\0';
    local_2c0[0x3b] = '\0';
    local_2c0[0x3c] = '\0';
    local_2c0[0x3d] = '\0';
    local_2c0[0x3e] = '\0';
    local_2c0[0x3f] = '\0';
    memset(acStack_200,0,0x200);
    gettimeofday((timeval *)local_338,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)local_338,&local_300);
    snprintf(local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_300.tm_year + 0x76c,
             local_300.tm_mon + 1,local_300.tm_mday,local_300.tm_hour,local_300.tm_min,
             local_300.tm_sec,(long)stack0xfffffffffffffcd0 / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : Get conversation list failed, OBEX error code 0x%04x\n%s",
            local_2c0,"goc Stack",(uint)(byte)puVar20[2],"");
    uVar18 = (ulong)(byte)puVar20[2];
    pcVar16 = "[%s]: [E][%s] : Get conversation list failed, OBEX error code 0x%04x\n";
LAB_0027d600:
    snprintf(acStack_200,0x200,pcVar16,local_2c0,"goc Stack",uVar18);
    printf_file_limit_size(acStack_200);
    break;
  case 0x801b:
    local_368.tv_sec = (__time_t)PTR_s_Unknown_006efc18;
    local_368.tv_usec = (__suseconds_t)PTR_s_Inactive_006efc20;
    local_358 = PTR_s_Active_006efc28;
    puStack_350 = PTR_s_Composing_006efc30;
    local_348 = PTR_s_Paused_Composing_006efc38;
    puStack_340 = PTR_LAB_006efc40;
    local_308 = PTR_s_In_a_meeting_006efc78;
    local_338._0_8_ = PTR_s_Unknown_006efc48;
    stack0xfffffffffffffcd0 = PTR_s_Offline_006efc50;
    local_328 = PTR_s_Online_006efc58;
    puStack_320 = PTR_LAB_006efc60;
    local_318 = PTR_s_Do_Not_Disturb_006efc68;
    puStack_310 = PTR_LAB_006efc70;
    handleMapcGetOwnerStatusCfm(puVar20);
    lVar21 = *(long *)(param_1 + 0x18);
    bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
    lVar21 = lVar21 + (ulong)bVar4 * 0x14f8;
    *(undefined4 *)(lVar21 + 8) = *(undefined4 *)(lVar21 + 4);
    *(undefined4 *)(lVar21 + 4) = 2;
    if ((char)puVar20[2] == ' ') {
      cVar3 = ap_is_log_enable();
      if ((cVar3 != '\0') && (iVar8 = get_log_level(), 0 < iVar8)) {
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
        local_2c0[0xc] = '\0';
        local_2c0[0xd] = '\0';
        local_2c0[0xe] = '\0';
        local_2c0[0xf] = '\0';
        local_2c0[0x10] = '\0';
        local_2c0[0x11] = '\0';
        local_2c0[0x12] = '\0';
        local_2c0[0x13] = '\0';
        local_2c0[0x14] = '\0';
        local_2c0[0x15] = '\0';
        local_2c0[0x16] = '\0';
        local_2c0[0x17] = '\0';
        local_2c0[0x18] = '\0';
        local_2c0[0x19] = '\0';
        local_2c0[0x1a] = '\0';
        local_2c0[0x1b] = '\0';
        local_2c0[0x1c] = '\0';
        local_2c0[0x1d] = '\0';
        local_2c0[0x1e] = '\0';
        local_2c0[0x1f] = '\0';
        local_2c0[0x20] = '\0';
        local_2c0[0x21] = '\0';
        local_2c0[0x22] = '\0';
        local_2c0[0x23] = '\0';
        local_2c0[0x24] = '\0';
        local_2c0[0x25] = '\0';
        local_2c0[0x26] = '\0';
        local_2c0[0x27] = '\0';
        local_2c0[0x28] = '\0';
        local_2c0[0x29] = '\0';
        local_2c0[0x2a] = '\0';
        local_2c0[0x2b] = '\0';
        local_2c0[0x2c] = '\0';
        local_2c0[0x2d] = '\0';
        local_2c0[0x2e] = '\0';
        local_2c0[0x2f] = '\0';
        local_2c0[0x30] = '\0';
        local_2c0[0x31] = '\0';
        local_2c0[0x32] = '\0';
        local_2c0[0x33] = '\0';
        local_2c0[0x34] = '\0';
        local_2c0[0x35] = '\0';
        local_2c0[0x36] = '\0';
        local_2c0[0x37] = '\0';
        local_2c0[0x38] = '\0';
        local_2c0[0x39] = '\0';
        local_2c0[0x3a] = '\0';
        local_2c0[0x3b] = '\0';
        local_2c0[0x3c] = '\0';
        local_2c0[0x3d] = '\0';
        local_2c0[0x3e] = '\0';
        local_2c0[0x3f] = '\0';
        memset(acStack_200,0,0x200);
        gettimeofday(&tStack_378,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_378.tv_sec,&local_300);
        snprintf(local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_300.tm_year + 0x76c,
                 local_300.tm_mon + 1,local_300.tm_mday,local_300.tm_hour,local_300.tm_min,
                 local_300.tm_sec,tStack_378.tv_usec / 1000);
        if (*(byte *)((long)puVar20 + 5) < 8) {
          pcVar16 = *(char **)(local_338 + (ulong)*(byte *)((long)puVar20 + 5) * 8);
        }
        else {
          pcVar16 = "Unknown";
        }
        pcVar12 = *(char **)(puVar20 + 4);
        if (pcVar12 == (char *)0x0) {
          pcVar12 = "Unknown";
        }
        pcVar13 = *(char **)(puVar20 + 8);
        if (pcVar13 == (char *)0x0) {
          pcVar13 = "-";
        }
        if ((byte)puVar20[0xc] < 7) {
          pcVar19 = *(char **)(local_338 + (ulong)(byte)puVar20[0xc] * 8 + -0x30);
        }
        else {
          pcVar19 = "Unknown";
        }
        fprintf(_stderr,
                "[%s]: [E][%s] : GetOwnerStatusCfm: \npresenceAvailability=%s \npresenceText=%s \nlastActivity=%s \nchatState=%s\n\n%s"
                ,local_2c0,"goc Stack",pcVar16,pcVar12,pcVar13,pcVar19,"");
        if (*(byte *)((long)puVar20 + 5) < 8) {
          pcVar16 = *(char **)(local_338 + (ulong)*(byte *)((long)puVar20 + 5) * 8);
        }
        else {
          pcVar16 = "Unknown";
        }
        pcVar12 = *(char **)(puVar20 + 4);
        if (pcVar12 == (char *)0x0) {
          pcVar12 = "Unknown";
        }
        pcVar13 = *(char **)(puVar20 + 8);
        if (pcVar13 == (char *)0x0) {
          pcVar13 = "-";
        }
        if ((byte)puVar20[0xc] < 7) {
          pcVar19 = *(char **)(local_338 + (ulong)(byte)puVar20[0xc] * 8 + -0x30);
        }
        else {
          pcVar19 = "Unknown";
        }
        snprintf(acStack_200,0x200,
                 "[%s]: [E][%s] : GetOwnerStatusCfm: \npresenceAvailability=%s \npresenceText=%s \nlastActivity=%s \nchatState=%s\n\n"
                 ,local_2c0,"goc Stack",pcVar16,pcVar12,pcVar13,pcVar19);
        printf_file_limit_size(acStack_200);
      }
    }
    else {
      cVar3 = ap_is_log_enable();
      if ((cVar3 != '\0') && (iVar8 = get_log_level(), 0 < iVar8)) {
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
        local_2c0[0xc] = '\0';
        local_2c0[0xd] = '\0';
        local_2c0[0xe] = '\0';
        local_2c0[0xf] = '\0';
        local_2c0[0x10] = '\0';
        local_2c0[0x11] = '\0';
        local_2c0[0x12] = '\0';
        local_2c0[0x13] = '\0';
        local_2c0[0x14] = '\0';
        local_2c0[0x15] = '\0';
        local_2c0[0x16] = '\0';
        local_2c0[0x17] = '\0';
        local_2c0[0x18] = '\0';
        local_2c0[0x19] = '\0';
        local_2c0[0x1a] = '\0';
        local_2c0[0x1b] = '\0';
        local_2c0[0x1c] = '\0';
        local_2c0[0x1d] = '\0';
        local_2c0[0x1e] = '\0';
        local_2c0[0x1f] = '\0';
        local_2c0[0x20] = '\0';
        local_2c0[0x21] = '\0';
        local_2c0[0x22] = '\0';
        local_2c0[0x23] = '\0';
        local_2c0[0x24] = '\0';
        local_2c0[0x25] = '\0';
        local_2c0[0x26] = '\0';
        local_2c0[0x27] = '\0';
        local_2c0[0x28] = '\0';
        local_2c0[0x29] = '\0';
        local_2c0[0x2a] = '\0';
        local_2c0[0x2b] = '\0';
        local_2c0[0x2c] = '\0';
        local_2c0[0x2d] = '\0';
        local_2c0[0x2e] = '\0';
        local_2c0[0x2f] = '\0';
        local_2c0[0x30] = '\0';
        local_2c0[0x31] = '\0';
        local_2c0[0x32] = '\0';
        local_2c0[0x33] = '\0';
        local_2c0[0x34] = '\0';
        local_2c0[0x35] = '\0';
        local_2c0[0x36] = '\0';
        local_2c0[0x37] = '\0';
        local_2c0[0x38] = '\0';
        local_2c0[0x39] = '\0';
        local_2c0[0x3a] = '\0';
        local_2c0[0x3b] = '\0';
        local_2c0[0x3c] = '\0';
        local_2c0[0x3d] = '\0';
        local_2c0[0x3e] = '\0';
        local_2c0[0x3f] = '\0';
        memset(acStack_200,0,0x200);
        gettimeofday(&tStack_378,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_378.tv_sec,&local_300);
        snprintf(local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_300.tm_year + 0x76c,
                 local_300.tm_mon + 1,local_300.tm_mday,local_300.tm_hour,local_300.tm_min,
                 local_300.tm_sec,tStack_378.tv_usec / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : failed, OBEX error code 0x%04x\n%s",local_2c0,"goc Stack",
                (uint)(byte)puVar20[2],"");
        snprintf(acStack_200,0x200,"[%s]: [E][%s] : failed, OBEX error code 0x%04x\n",local_2c0,
                 "goc Stack",(uint)(byte)puVar20[2]);
        printf_file_limit_size(acStack_200);
      }
    }
    CsrPmemFree(*(undefined8 *)(puVar20 + 4));
    CsrPmemFree(*(undefined8 *)(puVar20 + 8));
    break;
  case 0x801c:
    handleMapcSetOwnerStatusCfm(puVar20);
    lVar21 = *(long *)(param_1 + 0x18);
    bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
    lVar21 = lVar21 + (ulong)bVar4 * 0x14f8;
    *(undefined4 *)(lVar21 + 8) = *(undefined4 *)(lVar21 + 4);
    *(undefined4 *)(lVar21 + 4) = 2;
    if ((char)puVar20[2] != ' ') goto LAB_0027d4f0;
    cVar3 = ap_is_log_enable();
    if ((cVar3 == '\0') || (iVar8 = get_log_level(), iVar8 < 1)) break;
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
    local_2c0[0xc] = '\0';
    local_2c0[0xd] = '\0';
    local_2c0[0xe] = '\0';
    local_2c0[0xf] = '\0';
    local_2c0[0x10] = '\0';
    local_2c0[0x11] = '\0';
    local_2c0[0x12] = '\0';
    local_2c0[0x13] = '\0';
    local_2c0[0x14] = '\0';
    local_2c0[0x15] = '\0';
    local_2c0[0x16] = '\0';
    local_2c0[0x17] = '\0';
    local_2c0[0x18] = '\0';
    local_2c0[0x19] = '\0';
    local_2c0[0x1a] = '\0';
    local_2c0[0x1b] = '\0';
    local_2c0[0x1c] = '\0';
    local_2c0[0x1d] = '\0';
    local_2c0[0x1e] = '\0';
    local_2c0[0x1f] = '\0';
    local_2c0[0x20] = '\0';
    local_2c0[0x21] = '\0';
    local_2c0[0x22] = '\0';
    local_2c0[0x23] = '\0';
    local_2c0[0x24] = '\0';
    local_2c0[0x25] = '\0';
    local_2c0[0x26] = '\0';
    local_2c0[0x27] = '\0';
    local_2c0[0x28] = '\0';
    local_2c0[0x29] = '\0';
    local_2c0[0x2a] = '\0';
    local_2c0[0x2b] = '\0';
    local_2c0[0x2c] = '\0';
    local_2c0[0x2d] = '\0';
    local_2c0[0x2e] = '\0';
    local_2c0[0x2f] = '\0';
    local_2c0[0x30] = '\0';
    local_2c0[0x31] = '\0';
    local_2c0[0x32] = '\0';
    local_2c0[0x33] = '\0';
    local_2c0[0x34] = '\0';
    local_2c0[0x35] = '\0';
    local_2c0[0x36] = '\0';
    local_2c0[0x37] = '\0';
    local_2c0[0x38] = '\0';
    local_2c0[0x39] = '\0';
    local_2c0[0x3a] = '\0';
    local_2c0[0x3b] = '\0';
    local_2c0[0x3c] = '\0';
    local_2c0[0x3d] = '\0';
    local_2c0[0x3e] = '\0';
    local_2c0[0x3f] = '\0';
    memset(acStack_200,0,0x200);
    gettimeofday((timeval *)local_338,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)local_338,&local_300);
    snprintf(local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_300.tm_year + 0x76c,
             local_300.tm_mon + 1,local_300.tm_mday,local_300.tm_hour,local_300.tm_min,
             local_300.tm_sec,(long)stack0xfffffffffffffcd0 / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : SetOwnerStatusCfm: success\n\n%s",local_2c0,"goc Stack","");
    pcVar16 = "[%s]: [E][%s] : SetOwnerStatusCfm: success\n\n";
    goto LAB_0027d774;
  case 0x801d:
    handleMapcSetNotificationFilterCfm(puVar20);
    lVar21 = *(long *)(param_1 + 0x18);
    bVar4 = getMapcInstanceNumber(param_1,puVar20[1]);
    lVar21 = lVar21 + (ulong)bVar4 * 0x14f8;
    *(undefined4 *)(lVar21 + 8) = *(undefined4 *)(lVar21 + 4);
    *(undefined4 *)(lVar21 + 4) = 2;
    if ((char)puVar20[2] != ' ') goto LAB_0027d4f0;
    cVar3 = ap_is_log_enable();
    if ((cVar3 == '\0') || (iVar8 = get_log_level(), iVar8 < 1)) break;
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
    local_2c0[0xc] = '\0';
    local_2c0[0xd] = '\0';
    local_2c0[0xe] = '\0';
    local_2c0[0xf] = '\0';
    local_2c0[0x10] = '\0';
    local_2c0[0x11] = '\0';
    local_2c0[0x12] = '\0';
    local_2c0[0x13] = '\0';
    local_2c0[0x14] = '\0';
    local_2c0[0x15] = '\0';
    local_2c0[0x16] = '\0';
    local_2c0[0x17] = '\0';
    local_2c0[0x18] = '\0';
    local_2c0[0x19] = '\0';
    local_2c0[0x1a] = '\0';
    local_2c0[0x1b] = '\0';
    local_2c0[0x1c] = '\0';
    local_2c0[0x1d] = '\0';
    local_2c0[0x1e] = '\0';
    local_2c0[0x1f] = '\0';
    local_2c0[0x20] = '\0';
    local_2c0[0x21] = '\0';
    local_2c0[0x22] = '\0';
    local_2c0[0x23] = '\0';
    local_2c0[0x24] = '\0';
    local_2c0[0x25] = '\0';
    local_2c0[0x26] = '\0';
    local_2c0[0x27] = '\0';
    local_2c0[0x28] = '\0';
    local_2c0[0x29] = '\0';
    local_2c0[0x2a] = '\0';
    local_2c0[0x2b] = '\0';
    local_2c0[0x2c] = '\0';
    local_2c0[0x2d] = '\0';
    local_2c0[0x2e] = '\0';
    local_2c0[0x2f] = '\0';
    local_2c0[0x30] = '\0';
    local_2c0[0x31] = '\0';
    local_2c0[0x32] = '\0';
    local_2c0[0x33] = '\0';
    local_2c0[0x34] = '\0';
    local_2c0[0x35] = '\0';
    local_2c0[0x36] = '\0';
    local_2c0[0x37] = '\0';
    local_2c0[0x38] = '\0';
    local_2c0[0x39] = '\0';
    local_2c0[0x3a] = '\0';
    local_2c0[0x3b] = '\0';
    local_2c0[0x3c] = '\0';
    local_2c0[0x3d] = '\0';
    local_2c0[0x3e] = '\0';
    local_2c0[0x3f] = '\0';
    memset(acStack_200,0,0x200);
    gettimeofday((timeval *)local_338,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)local_338,&local_300);
    snprintf(local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_300.tm_year + 0x76c,
             local_300.tm_mon + 1,local_300.tm_mday,local_300.tm_hour,local_300.tm_min,
             local_300.tm_sec,(long)stack0xfffffffffffffcd0 / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : SetNotificationFilterCfm: success\n\n%s",local_2c0,"goc Stack",
            "");
    pcVar16 = "[%s]: [E][%s] : SetNotificationFilterCfm: success\n\n";
LAB_0027d774:
    snprintf(acStack_200,0x200,pcVar16,local_2c0,"goc Stack");
    printf_file_limit_size(acStack_200);
  }
  CsrBtMapcFreeUpstreamMessageContents(300,*(undefined8 *)(param_1 + 8));
  return;
}

