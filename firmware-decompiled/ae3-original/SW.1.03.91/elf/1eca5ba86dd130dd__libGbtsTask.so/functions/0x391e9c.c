// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrBtCmLogicalChannelTypeReq_struct 的调用。
// rea decompile_all
// name: CsrBtAvSuspendResHandler
// address: 0x391e9c
// body: available
// range: 0x391e9c-0x3920bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x392090 to 0x2354b0 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtAvSuspendResHandler(long param_1)

{
  long lVar1;
  char cVar2;
  byte bVar3;
  undefined8 uVar4;
  byte *pbVar5;
  byte bVar6;
  byte bVar7;
  long lVar8;
  
  lVar8 = *(long *)(param_1 + 0xdf8);
  pbVar5 = *(byte **)(lVar8 + 8);
  if (*pbVar5 < 4) {
    if (*(char *)(lVar8 + 0x10) == '\0') {
      pbVar5 = (byte *)CsrPmemAlloc(2);
      cVar2 = *(char *)(lVar8 + 2);
      uVar4 = 2;
      pbVar5[1] = 9;
      *pbVar5 = cVar2 << 4 | 2;
    }
    else {
      pbVar5 = (byte *)CsrPmemAlloc(4);
      cVar2 = *(char *)(lVar8 + 2);
      pbVar5[1] = 9;
      uVar4 = 4;
      *pbVar5 = cVar2 << 4 | 3;
      pbVar5[2] = *(char *)(param_1 + (ulong)*(byte *)(lVar8 + 3) * 0x350 + 0x342) << 2;
      pbVar5[3] = *(byte *)(lVar8 + 0x10);
    }
    FUN_0038eb5c(param_1,*(undefined1 *)(param_1 + (ulong)**(byte **)(lVar8 + 8) * 0x350 + 0x343),
                 uVar4,pbVar5);
    bVar6 = *(byte *)(lVar8 + 4);
    pbVar5 = *(byte **)(lVar8 + 8);
    if (bVar6 != 0) {
      bVar7 = 0;
LAB_00391f9c:
      do {
        bVar3 = pbVar5[bVar7];
        if ((*(char *)(lVar8 + 0x10) != '\0') && ((uint)*(byte *)(lVar8 + 3) == (uint)bVar3)) break;
        lVar1 = param_1 + (long)(int)(uint)bVar3 * 0x350;
        if (*(int *)(lVar1 + 800) != 9) {
          *(undefined4 *)(lVar1 + 800) = 6;
          CsrBtCmLogicalChannelTypeReq_struct
                    (2,*(undefined8 *)(param_1 + (ulong)*(byte *)(lVar1 + 0x343) * 0x50 + 0xd40),
                     *(undefined4 *)(lVar1 + 0x328));
          CsrBtCmMsgTransport();
          CsrBtCmA2dpBitRateReq_struct
                    (*(undefined8 *)(param_1 + (ulong)*(byte *)(lVar1 + 0x343) * 0x50 + 0xd40),bVar3
                     ,0xfffffffe);
          CsrBtCmPutMessageDownstream();
          CsrBtAvClearStreamQ(lVar1);
          if (*(char *)(param_1 + 0xe2c) != '\0') {
            *(undefined1 *)(lVar1 + 0x344) = 2;
            bVar7 = bVar7 + 1;
            CsrBtCml2caModeChangeReq_struct(*(undefined4 *)(lVar1 + 0x328),2,0);
            CsrBtCmPutMessageDownstream();
            bVar6 = *(byte *)(lVar8 + 4);
            pbVar5 = *(byte **)(lVar8 + 8);
            if (bVar6 <= bVar7) break;
            goto LAB_00391f9c;
          }
          *(undefined1 *)(lVar1 + 0x344) = 0;
          bVar6 = *(byte *)(lVar8 + 4);
          pbVar5 = *(byte **)(lVar8 + 8);
        }
        bVar7 = bVar7 + 1;
      } while (bVar7 < bVar6);
    }
  }
  CsrPmemFree(pbVar5);
  return;
}

