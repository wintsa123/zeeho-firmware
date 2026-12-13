// 功能：功能未能确认；可见对 CsrBtCmEirUpdateName、CsrPmemAlloc 的调用。
// rea decompile_all
// name: CsrBtCmDmHciReadLocalNameCompleteHandler
// address: 0x3f1030
// body: available
// range: 0x3f1030-0x3f1177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmDmHciReadLocalNameCompleteHandler(long *param_1)

{
  bool bVar1;
  undefined2 *puVar2;
  long lVar3;
  undefined8 *puVar5;
  undefined8 *puVar4;
  long lVar6;
  
  lVar6 = *param_1;
  lVar3 = param_1[0x23];
  if (*(int *)((long)param_1 + 0xc) == 0xe) {
    if (lVar3 == 0) {
      bVar1 = true;
    }
    else {
      bVar1 = true;
      if (*(long *)(lVar3 + 0x28) == 0) {
        if (*(char *)(lVar6 + 4) != '\0') goto LAB_003f10b4;
        bVar1 = false;
        FUN_003f0f50(lVar6,lVar3 + 0x28);
        *(undefined2 *)((long)param_1 + 0x14) = CSR_BT_CM_IFACEQUEUE;
        CsrBtCmEirUpdateName(param_1);
      }
    }
  }
  else {
    puVar2 = (undefined2 *)CsrPmemAlloc(0x10);
    *puVar2 = 0x8503;
    if (*(char *)(lVar6 + 4) == '\0') {
      *(undefined8 *)(puVar2 + 4) = 0;
      FUN_003f0f50(lVar6);
    }
    else {
      *(undefined8 *)(puVar2 + 4) = 0;
    }
    bVar1 = true;
    CsrSchedMessagePut(*(undefined2 *)((long)param_1 + 0x14),0x104,puVar2);
    CsrBtCmDmLocalQueueHandler();
  }
  if (*(char *)(lVar6 + 4) == '\0') {
    if (param_1[0x2c] == 0) {
      CsrPmemFree();
      param_1[0x2c] = 0;
      FUN_003f0f50(lVar6,param_1 + 0x2c);
      if (bVar1) {
        CsrBtCmPropgateEvent(param_1,CsrBtCmPropagateLocalNameChangeEvent,0x4000,0,param_1[0x2c],0);
      }
    }
    else {
      CsrPmemFree();
      param_1[0x2c] = 0;
      FUN_003f0f50(lVar6,param_1 + 0x2c);
    }
  }
LAB_003f10b4:
  puVar4 = (undefined8 *)(lVar6 + 8);
  do {
    puVar5 = puVar4 + 1;
    CsrPmemFree(*puVar4);
    puVar4 = puVar5;
  } while (puVar5 != (undefined8 *)(lVar6 + 0x48));
  return;
}

