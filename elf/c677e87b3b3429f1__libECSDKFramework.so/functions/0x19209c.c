// 功能：功能未能确认；可见对 Json::StreamWriter::StreamWriter 的调用。
// rea decompile_all
// name: FUN_0019209c
// address: 0x19209c
// body: available
// range: 0x19209c-0x19209f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0019209c(StreamWriter *param_1,long *param_2,undefined4 param_3,long *param_4,long *param_5
                 ,long *param_6,byte param_7,byte param_8,undefined4 param_9,undefined4 param_10)

{
  StreamWriter SVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  
  Json::StreamWriter::StreamWriter(param_1);
  *(undefined ***)param_1 = &PTR__BuiltStyledStreamWriter_001cf550;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  plVar2 = (long *)*param_2;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(StreamWriter **)(param_1 + 0x28) = param_1 + 0x38;
  *(undefined8 *)(param_1 + 0x30) = 0;
  param_1[0x38] = (StreamWriter)0x0;
  *(undefined4 *)(param_1 + 0x48) = 0x4a;
  *(StreamWriter **)(param_1 + 0x50) = param_1 + 0x60;
  if (plVar2 == param_2 + 2) {
    lVar3 = param_2[3];
    *(long *)(param_1 + 0x60) = param_2[2];
    *(long *)(param_1 + 0x68) = lVar3;
  }
  else {
    lVar3 = param_2[2];
    *(long **)(param_1 + 0x50) = plVar2;
    *(long *)(param_1 + 0x60) = lVar3;
  }
  *(long *)(param_1 + 0x58) = param_2[1];
  *(undefined1 *)(param_2 + 2) = 0;
  plVar2 = (long *)*param_4;
  *(undefined4 *)(param_1 + 0x70) = param_3;
  *(StreamWriter **)(param_1 + 0x78) = param_1 + 0x88;
  *param_2 = (long)(param_2 + 2);
  param_2[1] = 0;
  if (plVar2 == param_4 + 2) {
    lVar3 = param_4[3];
    *(long *)(param_1 + 0x88) = param_4[2];
    *(long *)(param_1 + 0x90) = lVar3;
  }
  else {
    lVar3 = param_4[2];
    *(long **)(param_1 + 0x78) = plVar2;
    *(long *)(param_1 + 0x88) = lVar3;
  }
  *(long *)(param_1 + 0x80) = param_4[1];
  *(undefined1 *)(param_4 + 2) = 0;
  lVar3 = *param_5;
  *(StreamWriter **)(param_1 + 0x98) = param_1 + 0xa8;
  *param_4 = (long)(param_4 + 2);
  param_4[1] = 0;
  if ((long *)lVar3 == param_5 + 2) {
    lVar3 = param_5[3];
    *(long *)(param_1 + 0xa8) = param_5[2];
    *(long *)(param_1 + 0xb0) = lVar3;
  }
  else {
    lVar4 = param_5[2];
    *(long *)(param_1 + 0x98) = lVar3;
    *(long *)(param_1 + 0xa8) = lVar4;
  }
  lVar3 = param_5[1];
  *param_5 = (long)(param_5 + 2);
  param_5[1] = 0;
  *(undefined1 *)(param_5 + 2) = 0;
  plVar2 = (long *)*param_6;
  *(long *)(param_1 + 0xa0) = lVar3;
  *(StreamWriter **)(param_1 + 0xb8) = param_1 + 200;
  if (param_6 + 2 == plVar2) {
    lVar3 = param_6[3];
    *(long *)(param_1 + 200) = param_6[2];
    *(long *)(param_1 + 0xd0) = lVar3;
  }
  else {
    lVar3 = param_6[2];
    *(long **)(param_1 + 0xb8) = plVar2;
    *(long *)(param_1 + 200) = lVar3;
  }
  SVar1 = param_1[0xd8];
  lVar3 = param_6[1];
  *param_6 = (long)(param_6 + 2);
  param_6[1] = 0;
  *(undefined4 *)(param_1 + 0xdc) = param_9;
  *(undefined1 *)(param_6 + 2) = 0;
  *(long *)(param_1 + 0xc0) = lVar3;
  param_1[0xd8] = (StreamWriter)((byte)SVar1 & 0xf0 | (param_7 & 1) << 2 | (param_8 & 1) << 3);
  *(undefined4 *)(param_1 + 0xe0) = param_10;
  return;
}

