// 功能：功能未能确认；检查条件 param_1[3] == 0。
// rea decompile_all
// name: FUN_0034c368
// address: 0x34c368
// body: available
// range: 0x34c368-0x34c527 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0034c368(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  long lVar6;
  
  bVar3 = *(byte *)(param_1 + 10);
  bVar4 = *(byte *)(param_2 + 10);
  uVar1 = *param_1;
  uVar2 = param_1[1];
  *(byte *)(param_2 + 10) = bVar4 & 0xfe | bVar3 & 1;
  bVar3 = bVar3 & 1 | (*(byte *)(param_1 + 10) >> 1 & 1) << 1;
  *(byte *)(param_2 + 10) = bVar4 & 0xfc | bVar3;
  bVar3 = bVar3 | (*(byte *)(param_1 + 10) >> 2 & 1) << 2;
  *(byte *)(param_2 + 10) = bVar4 & 0xf8 | bVar3;
  *(byte *)(param_2 + 10) = bVar4 & 0xf0 | bVar3 | (*(byte *)(param_1 + 10) >> 3 & 1) << 3;
  lVar6 = param_1[2];
  *param_2 = uVar1;
  param_2[1] = uVar2;
  if (lVar6 == 0) {
    param_2[2] = 0;
LAB_0034c3e4:
    if (param_1[3] == 0) {
      param_2[3] = 0;
    }
    else {
      lVar6 = (*(code *)PTR_strdup_004f1848)();
      param_2[3] = lVar6;
      if (lVar6 == 0) goto LAB_0034c4d4;
    }
    if (param_1[4] == 0) {
      param_2[4] = 0;
    }
    else {
      lVar6 = (*(code *)PTR_strdup_004f1848)();
      param_2[4] = lVar6;
      if (lVar6 == 0) goto LAB_0034c4d4;
    }
    if (param_1[5] == 0) {
      param_2[5] = 0;
    }
    else {
      lVar6 = (*(code *)PTR_strdup_004f1848)();
      param_2[5] = lVar6;
      if (lVar6 == 0) goto LAB_0034c4d4;
    }
    if (param_1[6] == 0) {
      param_2[6] = 0;
    }
    else {
      lVar6 = (*(code *)PTR_strdup_004f1848)();
      param_2[6] = lVar6;
      if (lVar6 == 0) goto LAB_0034c4d4;
    }
    if (param_1[7] == 0) {
      param_2[7] = 0;
    }
    else {
      lVar6 = (*(code *)PTR_strdup_004f1848)();
      param_2[7] = lVar6;
      if (lVar6 == 0) goto LAB_0034c4d4;
    }
    if (param_1[8] == 0) {
      param_2[8] = 0;
    }
    else {
      lVar6 = (*(code *)PTR_strdup_004f1848)();
      param_2[8] = lVar6;
      if (lVar6 == 0) goto LAB_0034c4d4;
    }
    if (param_1[9] != 0) {
      lVar6 = (*(code *)PTR_strdup_004f1848)();
      param_2[9] = lVar6;
      return lVar6 != 0;
    }
    bVar5 = true;
    param_2[9] = 0;
  }
  else {
    lVar6 = (*(code *)PTR_strdup_004f1848)();
    param_2[2] = lVar6;
    if (lVar6 != 0) goto LAB_0034c3e4;
LAB_0034c4d4:
    bVar5 = false;
  }
  return bVar5;
}

