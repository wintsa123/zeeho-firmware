// 功能：处理 AvrcpConnectCfm。
// rea decompile_all
// name: handleAvrcpConnectCfm
// address: 0x2c4d08
// body: available
// range: 0x2c4d08-0x2c57bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6f50e0 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handleAvrcpConnectCfm(long param_1)

{
  long lVar1;
  char *pcVar2;
  long lVar3;
  byte bVar4;
  long lVar5;
  code *pcVar6;
  char cVar7;
  undefined4 uVar8;
  int iVar9;
  undefined2 *puVar10;
  char *pcVar11;
  char *pcVar12;
  ulong uVar13;
  FILE *pFVar14;
  undefined1 auVar15 [16];
  timeval tStack_288;
  tm local_278;
  char local_240 [576];
  
  lVar5 = avrcpInstData;
  lVar1 = param_1 + 4;
  if ((DAT_0070f3c0 != '\0') && (cVar7 = CsrBtBdAddrEq(lVar1,&DAT_0070f3c8), cVar7 != '\0')) {
    DAT_0070f3c0 = '\0';
  }
  *(undefined1 *)(lVar5 + (ulong)*(byte *)(lVar5 + 0xc) * 0x310 + 0x328) = 0;
  if (*(int *)(param_1 + 0x50) == 0x118000) {
    cVar7 = ap_is_log_enable();
    if ((cVar7 != '\0') && (iVar9 = get_log_level(), 1 < iVar9)) {
      pcVar2 = local_240 + 0x40;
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
      memset(pcVar2,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      lVar3 = tpidr_el0;
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      pcVar6 = (code *)PTR_006f50e0;
      auVar15 = (*pcVar6)(&PTR_006f50e0,&PTR_CsrBtGattDbRemoveReqHandler_006eb000);
      pcVar11 = (char *)(lVar3 + auVar15._0_8_);
      pFVar14 = (FILE *)**(undefined8 **)(auVar15._8_8_ + 0xf88);
      snprintf(pcVar11,0x14,"%04X%02X%06X",(uint)*(ushort *)(param_1 + 10),
               (uint)*(byte *)(param_1 + 8),*(uint *)(param_1 + 4));
      fprintf(pFVar14,"[%s]: [I][%s] : %s addr:%s%s",local_240,"goc Stack","handleAvrcpConnectCfm",
              pcVar11,"\n");
      snprintf(pcVar11,0x14,"%04X%02X%06X",(uint)*(ushort *)(param_1 + 10),
               (uint)*(byte *)(param_1 + 8),*(uint *)(param_1 + 4));
      snprintf(pcVar2,0x200,"[%s]: [I][%s] : %s addr:%s",local_240,"goc Stack",
               "handleAvrcpConnectCfm",pcVar11);
      printf_file_limit_size(pcVar2);
    }
    cVar7 = ap_is_log_enable();
    if ((cVar7 != '\0') && (iVar9 = get_log_level(), 1 < iVar9)) {
      pcVar2 = local_240 + 0x40;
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
      memset(pcVar2,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      if (*(char *)(param_1 + 0x30) == '\0') {
        pcVar11 = "not supported";
      }
      else {
        pcVar11 = "supported";
      }
      fprintf(_stdout,"[%s]: [I][%s] : Controller (%s)\n%s",local_240,"goc Stack",pcVar11,"");
      if (*(char *)(param_1 + 0x30) == '\0') {
        pcVar11 = "not supported";
      }
      else {
        pcVar11 = "supported";
      }
      snprintf(pcVar2,0x200,"[%s]: [I][%s] : Controller (%s)\n",local_240,"goc Stack",pcVar11);
      printf_file_limit_size(pcVar2);
    }
    if (*(char *)(param_1 + 0x30) != '\0') {
      cVar7 = ap_is_log_enable();
      if ((cVar7 != '\0') && (iVar9 = get_log_level(), 1 < iVar9)) {
        pcVar2 = local_240 + 0x40;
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
        memset(pcVar2,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                 local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                 local_278.tm_sec,tStack_288.tv_usec / 1000);
        pcVar11 = *(char **)(param_1 + 0x48);
        if (pcVar11 == (char *)0x0) {
          pcVar11 = "NULL";
        }
        fprintf(_stdout,
                "[%s]: [I][%s] : Controller Version: %04X, features: 0x%04X, service: %s, provider: %s\n%s"
                ,local_240,"goc Stack",(uint)*(ushort *)(param_1 + 0x38),
                (uint)*(ushort *)(param_1 + 0x3a),pcVar11,pcVar11,"");
        pcVar11 = *(char **)(param_1 + 0x48);
        if (pcVar11 == (char *)0x0) {
          pcVar11 = "NULL";
        }
        snprintf(pcVar2,0x200,
                 "[%s]: [I][%s] : Controller Version: %04X, features: 0x%04X, service: %s, provider: %s\n"
                 ,local_240,"goc Stack",(uint)*(ushort *)(param_1 + 0x38),
                 (uint)*(ushort *)(param_1 + 0x3a),pcVar11,pcVar11);
        printf_file_limit_size(pcVar2);
      }
      *(undefined2 *)(lVar5 + 0x6ac) = *(undefined2 *)(param_1 + 0x38);
    }
    cVar7 = ap_is_log_enable();
    if ((cVar7 != '\0') && (iVar9 = get_log_level(), 1 < iVar9)) {
      pcVar2 = local_240 + 0x40;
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
      memset(pcVar2,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      if (*(char *)(param_1 + 0x10) == '\0') {
        pcVar11 = "not supported";
      }
      else {
        pcVar11 = "supported";
      }
      fprintf(_stdout,"[%s]: [I][%s] :   Target (%s)\n%s",local_240,"goc Stack",pcVar11,"");
      if (*(char *)(param_1 + 0x10) == '\0') {
        pcVar11 = "not supported";
      }
      else {
        pcVar11 = "supported";
      }
      snprintf(pcVar2,0x200,"[%s]: [I][%s] :   Target (%s)\n",local_240,"goc Stack",pcVar11);
      printf_file_limit_size(pcVar2);
    }
    if (*(char *)(param_1 + 0x10) != '\0') {
      cVar7 = ap_is_log_enable();
      if ((cVar7 != '\0') && (iVar9 = get_log_level(), 1 < iVar9)) {
        pcVar2 = local_240 + 0x40;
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
        memset(pcVar2,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                 local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                 local_278.tm_sec,tStack_288.tv_usec / 1000);
        pcVar11 = *(char **)(param_1 + 0x28);
        if (pcVar11 == (char *)0x0) {
          pcVar11 = "NULL";
        }
        pcVar12 = *(char **)(param_1 + 0x20);
        if (pcVar12 == (char *)0x0) {
          pcVar12 = "NULL";
        }
        fprintf(_stdout,
                "[%s]: [I][%s] : Target Versions: %04X, features: 0x%04X, service: %s, provider: %s\n%s"
                ,local_240,"goc Stack",(uint)*(ushort *)(param_1 + 0x18),
                (uint)*(ushort *)(param_1 + 0x1a),pcVar11,pcVar12,"");
        pcVar11 = *(char **)(param_1 + 0x28);
        if (pcVar11 == (char *)0x0) {
          pcVar11 = "NULL";
        }
        pcVar12 = *(char **)(param_1 + 0x20);
        if (pcVar12 == (char *)0x0) {
          pcVar12 = "NULL";
        }
        snprintf(pcVar2,0x200,
                 "[%s]: [I][%s] : Target Versions: %04X, features: 0x%04X, service: %s, provider: %s\n"
                 ,local_240,"goc Stack",(uint)*(ushort *)(param_1 + 0x18),
                 (uint)*(ushort *)(param_1 + 0x1a),pcVar11,pcVar12);
        printf_file_limit_size(pcVar2);
      }
      *(undefined2 *)(lVar5 + 0x6ac) = *(undefined2 *)(param_1 + 0x18);
    }
    bVar4 = *(byte *)(lVar5 + 0xc);
    lVar3 = lVar5 + (ulong)bVar4 * 0x310;
    *(undefined2 *)(lVar3 + 0x31a) = 0;
    *(undefined2 *)(lVar3 + 0x31c) = 0;
    *(undefined1 *)(lVar5 + (long)(int)(uint)bVar4 * 0x310 + 0x10d) = 0;
    ap_send_avrcp_connected(lVar1);
    DAT_0070f3dc = 0;
    DAT_0070f3d8 = 0;
    puVar10 = (undefined2 *)CsrPmemAlloc(0x14);
    puVar10[1] = *(undefined2 *)(lVar5 + 0xe);
    *puVar10 = 0x201;
    *(undefined1 *)(puVar10 + 2) =
         *(undefined1 *)(lVar5 + (ulong)*(byte *)(lVar5 + 0xc) * 0x310 + 0x20);
    *(undefined4 *)(puVar10 + 4) = 0x1fff;
    *(undefined4 *)(puVar10 + 6) = 1;
    *(undefined4 *)(puVar10 + 8) = 0;
    CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar10);
    cVar7 = is_av_remote_sink(lVar1);
    if (cVar7 == '\0') {
      start_get_play_status();
    }
    cVar7 = ap_has_a2dp();
    if ((cVar7 != '\0') && (cVar7 = a2dp_get_stream_support(), cVar7 != '\0')) {
      uVar13 = (ulong)*(byte *)(lVar5 + 0xc);
      iVar9 = *(int *)(lVar5 + uVar13 * 0x310 + 0x324);
      if (iVar9 != 0) {
        CsrSchedTimerCancel(iVar9,0,0);
        uVar13 = (ulong)*(byte *)(lVar5 + 0xc);
        *(undefined4 *)(lVar5 + uVar13 * 0x310 + 0x324) = 0;
      }
      uVar8 = CsrSchedTimerSet(2000000,avrcp_check_a2dp_is_connected_delay,uVar13,0);
      *(undefined4 *)(lVar5 + uVar13 * 0x310 + 0x324) = uVar8;
    }
  }
  else {
    cVar7 = ap_is_log_enable();
    if ((cVar7 != '\0') && (iVar9 = get_log_level(), 0 < iVar9)) {
      pcVar2 = local_240 + 0x40;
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
      memset(pcVar2,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      lVar5 = tpidr_el0;
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      pcVar6 = (code *)PTR_006f50e0;
      auVar15 = (*pcVar6)(&PTR_006f50e0,&PTR_AvrcpImgCliObexUtilCallback_006ec000);
      pcVar11 = (char *)(lVar5 + auVar15._0_8_);
      pFVar14 = (FILE *)**(undefined8 **)(auVar15._8_8_ + 0x790);
      snprintf(pcVar11,0x14,"%04X%02X%06X",(uint)*(ushort *)(param_1 + 10),
               (uint)*(byte *)(param_1 + 8),*(uint *)(param_1 + 4));
      fprintf(pFVar14,"[%s]: [E][%s] : %s addr:%s result:%d%s",local_240,"goc Stack",
              "handleAvrcpConnectCfm",pcVar11,(uint)*(ushort *)(param_1 + 0x50),"\n");
      snprintf(pcVar11,0x14,"%04X%02X%06X",(uint)*(ushort *)(param_1 + 10),
               (uint)*(byte *)(param_1 + 8),*(uint *)(param_1 + 4));
      snprintf(pcVar2,0x200,"[%s]: [E][%s] : %s addr:%s result:%d",local_240,"goc Stack",
               "handleAvrcpConnectCfm",pcVar11,(uint)*(ushort *)(param_1 + 0x50));
      printf_file_limit_size(pcVar2);
    }
    ap_send_avrcp_disconnected(lVar1);
  }
  return;
}

