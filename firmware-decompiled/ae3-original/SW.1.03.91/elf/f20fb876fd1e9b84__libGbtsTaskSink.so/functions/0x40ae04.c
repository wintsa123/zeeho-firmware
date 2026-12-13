// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrPmemAlloc 的调用。
// rea decompile_all
// name: CsrBtCmRfcDataWriteCfmHandler
// address: 0x40ae04
// body: available
// range: 0x40ae04-0x40af3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmRfcDataWriteCfmHandler(long *param_1)

{
  undefined4 uVar1;
  char cVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  long lVar5;
  undefined2 *puVar6;
  long lVar7;
  undefined2 *puVar8;
  
  lVar7 = *param_1;
  lVar5 = CsrCmnListSearch(param_1 + 0xca,CsrBtCmRfcFindRfcConnElementFromBtConnId);
  if (lVar5 != 0) {
    puVar8 = *(undefined2 **)(lVar5 + 0x18);
    if (*(short *)(lVar7 + 6) == 0x100e) {
      if (1 < *(byte *)(puVar8 + 0x1f)) {
        *(undefined1 *)((long)puVar8 + 0x3f) = 1;
        return;
      }
      *(undefined1 *)((long)puVar8 + 0x3f) = 0;
      uVar3 = *puVar8;
      uVar1 = *(undefined4 *)(puVar8 + 4);
      uVar4 = puVar8[0xad];
      puVar8 = (undefined2 *)CsrPmemAlloc(0xc);
      *puVar8 = 0x8009;
      *(undefined4 *)(puVar8 + 2) = uVar1;
      puVar8[4] = uVar4;
      CsrSchedMessagePut(uVar3,0x104,puVar8);
    }
    else {
      if (*(char *)((long)puVar8 + 0x3f) == '\x01') {
        *(undefined1 *)((long)puVar8 + 0x3f) = 0;
        uVar3 = *puVar8;
        uVar1 = *(undefined4 *)(puVar8 + 4);
        uVar4 = puVar8[0xad];
        puVar6 = (undefined2 *)CsrPmemAlloc(0xc);
        *puVar6 = 0x8009;
        *(undefined4 *)(puVar6 + 2) = uVar1;
        puVar6[4] = uVar4;
        CsrSchedMessagePut(uVar3,0x104,puVar6);
      }
      cVar2 = *(char *)(puVar8 + 0x1f);
      *(char *)(puVar8 + 0x1f) = cVar2 + -1;
      if ((cVar2 == '\x01') && (*(char *)(puVar8 + 0x20) != '\0')) {
        *(undefined1 *)(puVar8 + 0x20) = 0;
        CsrBtCmDataBufferEmptyCfmSend(*puVar8,puVar8[0xad]);
      }
    }
  }
  return;
}

