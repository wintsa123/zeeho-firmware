// 功能：功能未能确认；可见对 CsrBtCmReturnConnIdServerContextStruct、CsrCmnListSearch 的调用。
// rea decompile_all
// name: CsrBtCmRfcAcceptConnectReqHandler
// address: 0x408d74
// body: available
// range: 0x408d74-0x408f0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmRfcAcceptConnectReqHandler(long *param_1)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  char cVar4;
  long lVar5;
  undefined2 *puVar6;
  long lVar7;
  long lVar8;
  undefined2 *puVar9;
  
  lVar8 = *param_1;
  CsrBtCmReturnConnIdServerContextStruct(0,*(undefined1 *)(lVar8 + 6),*(undefined2 *)(lVar8 + 0x12))
  ;
  lVar5 = CsrCmnListSearch(param_1 + 0xca,CsrBtCmRfcFindRfcConnElementFromConnIdServerContext);
  if (lVar5 == 0) {
    cVar4 = CsrBtCmRfcSetElementCounter(param_1);
    if (cVar4 == '\0') {
      FUN_00408afc(param_1,*(undefined2 *)(lVar8 + 10),*(undefined1 *)(lVar8 + 6),2,
                   *(undefined2 *)(lVar8 + 0x12));
    }
    else {
      lVar5 = CsrCmnListElementAddLast(param_1 + 0xca,0x20);
      *(char *)(lVar5 + 0x10) = (char)param_1[0xcf];
      puVar9 = *(undefined2 **)(lVar5 + 0x18);
      param_1[200] = lVar5;
      *(undefined2 *)((long)param_1 + 0x636) = *(undefined2 *)(lVar8 + 2);
      *(undefined1 *)(puVar9 + 6) = *(undefined1 *)(lVar8 + 6);
      uVar2 = *(undefined2 *)(lVar8 + 10);
      uVar1 = *(undefined4 *)(lVar8 + 0xc);
      lVar7 = param_1[0xe];
      puVar9[0xc] = *(undefined2 *)(lVar8 + 4);
      *puVar9 = uVar2;
      lVar5 = param_1[0xf];
      uVar2 = *(undefined2 *)(lVar8 + 0x12);
      *(undefined4 *)(puVar9 + 4) = 0;
      *(undefined4 *)(puVar9 + 2) = uVar1;
      *(long *)(puVar9 + 0xa4) = lVar7;
      *(long *)(puVar9 + 0xa8) = lVar5;
      puVar9[0xad] = uVar2;
      *(undefined1 *)(puVar9 + 0xb4) = *(undefined1 *)(lVar8 + 0x14);
      *(undefined1 *)(puVar9 + 0xb5) = *(undefined1 *)(lVar8 + 0x15);
      *(undefined1 *)((long)puVar9 + 0x16b) = *(undefined1 *)(lVar8 + 0x16);
      *(undefined8 *)(puVar9 + 8) = *(undefined8 *)(lVar8 + 0x18);
      *(undefined4 *)(puVar9 + 0x12) = 4;
      cVar4 = CsrBtCmIncomingSecRegisterDeregisterRequired(param_1);
      if (cVar4 == '\0') {
        BtCmServiceManagerLocalQueueHandler(param_1);
      }
      else {
        puVar6 = (undefined2 *)CsrPmemAlloc(0xc);
        uVar2 = *(undefined2 *)(lVar8 + 0x10);
        uVar3 = *(undefined2 *)(lVar8 + 8);
        *puVar6 = 0;
        puVar6[1] = 3;
        puVar6[5] = uVar3;
        puVar6[3] = uVar2;
        puVar6[2] = (ushort)*(byte *)(puVar9 + 6);
        *(undefined1 *)(puVar6 + 4) = 0;
        CsrSchedMessagePut(CSR_BT_SC_IFACEQUEUE,0x102,puVar6);
      }
      CsrBtCmWriteClassOfDevice(0);
    }
  }
  else {
    FUN_00408afc(param_1,*(undefined2 *)(lVar8 + 10),*(undefined1 *)(lVar8 + 6),6,
                 *(undefined2 *)(lVar8 + 0x12));
  }
  return;
}

