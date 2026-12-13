// 功能：功能未能确认；可见对 CsrSchedTimerCancel、CsrPmemFree 的调用。
// rea decompile_all
// name: CsrBtHfInitInstanceData
// address: 0x3bb3d0
// body: available
// range: 0x3bb3d0-0x3bb58b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfInitInstanceData(long *param_1)

{
  undefined8 uVar1;
  undefined1 *puVar2;
  long lVar3;
  long lVar4;
  undefined1 auStack_a [2];
  undefined1 auStack_8 [8];
  
  lVar4 = *param_1;
  if (*(int *)(param_1[0x13] + 0x24) != 0) {
    CsrSchedTimerCancel(*(int *)(param_1[0x13] + 0x24),auStack_a,auStack_8);
    *(undefined4 *)(param_1[0x13] + 0x24) = 0;
  }
  if (param_1[5] != 0) {
    CsrPmemFree();
    param_1[5] = 0;
  }
  if (param_1[6] != 0) {
    CsrPmemFree();
    param_1[6] = 0;
  }
  *(undefined1 *)(param_1 + 7) = 0;
  if (param_1[8] != 0) {
    CsrPmemFree();
    param_1[8] = 0;
  }
  if (*(int *)((long)param_1 + 0xe4) != 0) {
    CsrSchedTimerCancel(*(int *)((long)param_1 + 0xe4),auStack_a,auStack_8);
    *(undefined4 *)((long)param_1 + 0xe4) = 0;
  }
  if (param_1[0x1f] != 0) {
    CsrCmnListDeinit(param_1 + 0x1f);
  }
  CsrCmnListInit(param_1 + 0x1f,0,0,0);
  puVar2 = (undefined1 *)param_1[0x13];
  *puVar2 = 1;
  *(undefined2 *)(puVar2 + 0x10) = 0;
  lVar3 = param_1[0x13];
  *(undefined8 *)(puVar2 + 0x18) = 0;
  *(undefined1 *)(lVar3 + 1) = 0;
  *(undefined8 *)(param_1[0x13] + 8) = 0;
  *(undefined2 *)((long)param_1 + 0x14) = 0xffff;
  *(undefined2 *)((long)param_1 + 0xaa) = 0xc;
  *(undefined1 *)((long)param_1 + 0x12) = 0xab;
  *(undefined2 *)((long)param_1 + 0xa6) = 0x80;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)((long)param_1 + 0x16) = 0;
  *(undefined1 *)((long)param_1 + 0x17) = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  *(undefined1 *)((long)param_1 + 0xa4) = 0;
  *(undefined1 *)((long)param_1 + 0xa5) = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined1 *)((long)param_1 + 0x8a) = 0;
  *(undefined2 *)(param_1 + 0x15) = 0;
  *(undefined2 *)((long)param_1 + 0xae) = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  *(undefined1 *)((long)param_1 + 0xb1) = 0;
  *(undefined1 *)((long)param_1 + 0xb2) = 0;
  *(undefined1 *)((long)param_1 + 0xb3) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  *(undefined2 *)(param_1 + 0xf) = 0;
  *(undefined1 *)((long)param_1 + 0x7a) = 0;
  *(undefined1 *)((long)param_1 + 0xcb) = 0;
  *(undefined1 *)(param_1 + 0x19) = 0;
  *(undefined1 *)((long)param_1 + 0xc9) = 0;
  *(undefined1 *)((long)param_1 + 0xca) = 0;
  uVar1 = *(undefined8 *)(lVar4 + 0x6c);
  *(undefined8 *)((long)param_1 + 0xcc) = *(undefined8 *)(lVar4 + 100);
  *(undefined8 *)((long)param_1 + 0xd4) = uVar1;
  *(undefined4 *)((long)param_1 + 0xdc) = *(undefined4 *)(lVar4 + 0x74);
  *(undefined4 *)((long)param_1 + 0x8c) = *(undefined4 *)(lVar4 + 0x60);
  *(undefined1 *)(param_1 + 0x1d) = 2;
  *(undefined1 *)(param_1 + 2) = 0xff;
  *(undefined1 *)((long)param_1 + 0xe9) = 0;
  *(undefined1 *)((long)param_1 + 0xe1) = 0;
  *(undefined1 *)((long)param_1 + 0xe2) = 0;
  *(undefined1 *)((long)param_1 + 0xea) = 0;
  *(undefined1 *)((long)param_1 + 0xeb) = 0;
  *(undefined1 *)((long)param_1 + 0xec) = 0;
  *(undefined1 *)((long)param_1 + 0xed) = 0;
  CsrBtHfSetAddrInvalid(param_1 + 3);
  return;
}

