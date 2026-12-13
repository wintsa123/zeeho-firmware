// 功能：功能未能确认；可见对 CsrBtGattDiscoverServicesReq_struct、CsrSchedMessagePut 的调用。
// rea decompile_all
// name: CsrBtSdGattDbContinueSearch
// address: 0x3e783c
// body: available
// range: 0x3e783c-0x3e7c9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtSdGattDbContinueSearch(long param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong local_2b0;
  undefined8 uStack_2a8;
  undefined1 local_2a0;
  timeval tStack_288;
  tm local_278;
  char local_240 [67];
  undefined5 uStack_1fd;
  undefined1 uStack_1f8;
  undefined7 uStack_1f7;
  undefined1 local_1f0;
  
  lVar7 = *(long *)(param_1 + 0x18);
  lVar8 = *(long *)(lVar7 + 0xd0);
  switch(*(undefined1 *)(lVar7 + 0xd8)) {
  case 1:
  case 4:
    if (*(long **)(lVar8 + 0x68) == (long *)0x0) {
      lVar6 = *(long *)(lVar8 + 0x28);
      *(long *)(lVar8 + 0x68) = lVar6;
    }
    else {
      lVar6 = **(long **)(lVar8 + 0x68);
      *(long *)(lVar8 + 0x68) = lVar6;
    }
    if (lVar6 != 0) {
      if (*(char *)(lVar6 + 0x10) == '\x02') {
        uStack_1fd = 0;
        uStack_1f8 = 0;
        uStack_1f7 = 0;
        local_1f0 = 0;
        local_240[0x41] = (char)*(undefined2 *)(lVar6 + 0x11);
        local_240[0x42] = (char)((ushort)*(undefined2 *)(lVar6 + 0x11) >> 8);
        uVar2 = *(undefined4 *)(param_1 + 0x104);
        local_2b0 = (ulong)CONCAT12(local_240[0x42],CONCAT11(local_240[0x41],2));
        uStack_2a8 = 0;
        local_240[0x40] = 2;
      }
      else {
        local_240[0x40] = 0x10;
        uVar2 = *(undefined4 *)(param_1 + 0x104);
        uVar5 = *(undefined8 *)(lVar6 + 0x11);
        local_240[0x41] = (char)uVar5;
        local_240[0x42] = (char)((ulong)uVar5 >> 8);
        uStack_1fd = (undefined5)((ulong)uVar5 >> 0x10);
        uStack_1f8 = (undefined1)((ulong)uVar5 >> 0x38);
        uStack_1f7 = (undefined7)*(undefined8 *)(lVar6 + 0x19);
        local_1f0 = (undefined1)((ulong)*(undefined8 *)(lVar6 + 0x19) >> 0x38);
        local_2b0 = CONCAT53(uStack_1fd,CONCAT12(local_240[0x42],CONCAT11(local_240[0x41],0x10)));
        uStack_2a8 = CONCAT71(uStack_1f7,uStack_1f8);
      }
      local_2a0 = local_1f0;
      uVar5 = CsrBtGattDiscoverServicesReq_struct(uVar2,*(undefined4 *)(lVar7 + 0xbc),&local_2b0);
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar5);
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
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                 local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                 local_278.tm_sec,tStack_288.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : Changing currentDevice->gattDbState state from %d to %d%s",
                local_240,"goc Stack",(uint)*(byte *)(lVar7 + 0xd8),1,"\n");
        snprintf(pcVar1,0x200,
                 "[%s]: [I][%s] : Changing currentDevice->gattDbState state from %d to %d",local_240
                 ,"goc Stack",(uint)*(byte *)(lVar7 + 0xd8),1);
        printf_file_limit_size(pcVar1);
      }
      *(undefined1 *)(lVar7 + 0xd8) = 1;
      return;
    }
  case 5:
    CsrBtSdGattDbCloseSearch(param_1,0,0xf);
    return;
  case 2:
    break;
  case 3:
    cVar3 = ap_is_log_enable();
    if (cVar3 != '\0') {
      iVar4 = get_log_level();
      pcVar1 = local_240 + 0x40;
      if (1 < iVar4) {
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
        fprintf(_stdout,"[%s]: [I][%s] : Changing currentDevice->gattDbState state from %d to %d%s",
                local_240,"goc Stack",(uint)*(byte *)(lVar7 + 0xd8),2,"\n");
        snprintf(pcVar1,0x200,
                 "[%s]: [I][%s] : Changing currentDevice->gattDbState state from %d to %d",local_240
                 ,"goc Stack",(uint)*(byte *)(lVar7 + 0xd8),2);
        printf_file_limit_size(pcVar1);
      }
    }
    *(undefined1 *)(lVar7 + 0xd8) = 2;
    break;
  default:
    uVar5 = CsrBtGattDisconnectReq_struct
                      (*(undefined4 *)(param_1 + 0x104),*(undefined4 *)(lVar7 + 0xbc));
    CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar5);
    return;
  }
  local_240[0x41] = 0;
  uStack_1fd = 0;
  uStack_1f8 = 0;
  uStack_1f7 = 0;
  local_1f0 = 0;
  local_240[0x40] = 2;
  local_240[0x42] = 0x28;
  local_2b0 = 0x280002;
  uStack_2a8 = 0;
  local_2a0 = 0;
  uVar5 = CsrBtGattDiscoverServicesReq_struct
                    (*(undefined4 *)(param_1 + 0x104),*(undefined4 *)(lVar7 + 0xbc),&local_2b0);
  CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar5);
  *(undefined8 *)(lVar8 + 0x68) = 0;
  return;
}

