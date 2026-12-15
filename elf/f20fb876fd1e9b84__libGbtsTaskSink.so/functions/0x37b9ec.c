// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrSchedTaskQueueGet 的调用。
// rea decompile_all
// name: FUN_0037b9ec
// address: 0x37b9ec
// body: available
// range: 0x37b9ec-0x37bb1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x37baac to 0x236270 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x37bb1c to 0x236270 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0037b9ec(long param_1,char param_2,undefined8 param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  
  if (param_2 == ' ') {
    if (*(char *)(param_1 + 0x2d) != '\0') goto LAB_0037ba68;
    puVar3 = (undefined2 *)CsrPmemAlloc(0x14);
    *puVar3 = 0x201;
    *(undefined8 *)(puVar3 + 2) = *(undefined8 *)(param_1 + 0x24);
    *(undefined1 *)(puVar3 + 6) = *(undefined1 *)(param_1 + 0x2c);
    uVar2 = CsrSchedTaskQueueGet();
    uVar1 = *(undefined2 *)(param_1 + 0x12);
    puVar3[7] = uVar2;
    puVar3[8] = uVar1;
    *(undefined1 *)(puVar3 + 9) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x2d) = 0;
    puVar3 = (undefined2 *)CsrPmemAlloc(0x14);
    *puVar3 = 0x201;
    *(undefined8 *)(puVar3 + 2) = *(undefined8 *)(param_1 + 0x24);
    *(undefined1 *)(puVar3 + 6) = *(undefined1 *)(param_1 + 0x2c);
    uVar2 = CsrSchedTaskQueueGet();
    uVar1 = *(undefined2 *)(param_1 + 0x12);
    puVar3[7] = uVar2;
    puVar3[8] = uVar1;
    *(undefined1 *)(puVar3 + 9) = 1;
  }
  CsrSchedMessagePut(CSR_BT_MAPC_IFACEQUEUE,300,puVar3);
LAB_0037ba68:
  if (*(char *)(param_1 + 0x22) == '\x02') {
    ObexUtilCliDisconnect(*(undefined8 *)(param_1 + 0x38),*(char *)(param_1 + 0x93) == '\0');
    CsrPmemFree(param_3);
    return;
  }
  puVar3 = (undefined2 *)CsrPmemAlloc(6);
  uVar1 = *(undefined2 *)(param_1 + 8);
  *(char *)(puVar3 + 2) = param_2;
  *puVar3 = 0x8012;
  puVar3[1] = uVar1;
  CsrBtMapcMessagePut(*(undefined2 *)(param_1 + 0x12),puVar3);
  CsrPmemFree(param_3);
  return;
}

