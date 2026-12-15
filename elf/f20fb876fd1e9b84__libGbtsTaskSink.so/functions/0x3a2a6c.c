// 功能：功能未能确认；可见对 CsrBtAvrcpCtUtilMsgGetTLabel、CsrBtAvrcpUtilDataCheckBrowsing 的调用。
// rea decompile_all
// name: CsrBtAvrcpCtRxBrowsingHandler
// address: 0x3a2a6c
// body: available
// range: 0x3a0f7c-0x3a1257 inclusive
// range: 0x3a2a6c-0x3a2e17 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3a0fc4 to 0x23e190 CsrBtAvrcpCtCompletePendingMsg (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3a2b4c to 0x23e190 CsrBtAvrcpCtCompletePendingMsg (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtAvrcpCtRxBrowsingHandler(long param_1,ushort param_2,long *param_3)

{
  char *param0;
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 *puVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  timeval tStack_288;
  tm local_278;
  char local_240 [512];
  
  lVar7 = CsrBtAvrcpCtUtilMsgGetTLabel(param_1 + 0x1a0,*(byte *)*param_3 >> 4,0x1b);
  if (lVar7 == 0) {
    return;
  }
  lVar11 = *param_3;
  cVar3 = FUN_003a0e90(lVar7 + 0x18,*(undefined1 *)(lVar11 + 3),lVar11);
  if (cVar3 == '\0') {
    return;
  }
  cVar3 = CsrBtAvrcpUtilDataCheckBrowsing(param_2,lVar11);
  if (cVar3 == '\0') {
    uVar9 = 0x11;
    uVar8 = 0xffff800b;
    goto LAB_003a2b30;
  }
  lVar11 = *param_3;
  switch(*(undefined1 *)(lVar11 + 3)) {
  case 0x50:
    lVar10 = *(long *)(lVar7 + 0x18);
    if (param_2 == 0xe) {
      CsrBtAvrcpCtUtilConvertAVCRspType(*(byte *)(lVar11 + 3) & 0xf,lVar10 + 4,lVar10 + 6);
      if (*(short *)(lVar10 + 4) == -0x8000) {
        *(undefined1 *)(lVar10 + 3) = *(undefined1 *)(lVar11 + 0xd);
      }
    }
    else {
      *(undefined2 *)(lVar10 + 4) = 0x800b;
      *(undefined2 *)(lVar10 + 6) = 0x11;
    }
    CsrBtAvrcpCtCompletePendingMsg(lVar7);
    return;
  default:
    uVar9 = 0x11;
    uVar8 = 0xffff8002;
    goto LAB_003a2b30;
  case 0x70:
    lVar10 = *(long *)(lVar7 + 0x18);
    if (param_2 < 0x10) {
      if (param_2 == 7) {
        CsrBtAvrcpCtUtilConvertOperationStatus
                  (*(undefined1 *)(lVar11 + 6),lVar10 + 0x20,lVar10 + 0x22);
      }
      else {
        *(undefined2 *)(lVar10 + 0x20) = 0x800b;
        *(undefined2 *)(lVar10 + 0x22) = 0x11;
      }
    }
    else {
      CsrBtAvrcpCtUtilConvertOperationStatus
                (*(undefined1 *)(lVar11 + 6),lVar10 + 0x20,lVar10 + 0x22);
      *(uint *)(lVar10 + 0xc) =
           (uint)*(byte *)(lVar11 + 0xb) << 8 | (uint)*(byte *)(lVar11 + 10) << 0x10 |
           (uint)*(byte *)(lVar11 + 0xc) | (uint)*(byte *)(lVar11 + 9) << 0x18;
      *(ushort *)(lVar10 + 8) = CONCAT11(*(undefined1 *)(lVar11 + 7),*(undefined1 *)(lVar11 + 8));
      cVar3 = *(char *)(lVar11 + 0xf);
      *(char *)(lVar10 + 0x10) = cVar3;
      if (cVar3 == '\0') {
        *(undefined2 *)(lVar10 + 0x12) = 0;
        *(undefined8 *)(lVar10 + 0x18) = 0;
      }
      else {
        uVar4 = CsrBtAvrcpCtSBPFolderNamesGet(lVar10 + 0x18,lVar11 + 0x10);
        *(undefined2 *)(lVar10 + 0x12) = uVar4;
      }
    }
    break;
  case 0x71:
    lVar10 = *(long *)(lVar7 + 0x18);
    if (param_2 < 0xb) {
      if (param_2 == 7) {
        CsrBtAvrcpCtUtilConvertOperationStatus
                  (*(undefined1 *)(lVar11 + 6),lVar10 + 0x20,lVar10 + 0x22);
      }
      else {
        *(undefined2 *)(lVar10 + 0x20) = 0x800b;
        *(undefined2 *)(lVar10 + 0x22) = 0x11;
      }
    }
    else {
      CsrBtAvrcpCtUtilConvertOperationStatus
                (*(undefined1 *)(lVar11 + 6),lVar10 + 0x20,lVar10 + 0x22);
      lVar11 = *param_3;
      *(ushort *)(lVar10 + 4) = CONCAT11(*(undefined1 *)(lVar11 + 7),*(undefined1 *)(lVar11 + 8));
      uVar1 = *(undefined1 *)(lVar11 + 9);
      uVar2 = *(undefined1 *)(lVar11 + 10);
      *(long *)(lVar10 + 0x18) = lVar11;
      *(ushort *)(lVar10 + 0x12) = param_2;
      *(ushort *)(lVar10 + 0x10) = CONCAT11(uVar1,uVar2);
      *param_3 = 0;
    }
    break;
  case 0x72:
    lVar10 = *(long *)(lVar7 + 0x18);
    *(undefined4 *)(lVar10 + 4) = 0;
    if (param_2 == 0xb) {
      CsrBtAvrcpCtUtilConvertOperationStatus(*(undefined1 *)(lVar11 + 6),lVar10 + 8,lVar10 + 10);
      *(uint *)(lVar10 + 4) =
           (uint)*(byte *)(lVar11 + 9) << 8 | (uint)*(byte *)(lVar11 + 8) << 0x10 |
           (uint)*(byte *)(lVar11 + 10) | (uint)*(byte *)(lVar11 + 7) << 0x18;
    }
    else if (param_2 == 7) {
      CsrBtAvrcpCtUtilConvertOperationStatus(*(undefined1 *)(lVar11 + 6),lVar10 + 8,lVar10 + 10);
    }
    else {
      *(undefined2 *)(lVar10 + 8) = 0x800b;
      *(undefined2 *)(lVar10 + 10) = 0x11;
    }
    if (((*(short *)(lVar7 + 0x40) == 0) && (*(int *)(lVar10 + 8) == 0x118000)) &&
       (*(char *)(param_1 + 0x1ca) == '\x05')) {
      cVar3 = ap_is_log_enable();
      if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
        param0 = local_240 + 0x40;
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
        memset(param0,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                 local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                 local_278.tm_sec,tStack_288.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : %s %s%s",local_240,"goc Stack",
                "csrBtAvrcpCtChangePathRspHandler",
                "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/avrcp/code/csr_bt_avrcp_ct_msg_handlers.c"
                ,"\n");
        snprintf(param0,0x200,"[%s]: [I][%s] : %s %s",local_240,"goc Stack",
                 "csrBtAvrcpCtChangePathRspHandler",
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/avrcp/code/csr_bt_avrcp_ct_msg_handlers.c"
                );
        printf_file_limit_size(param0);
      }
      puVar6 = (undefined2 *)CsrPmemAlloc(4);
      *puVar6 = 0x201;
      uVar1 = *(undefined1 *)(param_1 + 0x18);
      *(undefined1 *)((long)puVar6 + 3) = 1;
      *(undefined1 *)(puVar6 + 1) = uVar1;
      CsrSchedMessagePut(CSR_BT_AVRCP_IMAGING_IFACEQUEUE,0x138,puVar6);
    }
    CsrBtAvrcpCtCompletePendingMsg(lVar7);
    return;
  case 0x73:
    lVar10 = *(long *)(lVar7 + 0x18);
    if (param_2 < 8) {
      if (param_2 == 7) {
        CsrBtAvrcpCtUtilConvertOperationStatus
                  (*(undefined1 *)(lVar11 + 6),lVar10 + 0x18,lVar10 + 0x1a);
      }
      else {
        *(undefined2 *)(lVar10 + 0x18) = 0x800b;
        *(undefined2 *)(lVar10 + 0x1a) = 0x11;
      }
    }
    else {
      CsrBtAvrcpCtUtilConvertOperationStatus
                (*(undefined1 *)(lVar11 + 6),lVar10 + 0x18,lVar10 + 0x1a);
      *(undefined1 *)(lVar10 + 0xc) = *(undefined1 *)(*param_3 + 7);
      *(ushort *)(lVar10 + 0xe) = param_2;
      *(long *)(lVar10 + 0x10) = *param_3;
      *param_3 = 0;
      *(undefined2 *)(lVar10 + 0x1c) = 8;
    }
    break;
  case 0x75:
    lVar10 = *(long *)(lVar7 + 0x18);
    if (param_2 == 0xd) {
      CsrBtAvrcpCtUtilConvertOperationStatus(*(undefined1 *)(lVar11 + 6),lVar10 + 0xc,lVar10 + 0xe);
      *(ushort *)(lVar10 + 4) = CONCAT11(*(undefined1 *)(lVar11 + 7),*(undefined1 *)(lVar11 + 8));
      *(uint *)(lVar10 + 8) =
           (uint)*(byte *)(lVar11 + 0xb) << 8 | (uint)*(byte *)(lVar11 + 10) << 0x10 |
           (uint)*(byte *)(lVar11 + 0xc) | (uint)*(byte *)(lVar11 + 9) << 0x18;
      break;
    }
    goto LAB_003a2b68;
  case 0x80:
    lVar10 = *(long *)(lVar7 + 0x18);
    if (param_2 == 0xd) {
      CsrBtAvrcpCtUtilConvertOperationStatus(*(undefined1 *)(lVar11 + 6),lVar10 + 0xc,lVar10 + 0xe);
      *(uint *)(lVar10 + 8) =
           (uint)*(byte *)(lVar11 + 0xb) << 8 | (uint)*(byte *)(lVar11 + 10) << 0x10 |
           (uint)*(byte *)(lVar11 + 0xc) | (uint)*(byte *)(lVar11 + 9) << 0x18;
      *(ushort *)(lVar10 + 4) = CONCAT11(*(undefined1 *)(lVar11 + 7),*(undefined1 *)(lVar11 + 8));
      break;
    }
LAB_003a2b68:
    if (param_2 == 7) {
      CsrBtAvrcpCtUtilConvertOperationStatus(*(undefined1 *)(lVar11 + 6),lVar10 + 0xc,lVar10 + 0xe);
    }
    else {
      *(undefined2 *)(lVar10 + 0xc) = 0x800b;
      *(undefined2 *)(lVar10 + 0xe) = 0x11;
    }
    break;
  case 0xa0:
    uVar8 = (ulong)*(byte *)(lVar11 + 6);
    uVar9 = 0x28;
LAB_003a2b30:
    CsrBtAvrcpCtPendingMsgUpdateResult(lVar7,uVar8,uVar9);
  }
  CsrBtAvrcpCtCompletePendingMsg(lVar7);
  return;
}

