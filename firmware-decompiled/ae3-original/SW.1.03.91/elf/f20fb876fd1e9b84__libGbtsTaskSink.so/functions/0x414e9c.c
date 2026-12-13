// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrBtPanMessagePut 的调用。
// rea decompile_all
// name: CsrBtBslSendBslServiceSearchResultInd
// address: 0x414e9c
// body: available
// range: 0x414e9c-0x414f7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x414f38 to 0x23daf0 CsrBtPanMessagePut (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x414f7c to 0x23daf0 CsrBtPanMessagePut (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtBslSendBslServiceSearchResultInd(long param_1)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined8 uVar3;
  long lVar4;
  
  puVar2 = (undefined2 *)CsrPmemAlloc(200);
  *puVar2 = 0x8006;
  *(undefined8 *)(puVar2 + 2) = *(undefined8 *)(param_1 + 0xa4);
  uVar1 = *(undefined2 *)(param_1 + 0xf4);
  *(undefined1 *)(puVar2 + 6) = 0;
  puVar2[7] = uVar1;
  if (*(void **)(param_1 + 200) == (void *)0x0) {
    *(undefined8 *)(puVar2 + 8) = 0;
    *(undefined8 *)(puVar2 + 0xc) = 0;
    *(undefined8 *)(puVar2 + 0x10) = 0;
    *(undefined8 *)(puVar2 + 0x14) = 0;
    *(undefined8 *)(puVar2 + 0x18) = 0;
    *(undefined8 *)(puVar2 + 0x1c) = 0;
    *(undefined8 *)(puVar2 + 0x20) = 0;
    *(undefined8 *)(puVar2 + 0x24) = 0;
    *(undefined8 *)(puVar2 + 0x28) = 0;
    *(undefined8 *)(puVar2 + 0x2c) = 0;
    *(undefined8 *)(puVar2 + 0x30) = 0;
    *(undefined8 *)(puVar2 + 0x34) = 0;
    *(undefined8 *)(puVar2 + 0x38) = 0;
    *(undefined8 *)(puVar2 + 0x3c) = 0;
    *(undefined8 *)(puVar2 + 0x40) = 0;
    *(undefined8 *)(puVar2 + 0x44) = 0;
    *(undefined8 *)(puVar2 + 0x48) = 0;
    *(undefined8 *)(puVar2 + 0x4c) = 0;
    *(undefined8 *)(puVar2 + 0x50) = 0;
    *(undefined8 *)(puVar2 + 0x54) = 0;
    *(undefined8 *)(puVar2 + 0x58) = 0;
    *(undefined8 *)(puVar2 + 0x5c) = 0;
    *(undefined8 *)(puVar2 + 0x60) = 0;
    CsrBtPanMessagePut(*(undefined2 *)(param_1 + 0xec),puVar2);
    return;
  }
  memcpy(puVar2 + 8,*(void **)(param_1 + 200),0xb8);
  uVar3 = CsrStrDup(*(undefined8 *)(*(long *)(param_1 + 200) + 8));
  lVar4 = *(long *)(param_1 + 200);
  *(undefined8 *)(puVar2 + 0xc) = uVar3;
  uVar3 = CsrStrDup(*(undefined8 *)(lVar4 + 0x10));
  lVar4 = *(long *)(param_1 + 200);
  *(undefined8 *)(puVar2 + 0x10) = uVar3;
  uVar3 = CsrStrDup(*(undefined8 *)(lVar4 + 0xa0));
  lVar4 = *(long *)(param_1 + 200);
  *(undefined8 *)(puVar2 + 0x58) = uVar3;
  uVar3 = CsrStrDup(*(undefined8 *)(lVar4 + 0xb0));
  *(undefined8 *)(puVar2 + 0x60) = uVar3;
  CsrBtPanMessagePut(*(undefined2 *)(param_1 + 0xec),puVar2);
  return;
}

