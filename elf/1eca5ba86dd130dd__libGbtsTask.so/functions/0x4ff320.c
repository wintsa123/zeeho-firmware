// 功能：功能未能确认；可见对 CsrBtUtilBllGetNofEntriesEx、CsrBtUtilSdrGetServiceUuidType 的调用。
// rea decompile_all
// name: FUN_004ff320
// address: 0x4ff320
// body: available
// range: 0x4ff320-0x4ff703 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_004ff320(undefined2 *param_1,long param_2)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  uint *puVar10;
  uint uVar11;
  uint *local_298;
  undefined1 auStack_28a [2];
  timeval tStack_288;
  tm local_278;
  char local_240 [64];
  undefined8 *local_200 [64];
  
  uVar5 = CsrBtUtilBllGetNofEntriesEx(*(undefined8 *)(param_2 + 0x48));
  uVar7 = 0;
  if (uVar5 - 1 < 0xff) {
    cVar3 = CsrBtUtilSdrGetServiceUuidType(*(undefined8 *)(param_2 + 0x48),0,param_2 + 0x1c);
    bVar2 = cVar3 == '\0';
    if ((bVar2) || (*(short *)(param_2 + 0x1c) != 2)) {
      local_298 = (uint *)0x0;
      puVar8 = (undefined8 *)CsrPmemAlloc((ulong)uVar5 << 4);
    }
    else {
      puVar8 = (undefined8 *)0x0;
      local_298 = (uint *)CsrPmemAlloc((ulong)uVar5 << 2);
    }
    puVar9 = puVar8;
    puVar10 = local_298;
    uVar1 = 0;
    do {
      while( true ) {
        uVar11 = uVar1;
        uVar7 = CsrBtUtilSdrCreateServiceHandleEntryFromTemplate
                          (*(undefined8 *)(param_2 + 0x50),auStack_28a,
                           *(undefined8 *)(param_2 + 0x48),uVar11);
        *(undefined8 *)(param_2 + 0x50) = uVar7;
        if ((!bVar2) && (*(short *)(param_2 + 0x1c) == 2)) break;
        cVar3 = CsrBtUtilSdrGetServiceUuid128(*(undefined8 *)(param_2 + 0x48),uVar11,local_200);
        if (cVar3 == '\0') {
          CsrPmemFree(puVar8);
          return 0;
        }
        uVar7 = local_200[0][1];
        *puVar9 = *local_200[0];
        puVar9[1] = uVar7;
LAB_004ff414:
        puVar10 = puVar10 + 1;
        puVar9 = puVar9 + 2;
        uVar1 = uVar11 + 1;
        if (uVar11 + 1 == uVar5) goto LAB_004ff5b0;
      }
      cVar3 = CsrBtUtilSdrGetServiceUuid32(*(undefined8 *)(param_2 + 0x48),uVar11,puVar10);
      if (cVar3 == '\0') {
        CsrPmemFree(local_298);
        return 0;
      }
      cVar3 = ap_is_log_enable();
      if ((cVar3 == '\0') || (iVar6 = get_log_level(), iVar6 < 2)) goto LAB_004ff414;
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
      puVar9 = puVar9 + 2;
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
      fprintf(_stdout,"[%s]: [I][%s] : %s uuid:%04X%s",local_240,"goc Stack","cmnSdcRfcStartSearch",
              *puVar10,"\n");
      snprintf((char *)local_200,0x200,"[%s]: [I][%s] : %s uuid:%04X",local_240,"goc Stack",
               "cmnSdcRfcStartSearch",*puVar10);
      printf_file_limit_size(local_200);
      puVar10 = puVar10 + 1;
      uVar1 = uVar11 + 1;
    } while (uVar11 + 1 != uVar5);
LAB_004ff5b0:
    if ((bVar2) || (*(short *)(param_2 + 0x1c) != 2)) {
      if (*(long *)(param_1 + 0x10) == 0) {
        CsrBtCmSdcUuid128SearchReq_struct(*param_1,*(undefined8 *)(param_2 + 4),puVar8,uVar5);
        CsrBtCmMsgTransport();
        uVar7 = 1;
      }
      else {
        cVar3 = *(char *)(param_1 + 0x14);
        if (cVar3 == '\0') {
          cVar3 = *(char *)(param_2 + 0x26);
        }
        CsrBtCmSdcUuid128RfcSearchReq_struct
                  (*param_1,*(undefined8 *)(param_2 + 4),puVar8,uVar5,cVar3);
        CsrBtCmPutMessageDownstream();
        uVar7 = 1;
      }
    }
    else if (*(long *)(param_1 + 0x10) == 0) {
      cVar3 = CsrBtUtilSdrPerformExtendedSearch(*(undefined8 *)(param_2 + 0x48),0);
      if (cVar3 == '\0') {
        CsrBtCmSdcSearchReqSendFunc(*param_1,*(undefined8 *)(param_2 + 4),local_298,uVar11 + 1,0);
        uVar7 = 1;
      }
      else {
        CsrBtCmSdcSearchReqSendFunc(*param_1,*(undefined8 *)(param_2 + 4),local_298,uVar11 + 1,1);
        uVar7 = 1;
      }
    }
    else {
      cVar3 = *(char *)(param_1 + 0x14);
      if (cVar3 == '\0') {
        cVar3 = *(char *)(param_2 + 0x26);
      }
      cVar4 = CsrBtUtilSdrPerformExtendedSearch(*(undefined8 *)(param_2 + 0x48),0);
      if (cVar4 == '\0') {
        CsrBtCmSdcRfcSearchReq_struct(*param_1,*(undefined8 *)(param_2 + 4),local_298,uVar5,cVar3);
        CsrBtCmPutMessageDownstream();
        uVar7 = 1;
      }
      else {
        CsrBtCmSdcRfcExtendedSearchReq_struct
                  (*param_1,*(undefined8 *)(param_2 + 4),local_298,uVar5,cVar3);
        CsrBtCmPutMessageDownstream();
        uVar7 = 1;
      }
    }
  }
  return uVar7;
}

