// 功能：功能未能确认；可见对 CsrSchedMessageGet、CsrStateEventExceptionWithInfo 的调用。
// rea decompile_all
// name: CsrBtMapcHandler
// address: 0x37b17c
// body: available
// range: 0x37b17c-0x37b403 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtMapcHandler(long *param_1)

{
  ushort *puVar1;
  char cVar2;
  undefined8 uVar3;
  ushort uVar4;
  long lVar5;
  byte local_b;
  short local_a;
  ushort *local_8;
  
  lVar5 = *param_1;
  local_a = 0;
  local_8 = (ushort *)0x0;
  CsrSchedMessageGet(&local_a,&local_8);
  puVar1 = local_8;
  if (local_a == 300) {
    uVar4 = *local_8;
    if (uVar4 < 0x1e) {
      cVar2 = (*(code *)(&PTR_CsrBtMapcGetInstanceIdsReqHandler_006e5f58)[(int)(uint)uVar4])
                        (lVar5,local_8);
      if (cVar2 != '\x01') goto LAB_0037b1e8;
      uVar4 = *puVar1;
    }
    if ((uVar4 - 0x200 & 0xffff) < 3) {
      cVar2 = (*(code *)(&PTR_CsrBtMapcAddNotiReqHandler_006e6048)[(int)(uVar4 - 0x200)])
                        (lVar5,local_8);
      if (cVar2 != '\x01') goto LAB_0037b1e8;
      uVar4 = *puVar1;
    }
    if ((uVar4 + 0x7e00 & 0xffff) < 2) {
      cVar2 = (*(code *)(&PTR_CsrBtMapcAddNotiCfmHandler_006e6060)[(int)(uVar4 - 0x8200)])
                        (lVar5,local_8);
      if (cVar2 != '\x01') goto LAB_0037b1e8;
      uVar4 = *puVar1;
    }
    CsrStateEventExceptionWithInfo
              (&DAT_005dc978,local_a,uVar4,0,
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/obex/map/mapc/code/csr_bt_mapc_handler.c"
               ,0xa5);
    CsrBtMapcFreeDownstreamMessageContents(local_a,local_8);
    CsrPmemFree(local_8);
    return;
  }
  if (local_a == -1) goto LAB_0037b1e8;
  if (local_a != 0x104) {
    CsrStateEventExceptionWithInfo
              (&DAT_005dc978,local_a,0,0,
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/obex/map/mapc/code/csr_bt_mapc_handler.c"
               ,0xef);
    goto LAB_0037b1e8;
  }
  cVar2 = ObexUtilGetInstIdentifierFromCmUpstreamMessage(local_8,&local_b);
  if (cVar2 != '\0') {
    if (local_b == 1) {
      uVar3 = *(undefined8 *)(lVar5 + 0x38);
    }
    else {
      if (local_b == 0xff) {
        uVar4 = *local_8;
        if (uVar4 == 0x8003) {
          *(char *)(lVar5 + 0xc0) = (char)local_8[1];
          goto LAB_0037b1e8;
        }
        if (uVar4 == 0x8200) {
          *(ushort *)(lVar5 + 0xc2) = local_8[1];
          csrBtMapcRegisterMnsRecord(lVar5);
          goto LAB_0037b1e8;
        }
        if (uVar4 == 0x8109) goto LAB_0037b1e8;
        goto LAB_0037b258;
      }
      if ((local_b < 2) || (lVar5 = CsrCmnListSearchOffsetUint8(lVar5 + 0x98,0x40), lVar5 == 0))
      goto LAB_0037b254;
      uVar3 = *(undefined8 *)(lVar5 + 0x48);
    }
    cVar2 = ObexUtilCmMsgHandler(uVar3,&local_8);
    if (cVar2 != '\x01') {
LAB_0037b1e8:
      CsrPmemFree(local_8);
      return;
    }
  }
LAB_0037b254:
  uVar4 = *local_8;
LAB_0037b258:
  CsrStateEventExceptionWithInfo
            ("MAPC - invalid CM message",local_a,uVar4,0,
             "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/obex/map/mapc/code/csr_bt_mapc_handler.c"
             ,0xe2);
  CsrBtCmFreeUpstreamMessageContents(local_a,local_8);
  CsrPmemFree(local_8);
  return;
}

