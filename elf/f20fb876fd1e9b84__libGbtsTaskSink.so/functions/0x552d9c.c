// 功能：功能未能确认；可见对 CsrBtLeBrowserAppUuid16ToUuid128、CsrCmnListSearch 的调用。
// rea decompile_all
// name: CsrBtLeBrowserAppStartWriteValue
// address: 0x552d9c
// body: available
// range: 0x552d9c-0x553113 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
CsrBtLeBrowserAppStartWriteValue
          (long param_1,ushort param_2,ushort param_3,void *param_4,ushort param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  char cVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  void *__dest;
  undefined2 *puVar10;
  char *__format;
  uint param4;
  undefined8 uVar11;
  timeval tStack_288;
  tm local_278;
  char local_240 [576];
  
  uVar7 = CsrBtLeBrowserAppUuid16ToUuid128(param_2);
  uVar8 = CsrBtLeBrowserAppUuid16ToUuid128(param_3);
  lVar9 = CsrCmnListSearch(*(undefined8 *)(param_1 + 0x50),CsrBtGattAppDbFindPrimServiceByUuid,uVar7
                          );
  if (lVar9 == 0) {
    cVar5 = ap_is_log_enable();
    if ((cVar5 == '\0') || (iVar6 = get_log_level(), iVar6 < 1)) goto LAB_00552ed0;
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
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
             local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    param4 = (uint)param_2;
    fprintf(_stderr,
            "[%s]: [E][%s] : LeBrowserAppStartWriteClientConfig error, service:%04X not found%s",
            local_240,"goc Stack",param4,"\n");
    __format = "[%s]: [E][%s] : LeBrowserAppStartWriteClientConfig error, service:%04X not found";
  }
  else {
    lVar9 = CsrCmnListSearch(lVar9 + 0x28,CsrBtGattAppDbFindCharacByUuid,uVar8);
    if (lVar9 != 0) {
      uVar3 = *(undefined2 *)(lVar9 + 0x24);
      *(ushort *)(param_1 + 0x60) = param_5;
      __dest = (void *)CsrPmemAlloc((ulong)param_5);
      *(void **)(param_1 + 0x58) = __dest;
      memcpy(__dest,param_4,(ulong)param_5);
      puVar10 = (undefined2 *)CsrPmemAlloc(0x10);
      uVar11 = *(undefined8 *)(param_1 + 0x58);
      uVar4 = *(undefined2 *)(param_1 + 0x60);
      uVar1 = *(undefined4 *)(param_1 + 0x48);
      uVar2 = *(undefined4 *)(param_1 + 0x20);
      *puVar10 = uVar3;
      puVar10[2] = uVar4;
      puVar10[1] = 0;
      *(undefined8 *)(puVar10 + 4) = uVar11;
      uVar11 = CsrBtGattWriteReq_struct(uVar2,uVar1,0,1,puVar10);
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar11);
      CsrPmemFree(uVar7);
      CsrPmemFree(uVar8);
      return 1;
    }
    cVar5 = ap_is_log_enable();
    if ((cVar5 == '\0') || (iVar6 = get_log_level(), iVar6 < 1)) goto LAB_00552ed0;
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
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
             local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    param4 = (uint)param_3;
    fprintf(_stderr,
            "[%s]: [E][%s] : LeBrowserAppStartWriteClientConfig error, Charac:%04X not found%s",
            local_240,"goc Stack",param4,"\n");
    __format = "[%s]: [E][%s] : LeBrowserAppStartWriteClientConfig error, Charac:%04X not found";
  }
  snprintf(local_240 + 0x40,0x200,__format,local_240,"goc Stack",(ulong)param4);
  printf_file_limit_size(local_240 + 0x40);
LAB_00552ed0:
  CsrPmemFree(uVar7);
  CsrPmemFree(uVar8);
  return 0;
}

