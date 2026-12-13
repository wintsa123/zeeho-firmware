// 功能：功能未能确认；可见对 QGlyphRun::QGlyphRun、QImage::QImage 的调用。
// rea decompile_all
// name: FUN_002fd8a4
// address: 0x2fd8a4
// body: available
// range: 0x2fd8a4-0x2fd9c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fd8a4(undefined8 param_1,QGlyphRun *param_2,QGlyphRun *param_3,undefined4 param_4,
                 undefined8 *param_5,undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,
                 undefined8 *param_9)

{
  undefined8 uVar1;
  char cVar2;
  undefined8 *puVar3;
  long lVar4;
  
  QGlyphRun::QGlyphRun(param_2,param_3);
  uVar1 = param_5[1];
  *(undefined8 *)(param_2 + 8) = *param_5;
  *(undefined8 *)(param_2 + 0x10) = uVar1;
  uVar1 = param_5[3];
  *(undefined8 *)(param_2 + 0x18) = param_5[2];
  *(undefined8 *)(param_2 + 0x20) = uVar1;
  *(undefined4 *)(param_2 + 0x38) = *param_6;
  *(undefined4 *)(param_2 + 0x28) = param_4;
  *(undefined8 *)(param_2 + 0x30) = 0;
  *(undefined4 *)(param_2 + 0x3c) = *param_7;
  *(undefined8 *)(param_2 + 0x40) = *(undefined8 *)(param_7 + 1);
  *(undefined2 *)(param_2 + 0x48) = *(undefined2 *)(param_7 + 3);
  *(undefined4 *)(param_2 + 0x4c) = *param_8;
  *(undefined8 *)(param_2 + 0x50) = *(undefined8 *)(param_8 + 1);
  *(undefined2 *)(param_2 + 0x58) = *(undefined2 *)(param_8 + 3);
  uVar1 = param_9[1];
  *(undefined8 *)(param_2 + 0x60) = *param_9;
  *(undefined8 *)(param_2 + 0x68) = uVar1;
  QImage::QImage((QImage *)(param_2 + 0x70));
  lVar4 = *(long *)param_3;
  *(undefined8 *)(param_2 + 0x98) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0x90) = param_1;
  uVar1 = *(undefined8 *)(lVar4 + 100);
  *(undefined8 **)(param_2 + 0xa0) = &QListData::shared_null;
  cVar2 = FUN_00229bf8();
  if (cVar2 == '\0') {
    puVar3 = (undefined8 *)QListData::append();
  }
  else {
    puVar3 = (undefined8 *)FUN_00300e34(param_2 + 0xa0,0x7fffffff,1);
  }
  *puVar3 = uVar1;
  return;
}

