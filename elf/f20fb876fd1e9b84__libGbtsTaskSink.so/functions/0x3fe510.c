// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrCmnListSearch 的调用。
// rea decompile_all
// name: FUN_003fe510
// address: 0x3fe510
// body: available
// range: 0x3fe510-0x3fe63f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3fe63c to 0x2398f0 CsrSchedMessagePut (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003fe510(long param_1,undefined2 param_2,undefined1 param_3,undefined2 param_4,
                 undefined8 param_5,undefined1 param_6,undefined1 param_7,undefined1 param_8,
                 undefined2 param_9,undefined2 param_10,undefined1 param_11,undefined2 param_12,
                 undefined2 param_13)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined8 *puVar4;
  long lVar5;
  
  puVar4 = (undefined8 *)CsrPmemAlloc(0x30);
  puVar4[2] = 0;
  puVar4[3] = 0;
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[4] = 0;
  puVar4[5] = 0;
  *(undefined2 *)((long)puVar4 + 0x14) = param_9;
  *(undefined1 *)(puVar4 + 2) = param_6;
  *(undefined1 *)((long)puVar4 + 0x11) = param_7;
  *(undefined1 *)((long)puVar4 + 0x12) = param_8;
  *(undefined1 *)((long)puVar4 + 0xc) = param_3;
  *(undefined2 *)((long)puVar4 + 0xe) = param_4;
  *(undefined8 *)((long)puVar4 + 4) = param_5;
  *(undefined2 *)((long)puVar4 + 0x16) = param_10;
  *(undefined1 *)(puVar4 + 3) = param_11;
  *(undefined2 *)((long)puVar4 + 0x2a) = param_12;
  *(undefined2 *)((long)puVar4 + 0x2c) = param_13;
  *(undefined2 *)puVar4 = 0x871e;
  lVar5 = CsrCmnListSearch(param_1 + 0x650,CsrBtCmRfcFindRfcConnElementFromScoHandle,
                           (long)puVar4 + 0xe);
  if (lVar5 != 0) {
    lVar5 = *(long *)(lVar5 + 0x18);
    uVar3 = *(undefined2 *)(lVar5 + 0x126);
    uVar1 = *(undefined4 *)(lVar5 + 0x11c);
    uVar2 = *(undefined4 *)(lVar5 + 0x120);
    *(undefined2 *)((long)puVar4 + 0x24) = *(undefined2 *)(lVar5 + 0x124);
    *(undefined4 *)((long)puVar4 + 0x1c) = uVar1;
    *(undefined4 *)(puVar4 + 4) = uVar2;
    *(undefined2 *)(puVar4 + 5) = uVar3;
    *(undefined1 *)((long)puVar4 + 0x26) = *(undefined1 *)(lVar5 + 0x128);
    *(undefined2 *)((long)puVar4 + 0x1a) = *(undefined2 *)(lVar5 + 0x12a);
  }
  CsrSchedMessagePut(param_2,0x104,puVar4);
  return;
}

