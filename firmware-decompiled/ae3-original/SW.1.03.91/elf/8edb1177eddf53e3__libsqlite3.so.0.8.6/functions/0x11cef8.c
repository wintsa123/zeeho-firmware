// 功能：功能未能确认；可见将 0 写入 param_4 偏移 0x12 处的操作。
// rea decompile_all
// name: FUN_0011cef8
// address: 0x11cef8
// body: available
// range: 0x11cef8-0x11cfdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011cef8(long param_1,ulong param_2,byte *param_3,long param_4)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  long lVar4;
  long extraout_x9;
  long extraout_x9_00;
  long extraout_x9_01;
  undefined2 uVar5;
  uint uVar6;
  int extraout_w10;
  ulong uVar7;
  ulong extraout_x11;
  byte *extraout_x12;
  byte *extraout_x12_00;
  byte *extraout_x12_01;
  long extraout_x13;
  long extraout_x13_00;
  int extraout_w14;
  uint extraout_w14_00;
  long extraout_x15;
  long extraout_x15_00;
  long extraout_x15_01;
  ulong extraout_x18;
  ulong extraout_x18_00;
  uint local_8;
  uint local_4;
  
  param_2 = param_2 & 0xffffffff;
  *(undefined1 *)(param_4 + 0x12) = 0;
  lVar4 = *(long *)(param_4 + 8);
  if ((char)*param_3 < '\0') {
    uVar2 = FUN_0011ce80(param_3,&local_8);
    uVar7 = (ulong)(uVar2 & 0xff);
    lVar4 = extraout_x9_00;
    param_3 = extraout_x12_00;
    param_4 = extraout_x13_00;
    param_1 = extraout_x15_00;
    param_2 = extraout_x18_00;
  }
  else {
    uVar7 = 1;
    local_8 = (uint)*param_3;
  }
  uVar6 = 0;
  uVar2 = local_8;
  do {
    uVar5 = (undefined2)uVar6;
    if ((local_8 <= (uint)uVar7) || ((int)param_2 < (int)uVar2)) break;
    if ((char)param_3[uVar7 & 0xffffffff] < '\0') {
      FUN_0011ce80(param_3 + (uVar7 & 0xffffffff),&local_4);
      lVar4 = extraout_x9_01;
      param_3 = extraout_x12_01;
      param_1 = extraout_x15_01;
      uVar2 = extraout_w14_00;
    }
    else {
      local_4 = (uint)param_3[uVar7 & 0xffffffff];
    }
    *(undefined1 *)(lVar4 + 10) = *(undefined1 *)(param_1 + 4);
    uVar3 = *(undefined8 *)(param_1 + 0x10);
    *(undefined4 *)(lVar4 + 0x20) = 0;
    *(undefined8 *)(lVar4 + 0x10) = 0;
    *(undefined8 *)(lVar4 + 0x28) = uVar3;
    iVar1 = FUN_00114cf4(param_3 + (int)uVar2,local_4,lVar4);
    uVar2 = extraout_w14 + iVar1;
    uVar6 = extraout_w10 + 1U & 0xffff;
    uVar5 = (undefined2)(extraout_w10 + 1U);
    lVar4 = extraout_x9 + 0x38;
    uVar7 = extraout_x11;
    param_3 = extraout_x12;
    param_4 = extraout_x13;
    param_1 = extraout_x15;
    param_2 = extraout_x18;
  } while (uVar6 < *(ushort *)(extraout_x13 + 0x10));
  *(undefined2 *)(param_4 + 0x10) = uVar5;
  return;
}

