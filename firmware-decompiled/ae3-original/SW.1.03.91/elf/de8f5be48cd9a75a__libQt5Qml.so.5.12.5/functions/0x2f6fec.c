// 功能：功能未能确认；可见调用方 QQmlPropertyCache::determineMetaObjectSizes。
// rea decompile_all
// name: FUN_002f6fec
// address: 0x2f6fec
// body: available
// range: 0x2f6fec-0x2f70df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002f6fec(long *param_1,ulong param_2,uint param_3,undefined8 param_4,undefined8 param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  long *extraout_x8;
  long *extraout_x8_00;
  long *extraout_x8_01;
  long *extraout_x8_02;
  undefined8 extraout_x9;
  undefined8 *extraout_x9_00;
  undefined8 *extraout_x9_01;
  undefined8 *extraout_x9_02;
  undefined8 *puVar8;
  int extraout_w10;
  int extraout_w10_00;
  ulong uVar9;
  ulong extraout_x11;
  ulong extraout_x11_00;
  undefined8 uVar10;
  undefined8 extraout_x12;
  undefined8 extraout_x12_00;
  undefined8 extraout_x12_01;
  int iVar11;
  undefined8 extraout_x13;
  undefined8 extraout_x13_00;
  undefined8 extraout_x13_01;
  undefined8 uVar12;
  ulong uVar13;
  ulong extraout_x14;
  ulong extraout_x14_00;
  ulong extraout_x15;
  ulong extraout_x15_00;
  ulong uVar14;
  undefined8 local_8;
  
  uVar4 = (ulong)param_3;
  uVar5 = -(param_2 >> 0x1f & 1) & 0xfffffffc00000000 | (param_2 & 0xffffffff) << 2;
  iVar11 = 0;
  uVar10 = 0;
  uVar7 = 0;
  puVar8 = &local_8;
  local_8 = param_4;
  while( true ) {
    iVar6 = (int)uVar7;
    iVar3 = (int)uVar4;
    if (iVar3 <= iVar11) break;
    FUN_002f6f20(puVar8,*(undefined4 *)(*param_1 + uVar5));
    FUN_002f6f20(extraout_x9,*(undefined4 *)(*extraout_x8 + uVar5 + 0xc));
    uVar1 = *(uint *)(*extraout_x8_00 + uVar5 + 4);
    uVar14 = (ulong)uVar1;
    uVar2 = *(uint *)(*extraout_x8_00 + uVar5 + 8);
    uVar9 = (ulong)(uVar1 + uVar2);
    uVar13 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
    uVar7 = (ulong)(iVar6 + uVar1 * 2 + 1);
    iVar11 = 0;
    param_1 = extraout_x8_00;
    puVar8 = extraout_x9_00;
    uVar10 = extraout_x12;
    uVar12 = extraout_x13;
    while (iVar11 <= (int)uVar14) {
      if ((int)*(uint *)(*param_1 + uVar13) < 0) {
        FUN_002f6f20(param_5,*(uint *)(*param_1 + uVar13) & 0x7fffffff);
        param_1 = extraout_x8_01;
        puVar8 = extraout_x9_01;
        uVar9 = extraout_x11;
        uVar10 = extraout_x12_00;
        uVar12 = extraout_x13_00;
        uVar13 = extraout_x14;
        uVar14 = extraout_x15;
        iVar11 = extraout_w10;
      }
      iVar3 = 0;
      if (iVar11 != 0) {
        FUN_002f6f20(puVar8,*(undefined4 *)(*param_1 + (long)((int)uVar9 + iVar11) * 4));
        param_1 = extraout_x8_02;
        puVar8 = extraout_x9_02;
        uVar9 = extraout_x11_00;
        uVar10 = extraout_x12_01;
        uVar12 = extraout_x13_01;
        uVar13 = extraout_x14_00;
        uVar14 = extraout_x15_00;
        iVar3 = extraout_w10_00;
      }
      uVar13 = uVar13 + 4;
      iVar11 = iVar3 + 1;
    }
    iVar11 = (int)uVar12 + 1;
    uVar5 = uVar5 + 0x14;
  }
  iVar11 = iVar3;
  if ((int)uVar10 == 0) {
    iVar11 = 0;
  }
  return iVar3 * 5 + iVar11 + iVar6;
}

