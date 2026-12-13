// 功能：功能未能确认；可见对 CsrPmemAlloc、L2CA_DataWriteCfm 的调用。
// rea decompile_all
// name: FLOW_DataWrite
// address: 0x4e57b0
// body: available
// range: 0x4e57b0-0x4e5893 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4e5864 to 0x4e4468 FUN_004e4468 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4e5890 to 0x235780 CsrMblkDestroy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FLOW_DataWrite(long param_1,undefined8 param_2,undefined2 param_3)

{
  short sVar1;
  undefined2 uVar2;
  undefined8 *puVar3;
  long lVar4;
  
  lVar4 = *(long *)(param_1 + 0x50);
  puVar3 = (undefined8 *)CsrPmemAlloc(0x20);
  if (puVar3 == (undefined8 *)0x0) {
    L2CA_DataWriteCfm(param_1,param_3,0,0x805);
    CsrMblkDestroy(param_2);
    return;
  }
  puVar3[1] = param_2;
  *(undefined2 *)(puVar3 + 2) = param_3;
  uVar2 = CsrMblkGetLength(param_2);
  *(undefined1 *)((long)puVar3 + 0x14) = 0;
  *(undefined1 *)((long)puVar3 + 0x15) = 0;
  *(undefined1 *)((long)puVar3 + 0x16) = 0;
  *(undefined2 *)((long)puVar3 + 0x12) = uVar2;
  sVar1 = *(short *)(lVar4 + 0x18);
  *puVar3 = 0;
  puVar3[3] = 0;
  *(short *)(lVar4 + 0x18) = sVar1 + 1;
  if (*(undefined8 **)(lVar4 + 0x28) == (undefined8 *)0x0) {
    *(undefined8 **)(lVar4 + 0x28) = puVar3;
    *(undefined8 **)(lVar4 + 0x20) = puVar3;
    if (*(char *)(lVar4 + 0x75) == '\0') {
      FUN_004e4468(param_1,lVar4);
      return;
    }
  }
  else {
    **(undefined8 **)(lVar4 + 0x28) = puVar3;
    *(undefined8 **)(lVar4 + 0x28) = puVar3;
  }
  return;
}

