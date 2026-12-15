// 功能：功能未能确认；检查 extraout_x9 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0020d814
// address: 0x20d814
// body: available
// range: 0x20d814-0x20d8d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0020d814(undefined8 param_1)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  ulong extraout_x8;
  ulong extraout_x8_00;
  ulong extraout_x9;
  ulong extraout_x9_00;
  ulong uVar5;
  long extraout_x9_01;
  long extraout_x9_02;
  undefined8 extraout_x10;
  undefined8 extraout_x10_00;
  undefined8 extraout_x10_01;
  undefined8 extraout_x10_02;
  undefined8 extraout_x10_03;
  undefined8 extraout_x10_04;
  undefined8 uVar6;
  ulong extraout_x11;
  ulong extraout_x12;
  ulong extraout_x12_00;
  ulong extraout_x12_01;
  ulong extraout_x12_02;
  ulong uVar7;
  undefined1 auStack_200 [256];
  long local_100 [32];
  
  plVar4 = local_100;
  local_100[0] = 0xedb88320;
  lVar1 = 1;
  lVar3 = 1;
  do {
    plVar4[lVar1] = lVar3;
    lVar1 = lVar1 + 1;
    lVar3 = lVar3 << 1;
  } while (lVar1 != 0x20);
  FUN_0020d7dc(param_1,auStack_200,plVar4);
  FUN_0020d7dc(plVar4,extraout_x10);
  uVar6 = extraout_x10_00;
  do {
    FUN_0020d7dc(uVar6,plVar4);
    uVar2 = extraout_x8;
    uVar5 = extraout_x9;
    uVar6 = extraout_x10_01;
    uVar7 = extraout_x12;
    if ((extraout_x9 & 1) != 0) {
      uVar2 = FUN_0020d7b4(extraout_x10_01,extraout_x8);
      uVar5 = extraout_x9_00;
      uVar6 = extraout_x10_02;
      uVar7 = extraout_x12_00;
    }
    if ((long)uVar5 >> 1 == 0) break;
    FUN_0020d7dc(plVar4,uVar6);
    uVar2 = extraout_x8_00;
    lVar1 = extraout_x9_01;
    uVar6 = extraout_x10_03;
    uVar7 = extraout_x12_01;
    if ((extraout_x11 & 1) != 0) {
      uVar2 = FUN_0020d7b4(plVar4,extraout_x8_00);
      lVar1 = extraout_x9_02;
      uVar6 = extraout_x10_04;
      uVar7 = extraout_x12_02;
    }
  } while (lVar1 >> 2 != 0);
  return uVar2 ^ uVar7;
}

