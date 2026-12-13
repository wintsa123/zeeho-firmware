// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrSchedMessagePut 的调用。
// rea decompile_all
// name: CsrBtAvrcpUtilDisconnect
// address: 0x398534
// body: available
// range: 0x398534-0x39867f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x39867c to 0x235dd0 CsrBtAvrcpSdpSearchCancel (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtAvrcpUtilDisconnect(long param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  bool bVar4;
  undefined2 *puVar5;
  long lVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  
  puVar1 = (undefined4 *)(param_1 + 0x58);
  if ((*(char *)(param_1 + 0x132) != '\x03') && (*(char *)(param_1 + 0x132) != '\0')) {
    puVar5 = (undefined2 *)CsrPmemAlloc(6);
    lVar6 = *(long *)(param_1 + 0x1e8);
    *puVar5 = 0x302;
    puVar5[1] = *(undefined2 *)(lVar6 + 0x9a);
    *(undefined1 *)(puVar5 + 2) = *(undefined1 *)(param_1 + 0x18);
    CsrSchedMessagePut(CSR_BT_AVRCP_IMAGING_IFACEQUEUE,0x138,puVar5);
    *(undefined1 *)(param_1 + 0x132) = 3;
  }
  if (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)(param_1 + 0x20);
    puVar7 = puVar1;
    do {
      while (cVar3 = *(char *)((long)puVar7 + 6), cVar3 == '\x02') {
        uVar8 = 0x17;
        if (puVar7 != puVar2) {
          uVar8 = 0x1b;
        }
        CsrBtCml2caCancelConnectReq_struct
                  (CSR_BT_AVRCP_IFACEQUEUE,*(undefined8 *)(param_1 + 0x10),uVar8);
        CsrBtCmPutMessageDownstream();
        bVar4 = puVar7 != puVar1;
        *(undefined1 *)((long)puVar7 + 6) = 5;
        puVar7 = puVar2;
        if (bVar4) goto LAB_003985e0;
      }
      if (cVar3 == '\x03') {
        CsrBtCml2caDisconnectReq_struct(*puVar7,0);
        CsrBtCmPutMessageDownstream();
        *(undefined1 *)((long)puVar7 + 6) = 4;
      }
      else if (cVar3 == '\x01') {
        *(undefined1 *)((long)puVar7 + 6) = 0;
      }
      bVar4 = puVar7 == puVar1;
      puVar7 = puVar2;
    } while (bVar4);
  }
LAB_003985e0:
  if (*(char *)(param_1 + 0x90) == '\x01') {
    CsrBtAvrcpSdpSearchCancel(param_1);
    return;
  }
  return;
}

