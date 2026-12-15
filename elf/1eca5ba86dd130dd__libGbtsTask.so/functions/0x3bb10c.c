// 功能：功能未能确认；可见对 CsrBtHfgHandleRingEvent、CsrBtHfgRingStop 的调用。
// rea decompile_all
// name: CsrBtHfgConnectedHfgRingReqHandler
// address: 0x3bb10c
// body: available
// range: 0x3bb10c-0x3bb247 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3bb1f8 to 0x23e7a0 CsrBtHfgHandleRingEvent (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3bb214 to 0x23e7a0 CsrBtHfgHandleRingEvent (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3bb22c to 0x23e7a0 CsrBtHfgHandleRingEvent (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfgConnectedHfgRingReqHandler(long param_1)

{
  undefined4 uVar1;
  char cVar2;
  undefined2 *puVar3;
  char *__s;
  size_t sVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  
  lVar7 = *(long *)(param_1 + 8);
  if (((*(char *)(lVar7 + 10) == '\0') && (*(int *)(param_1 + 0xec) != 0)) &&
     (*(long *)(param_1 + 0xf0) != 0)) {
    *(undefined1 *)(*(long *)(param_1 + 0xf0) + 10) = 0;
    CsrBtHfgHandleRingEvent();
    return;
  }
  CsrBtHfgRingStop(param_1);
  puVar3 = (undefined2 *)CsrPmemAlloc(0x28);
  *(undefined2 **)(param_1 + 0xf0) = puVar3;
  uVar1 = *(undefined4 *)(param_1 + 0x24);
  cVar2 = *(char *)(lVar7 + 10);
  puVar3[4] = *(undefined2 *)(lVar7 + 8);
  *puVar3 = 0xc;
  *(undefined4 *)(puVar3 + 2) = uVar1;
  if (cVar2 == -1) {
    *(undefined1 *)(puVar3 + 5) = 0xff;
  }
  else {
    *(char *)(puVar3 + 5) = cVar2 + '\x01';
  }
  __s = *(char **)(lVar7 + 0x10);
  *(undefined1 *)(*(long *)(param_1 + 0xf0) + 0x20) = *(undefined1 *)(lVar7 + 0x20);
  if (__s == (char *)0x0) {
    lVar6 = *(long *)(param_1 + 0xf0);
    *(undefined8 *)(lVar6 + 0x10) = 0;
  }
  else {
    sVar4 = strlen(__s);
    uVar8 = (ulong)((int)sVar4 + 1);
    lVar9 = *(long *)(param_1 + 0xf0);
    uVar5 = CsrPmemAlloc(uVar8);
    lVar6 = *(long *)(param_1 + 0xf0);
    *(undefined8 *)(lVar9 + 0x10) = uVar5;
    memcpy(*(void **)(lVar6 + 0x10),*(void **)(lVar7 + 0x10),uVar8);
    lVar6 = *(long *)(param_1 + 0xf0);
  }
  if (*(char **)(lVar7 + 0x18) == (char *)0x0) {
    *(undefined8 *)(lVar6 + 0x18) = 0;
    CsrBtHfgHandleRingEvent(param_1);
    return;
  }
  sVar4 = strlen(*(char **)(lVar7 + 0x18));
  uVar8 = (ulong)((int)sVar4 + 1);
  uVar5 = CsrPmemAlloc(uVar8);
  lVar9 = *(long *)(param_1 + 0xf0);
  *(undefined8 *)(lVar6 + 0x18) = uVar5;
  memcpy(*(void **)(lVar9 + 0x18),*(void **)(lVar7 + 0x18),uVar8);
  CsrBtHfgHandleRingEvent(param_1);
  return;
}

