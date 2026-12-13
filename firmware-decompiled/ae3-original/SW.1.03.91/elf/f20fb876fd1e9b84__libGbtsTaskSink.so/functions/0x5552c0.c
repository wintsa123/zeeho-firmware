// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: le_browser_connect
// address: 0x5552c0
// body: available
// range: 0x5552c0-0x555b47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6f5200 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 le_browser_connect(byte *param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  char cVar5;
  byte bVar6;
  int iVar7;
  long lVar8;
  char *pcVar9;
  long lVar10;
  FILE *pFVar11;
  undefined1 auVar12 [16];
  timeval tStack_288;
  tm local_278;
  char local_240 [576];
  
  cVar5 = ap_is_log_enable();
  if ((cVar5 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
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
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
             local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    pFVar11 = _stdout;
    if (param_1 == (byte *)0x0) {
      lVar10 = tpidr_el0;
      pcVar4 = (code *)PTR_006f5200;
      auVar12 = (*pcVar4)(&PTR_006f5200,"null");
      pcVar9 = (char *)(lVar10 + auVar12._0_8_);
      uVar2 = *auVar12._8_8_;
      uVar3 = *(undefined4 *)((long)auVar12._8_8_ + 1);
      *(undefined4 *)(lVar10 + auVar12._0_8_) = uVar2;
      *(undefined4 *)(pcVar9 + 1) = uVar3;
      fprintf(pFVar11,"[%s]: [I][%s] : %s %s%s",local_240,"goc Stack","le_browser_connect",pcVar9,
              "\n");
      *(undefined4 *)pcVar9 = uVar2;
      *(undefined4 *)(pcVar9 + 1) = uVar3;
    }
    else {
      lVar10 = tpidr_el0;
      pcVar4 = (code *)PTR_006f5200;
      lVar8 = (*pcVar4)(&PTR_006f5200);
      pcVar9 = (char *)(lVar10 + lVar8);
      snprintf(pcVar9,0x18,"%02X%04X%02X%06X",(uint)*param_1,(uint)*(ushort *)(param_1 + 10),
               (uint)param_1[8],*(uint *)(param_1 + 4));
      fprintf(pFVar11,"[%s]: [I][%s] : %s %s%s",local_240,"goc Stack","le_browser_connect",pcVar9,
              "\n");
      snprintf(pcVar9,0x18,"%02X%04X%02X%06X",(uint)*param_1,(uint)*(ushort *)(param_1 + 10),
               (uint)param_1[8],*(uint *)(param_1 + 4));
    }
    pcVar4 = (code *)PTR_006f5200;
    lVar8 = (*pcVar4)(&PTR_006f5200);
    snprintf(pcVar1,0x200,"[%s]: [I][%s] : %s %s",local_240,"goc Stack","le_browser_connect",
             (char *)(lVar10 + lVar8));
    printf_file_limit_size(pcVar1);
  }
  if (param_1 == (byte *)0x0) {
    cVar5 = ap_is_log_enable();
    if ((cVar5 != '\0') && (iVar7 = get_log_level(), 0 < iVar7)) {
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
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : spp connect error, addr==NULL%s",local_240,"goc Stack","\n");
      snprintf(pcVar1,0x200,"[%s]: [E][%s] : spp connect error, addr==NULL",local_240,"goc Stack");
      printf_file_limit_size(pcVar1);
      return 0;
    }
  }
  else if (DAT_0072f278 == '\0') {
    bVar6 = le_browser_get_unused_connection();
    if (bVar6 != 0xff) {
      DAT_0072f278 = 1;
      lVar10 = (&leBrowserAppInstData)[(int)(uint)bVar6];
      DAT_0070c808 = bVar6;
      *(undefined8 *)(lVar10 + 0x30) = *(undefined8 *)param_1;
      *(undefined4 *)(lVar10 + 0x38) = *(undefined4 *)(param_1 + 8);
      cVar5 = ap_is_log_enable();
      if ((cVar5 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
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
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        lVar8 = tpidr_el0;
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                 local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                 local_278.tm_sec,tStack_288.tv_usec / 1000);
        pcVar4 = (code *)PTR_006f5200;
        auVar12 = (*pcVar4)(&PTR_006f5200,&PTR_CsrBtGattDbRemoveReqHandler_006eb000);
        pcVar9 = (char *)(lVar8 + auVar12._0_8_);
        pFVar11 = (FILE *)**(undefined8 **)(auVar12._8_8_ + 0xf88);
        snprintf(pcVar9,0x18,"%02X%04X%02X%06X",(uint)*param_1,(uint)*(ushort *)(param_1 + 10),
                 (uint)param_1[8],*(uint *)(param_1 + 4));
        fprintf(pFVar11,"[%s]: [I][%s] : le browser start connecting, connection:%d %s%s",local_240,
                "goc Stack",(uint)bVar6,pcVar9,"\n");
        snprintf(pcVar9,0x18,"%02X%04X%02X%06X",(uint)*param_1,(uint)*(ushort *)(param_1 + 10),
                 (uint)param_1[8],*(uint *)(param_1 + 4));
        snprintf(pcVar1,0x200,"[%s]: [I][%s] : le browser start connecting, connection:%d %s",
                 local_240,"goc Stack",(uint)bVar6,pcVar9);
        printf_file_limit_size(pcVar1);
      }
      CsrBtLeBrowserAppStartConnecting(lVar10);
      return 1;
    }
    cVar5 = ap_is_log_enable();
    if ((cVar5 != '\0') && (iVar7 = get_log_level(), 0 < iVar7)) {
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
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : %s error, connection full%s",local_240,"goc Stack",
              "le_browser_connect","\n");
      snprintf(pcVar1,0x200,"[%s]: [E][%s] : %s error, connection full",local_240,"goc Stack",
               "le_browser_connect");
      printf_file_limit_size(pcVar1);
      return 0;
    }
  }
  else {
    cVar5 = ap_is_log_enable();
    if ((cVar5 != '\0') && (iVar7 = get_log_level(), 0 < iVar7)) {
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
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      pFVar11 = _stderr;
      if ((&leBrowserAppInstData)[(int)(uint)DAT_0070c808] == -0x30) {
        lVar10 = tpidr_el0;
        pcVar4 = (code *)PTR_006f5200;
        auVar12 = (*pcVar4)(&PTR_006f5200,"null");
        *(undefined4 *)(lVar10 + auVar12._0_8_) = *auVar12._8_8_;
        *(undefined4 *)(lVar10 + auVar12._0_8_ + 1) = *(undefined4 *)((long)auVar12._8_8_ + 1);
      }
      else {
        pcVar9 = "tWriteServerConfig error, service:%04X not found";
        pcVar4 = (code *)PTR_006f5200;
        lVar8 = (*pcVar4)(&PTR_006f5200,pcVar4,"tWriteServerConfig error, service:%04X not found",
                          *(undefined1 *)((&leBrowserAppInstData)[(int)(uint)DAT_0070c808] + 0x30));
        lVar10 = tpidr_el0;
        snprintf((char *)(lVar10 + lVar8),0x18,pcVar9 + 0xd40);
      }
      pcVar4 = (code *)PTR_006f5200;
      lVar8 = (*pcVar4)(&PTR_006f5200);
      pcVar9 = (char *)(lVar10 + lVar8);
      fprintf(pFVar11,"[%s]: [E][%s] : le browser connect error, connecting %s%s",local_240,
              "goc Stack",pcVar9,"\n");
      lVar8 = (&leBrowserAppInstData)[(int)(uint)DAT_0070c808];
      if (lVar8 == -0x30) {
        builtin_strncpy(pcVar9,"null",5);
      }
      else {
        snprintf(pcVar9,0x18,"%02X%04X%02X%06X",(uint)*(byte *)(lVar8 + 0x30),
                 (uint)*(ushort *)(lVar8 + 0x3a),(uint)*(byte *)(lVar8 + 0x38),
                 *(uint *)(lVar8 + 0x34));
      }
      pcVar4 = (code *)PTR_006f5200;
      lVar8 = (*pcVar4)(&PTR_006f5200);
      snprintf(pcVar1,0x200,"[%s]: [E][%s] : le browser connect error, connecting %s",local_240,
               "goc Stack",(char *)(lVar10 + lVar8));
      printf_file_limit_size(pcVar1);
      return 0;
    }
  }
  return 0;
}

