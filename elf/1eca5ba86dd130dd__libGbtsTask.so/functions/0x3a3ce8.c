// 功能：功能未能确认；可见对 CsrSchedMessageGet、CsrMessageQueuePop 的调用。
// rea decompile_all
// name: CsrBtAvrcpHandler
// address: 0x3a3ce8
// body: available
// range: 0x3a3ce8-0x3a3ffb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtAvrcpHandler(long *param_1)

{
  ushort uVar1;
  char cVar2;
  undefined8 uVar3;
  ushort *puVar4;
  uint uVar5;
  long lVar6;
  ushort local_a;
  ushort *local_8;
  
  lVar6 = *param_1;
  local_a = 0;
  local_8 = (ushort *)0x0;
  if (*(char *)(lVar6 + 0x18) == '\0') {
    CsrSchedMessageGet(&local_a,&local_8);
LAB_003a3d18:
    *(ushort **)(lVar6 + 0x10) = local_8;
    puVar4 = local_8;
  }
  else {
    cVar2 = CsrMessageQueuePop(lVar6 + 8,&local_a,&local_8);
    if (cVar2 != '\0') goto LAB_003a3d18;
    *(undefined1 *)(lVar6 + 0x18) = 0;
    CsrSchedMessageGet(&local_a,&local_8);
    *(ushort **)(lVar6 + 0x10) = local_8;
    puVar4 = local_8;
  }
  local_8 = puVar4;
  if (local_a == 0x11b) {
    uVar1 = *puVar4;
    uVar5 = (uint)uVar1;
    if (uVar1 < 8) {
      (*(code *)(&PTR_CsrBtAvrcpConfiqReqIdleState_006e1090)
                [(ulong)*(byte *)(lVar6 + 2) * 8 + (long)(int)uVar5])(lVar6);
      puVar4 = *(ushort **)(lVar6 + 0x10);
    }
    else if ((uVar5 - 0x100 & 0xffff) < 0x14) {
      (*(code *)(&PTR_CsrBtAvrcpTgMpRegisterReqHandler_006e1110)[(int)(uVar5 - 0x100)])(lVar6);
      puVar4 = *(ushort **)(lVar6 + 0x10);
    }
    else if ((uVar5 - 0x200 & 0xffff) < 0x1a) {
      (*(code *)(&PTR_CsrBtAvrcpCtInformDispCharsetReqHandler_006e11b0)[(int)(uVar5 - 0x200)])
                (lVar6);
      puVar4 = *(ushort **)(lVar6 + 0x10);
    }
    else {
      if (uVar5 != 0xeeee) {
        CsrStateEventExceptionWithInfo
                  ("AVRCP",0x11b,uVar1,*(undefined1 *)(lVar6 + 2),
                   "W:/workCode/ChunFeng/Svn_New/Profile/jni/profile_managers/avrcp/code/csr_bt_avrcp_main.c"
                   ,0x1a0);
      }
      CsrBtAvrcpFreeDownstreamMessageContents(0x11b,local_8);
      puVar4 = *(ushort **)(lVar6 + 0x10);
    }
    goto LAB_003a3d44;
  }
  if (local_a < 0x11b) {
    if (local_a == 0x104) {
      uVar1 = *puVar4;
      if ((ushort)(uVar1 + 0x7e00) < 0xe) {
        if ((code *)(&PTR_CsrBtAvrcpCmL2caRegisterCfmHandler_006e1280)[(int)(uVar1 - 0x8200)] !=
            (code *)0x0) {
          (*(code *)(&PTR_CsrBtAvrcpCmL2caRegisterCfmHandler_006e1280)[(int)(uVar1 - 0x8200)])
                    (lVar6);
          CsrPmemFree(*(undefined8 *)(lVar6 + 0x10));
          return;
        }
        CsrBtCmFreeUpstreamMessageContents(0x104,puVar4);
        puVar4 = *(ushort **)(lVar6 + 0x10);
        goto LAB_003a3d44;
      }
      cVar2 = CsrBtUtilSdcVerifyCmMsg();
      if (cVar2 == '\0') {
        if (8 < (ushort)(uVar1 + 0x7f00)) {
          CsrBtCmFreeUpstreamMessageContents(0x104,*(undefined8 *)(lVar6 + 0x10));
          puVar4 = *(ushort **)(lVar6 + 0x10);
LAB_003a3d44:
          CsrPmemFree(puVar4);
          return;
        }
        if (uVar1 == 0x8107) {
          CsrBtAvrcpCmSdsRegisterCfmHandler(lVar6);
          puVar4 = *(ushort **)(lVar6 + 0x10);
          goto LAB_003a3d44;
        }
        if (uVar1 == 0x8108) {
          CsrBtAvrcpCmSdsUnregisterCfmHandler(lVar6);
          puVar4 = *(ushort **)(lVar6 + 0x10);
          goto LAB_003a3d44;
        }
      }
      else {
        cVar2 = CsrBtUtilSdcCmMsgHandler
                          (lVar6,*(undefined8 *)(lVar6 + 0x30),*(undefined8 *)(lVar6 + 0x10));
        if (cVar2 != '\0') {
          CsrBtAvrcpSdpRestartSearch(lVar6);
          puVar4 = *(ushort **)(lVar6 + 0x10);
          goto LAB_003a3d44;
        }
      }
      goto LAB_003a3e34;
    }
  }
  else {
    if (local_a == 0x138) {
      uVar1 = *puVar4;
      if ((ushort)(uVar1 + 0x7e00) < 2) {
        CsrBtAvrcpImagingClientUpstreamHandler(lVar6);
      }
      if ((ushort)(uVar1 + 32000) < 5) {
        CsrBtAvrcpImagingServerUpstreamHandler(lVar6);
        puVar4 = *(ushort **)(lVar6 + 0x10);
        goto LAB_003a3d44;
      }
LAB_003a3e34:
      uVar3 = *(undefined8 *)(lVar6 + 0x10);
      goto LAB_003a3e38;
    }
    if (local_a == 0xffff) goto LAB_003a3d44;
  }
  CsrStateEventExceptionWithInfo
            ("AVRCP",local_a,0,*(undefined1 *)(lVar6 + 2),
             "W:/workCode/ChunFeng/Svn_New/Profile/jni/profile_managers/avrcp/code/csr_bt_avrcp_main.c"
             ,0x1f0);
  uVar3 = *(undefined8 *)(lVar6 + 0x10);
LAB_003a3e38:
  CsrPmemFree(uVar3);
  return;
}

