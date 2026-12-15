// 功能：功能未能确认；可见将 0x4000 写入 param_1 偏移 0x3d0 处的操作。
// rea decompile_all
// name: FUN_00152118
// address: 0x152118
// body: available
// range: 0x152118-0x152243 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00152118(long param_1)

{
  short sVar1;
  short sVar2;
  long lVar3;
  code *pcVar4;
  undefined1 *puVar5;
  
  sVar1 = *(short *)(param_1 + 0x226);
  sVar2 = *(short *)(param_1 + 0x222);
  if (sVar1 == 0x4000) {
    lVar3 = (long)sVar2;
  }
  else {
    lVar3 = (long)*(short *)(param_1 + 0x224);
    if (*(short *)(param_1 + 0x228) != 0x4000) {
      lVar3 = (long)(int)*(short *)(param_1 + 0x228) * (long)(int)*(short *)(param_1 + 0x224) +
              (long)(int)sVar2 * (long)(int)sVar1 >> 0xe;
    }
  }
  *(long *)(param_1 + 0x3d0) = lVar3;
  if (sVar2 == 0x4000) {
    pcVar4 = (code *)&LAB_00152108;
  }
  else {
    pcVar4 = (code *)&UNK_00152110;
    if (*(short *)(param_1 + 0x224) != 0x4000) {
      pcVar4 = FUN_001520b0;
    }
  }
  *(code **)(param_1 + 0x3e0) = pcVar4;
  if (*(short *)(param_1 + 0x21e) == 0x4000) {
    pcVar4 = (code *)&LAB_00152108;
  }
  else {
    pcVar4 = (code *)&UNK_00152110;
    if (*(short *)(param_1 + 0x220) != 0x4000) {
      pcVar4 = FUN_001520dc;
    }
  }
  *(code **)(param_1 + 1000) = pcVar4;
  *(code **)(param_1 + 0x3f8) = FUN_00152b30;
  *(code **)(param_1 + 0x400) = FUN_00152a98;
  if (*(long *)(param_1 + 0x3d0) == 0x4000) {
    if (sVar1 == 0x4000) {
      *(undefined1 **)(param_1 + 0x3f8) = &LAB_00151eb8;
      puVar5 = &LAB_00151f70;
    }
    else {
      if (*(short *)(param_1 + 0x228) != 0x4000) goto LAB_001521a0;
      *(undefined1 **)(param_1 + 0x3f8) = &LAB_00151f10;
      puVar5 = &LAB_00151f88;
    }
    *(undefined1 **)(param_1 + 0x400) = puVar5;
  }
LAB_001521a0:
  if (*(long *)(param_1 + 0x3d0) + 0x3ffU < 0x7ff) {
    *(undefined8 *)(param_1 + 0x3d0) = 0x4000;
  }
  *(undefined8 *)(param_1 + 0x1e0) = 0;
  return;
}

