// 功能：功能未能确认；可见对 AvrcpImagingClientSendConnectCfm、CsrBtUtilBllFreeLinkedList 的调用。
// rea decompile_all
// name: AvrcpImgCliObexUtilCallback
// address: 0x3a4a78
// body: available
// range: 0x3a4a78-0x3a4e8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 AvrcpImgCliObexUtilCallback(long param_1,undefined8 param_2,char param_3,byte *param_4)

{
  char *pcVar1;
  byte bVar2;
  byte bVar3;
  undefined2 uVar4;
  char cVar5;
  int iVar6;
  undefined2 *puVar7;
  timeval tStack_288;
  tm local_278;
  char local_240 [576];
  
  if (param_3 == '\x02') {
    AvrcpImagingClientSendConnectCfm
              (param_1,*(undefined4 *)(param_4 + 0xc),*(undefined2 *)(param_4 + 2),
               *(undefined2 *)param_4);
    CsrBtUtilBllFreeLinkedList(param_4 + 0x18,CsrBtUtilBllPfreeWrapper);
    CsrPmemFree(*(undefined8 *)(param_4 + 0x28));
  }
  else if (param_3 == '\n') {
    cVar5 = ap_is_log_enable();
    if ((cVar5 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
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
      fprintf(_stdout,"[%s]: [I][%s] : %s, disconnectType:0x%02X%s",local_240,"goc Stack",
              "AvrcpImgCliObexUtilCallback",(uint)*param_4,"\n");
      snprintf(pcVar1,0x200,"[%s]: [I][%s] : %s, disconnectType:0x%02X",local_240,"goc Stack",
               "AvrcpImgCliObexUtilCallback",(uint)*param_4);
      printf_file_limit_size(pcVar1);
    }
    bVar2 = *param_4;
    uVar4 = *(undefined2 *)(*(long *)(param_1 + 0x38) + 8);
    cVar5 = ap_is_log_enable();
    if ((cVar5 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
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
      fprintf(_stdout,"[%s]: [I][%s] : %s%s",local_240,"goc Stack",
              "AvrcpImagingClientDisconnectHandler","\n");
      snprintf(pcVar1,0x200,"[%s]: [I][%s] : %s",local_240,"goc Stack",
               "AvrcpImagingClientDisconnectHandler");
      printf_file_limit_size(pcVar1);
    }
    bVar3 = *(byte *)(param_1 + 0x40);
    if (bVar3 == 1) {
      AvrcpImagingGetImagePropertiesCfmSend
                (*(undefined1 *)(param_1 + 0x1c),*(undefined2 *)(param_1 + 0x20),0xf,0xd,0,0,0,0);
    }
    else if ((bVar3 != 0) && (bVar3 < 4)) {
      AvrcpImagingGetImageCfmSend
                (*(undefined1 *)(param_1 + 0x1c),*(undefined2 *)(param_1 + 0x20),0xf,0xd,0,0,0,0);
    }
    *(undefined1 *)(param_1 + 0x40) = 0;
    if (*(char *)(param_1 + 0x30) == '\x01') {
      puVar7 = (undefined2 *)CsrPmemAlloc(0xc);
      *puVar7 = 0x8200;
      *(undefined1 *)(puVar7 + 1) = *(undefined1 *)(param_1 + 0x1c);
      *(undefined4 *)(puVar7 + 2) = 0;
      puVar7[5] = 0x33;
      puVar7[4] = 2;
      CsrSchedMessagePut(uVar4,0x138,puVar7);
      AvrcpImagingClientInstanceCleanup(param_1);
    }
    else {
      puVar7 = (undefined2 *)CsrPmemAlloc(8);
      *puVar7 = 0x8201;
      *(undefined1 *)(puVar7 + 1) = *(undefined1 *)(param_1 + 0x1c);
      *(bool *)((long)puVar7 + 3) = bVar2 != 2;
      puVar7[3] = 0x33;
      puVar7[2] = 0;
      CsrSchedMessagePut(uVar4,0x138,puVar7);
      if (bVar2 == 2) {
        *(undefined1 *)(param_1 + 0x30) = 3;
      }
      else if (bVar2 < 2) {
        AvrcpImagingClientInstanceCleanup(param_1);
      }
    }
    CsrPmemFree(*(undefined8 *)(param_4 + 8));
  }
  CsrPmemFree(param_4);
  return 1;
}

