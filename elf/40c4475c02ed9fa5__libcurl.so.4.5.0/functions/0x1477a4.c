// 功能：功能未能确认；检查条件 param_1[2] == 0。
// rea decompile_all
// name: FUN_001477a4
// address: 0x1477a4
// body: available
// range: 0x1477a4-0x147937 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001477a4(undefined8 *param_1,undefined8 *param_2)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  long lVar4;
  
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  bVar1 = *(byte *)(param_1 + 9);
  bVar2 = *(byte *)(param_2 + 9);
  *(byte *)(param_2 + 9) = bVar2 & 0xfe | bVar1 & 1;
  bVar1 = bVar1 & 1 | (*(byte *)(param_1 + 9) >> 1 & 1) << 1;
  *(byte *)(param_2 + 9) = bVar2 & 0xfc | bVar1;
  bVar1 = bVar1 | (*(byte *)(param_1 + 9) >> 2 & 1) << 2;
  *(byte *)(param_2 + 9) = bVar2 & 0xf8 | bVar1;
  *(byte *)(param_2 + 9) = bVar2 & 0xf0 | bVar1 | (*(byte *)(param_1 + 9) >> 3 & 1) << 3;
  if (param_1[2] == 0) {
    param_2[2] = 0;
LAB_0014783c:
    if (param_1[3] == 0) {
      param_2[3] = 0;
    }
    else {
      lVar4 = (*(code *)PTR_strdup_00161b30)();
      param_2[3] = lVar4;
      if (lVar4 == 0) goto LAB_00147828;
    }
    if (param_1[4] == 0) {
      param_2[4] = 0;
    }
    else {
      lVar4 = (*(code *)PTR_strdup_00161b30)();
      param_2[4] = lVar4;
      if (lVar4 == 0) goto LAB_00147828;
    }
    if (param_1[5] == 0) {
      param_2[5] = 0;
    }
    else {
      lVar4 = (*(code *)PTR_strdup_00161b30)();
      param_2[5] = lVar4;
      if (lVar4 == 0) goto LAB_00147828;
    }
    if (param_1[6] == 0) {
      param_2[6] = 0;
    }
    else {
      lVar4 = (*(code *)PTR_strdup_00161b30)();
      param_2[6] = lVar4;
      if (lVar4 == 0) goto LAB_00147828;
    }
    if (param_1[7] == 0) {
      param_2[7] = 0;
    }
    else {
      lVar4 = (*(code *)PTR_strdup_00161b30)();
      param_2[7] = lVar4;
      if (lVar4 == 0) goto LAB_00147828;
    }
    if (param_1[8] == 0) {
      bVar3 = true;
      param_2[8] = 0;
    }
    else {
      lVar4 = (*(code *)PTR_strdup_00161b30)();
      bVar3 = lVar4 != 0;
      param_2[8] = lVar4;
    }
  }
  else {
    lVar4 = (*(code *)PTR_strdup_00161b30)();
    param_2[2] = lVar4;
    if (lVar4 != 0) goto LAB_0014783c;
LAB_00147828:
    bVar3 = false;
  }
  return bVar3;
}

