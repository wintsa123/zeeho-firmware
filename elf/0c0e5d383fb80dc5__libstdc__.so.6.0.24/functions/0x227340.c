// 功能：功能未能确认；可见调用方 std::__cxx11::money_put::_M_insert。
// rea decompile_all
// name: FUN_00227340
// address: 0x227340
// body: available
// range: 0x227340-0x227497 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00227340(undefined4 *param_1,undefined4 param_2,byte *param_3,long param_4,long param_5,
                 long param_6)

{
  long lVar1;
  undefined4 *puVar2;
  long lVar3;
  byte bVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  
  bVar4 = *param_3;
  lVar6 = 0;
  uVar5 = 0;
  uVar7 = (ulong)bVar4;
  while ((long)uVar7 < param_6 - param_5 >> 2) {
    while( true ) {
      if ((char)bVar4 < '\x01') goto LAB_00227394;
      param_6 = param_6 + (ulong)bVar4 * -4;
      if (param_4 - 1U <= uVar5) break;
      uVar5 = uVar5 + 1;
      bVar4 = param_3[uVar5];
      uVar7 = (ulong)bVar4;
      if (param_6 - param_5 >> 2 <= (long)uVar7) goto LAB_00227394;
    }
    lVar6 = lVar6 + 1;
  }
LAB_00227394:
  if (param_6 != param_5) {
    lVar3 = 0;
    do {
      *(undefined4 *)((long)param_1 + lVar3) = *(undefined4 *)(param_5 + lVar3);
      lVar3 = lVar3 + 4;
    } while (lVar3 != (param_6 - (param_5 + 4) & 0xfffffffffffffffcU) + 4);
    param_5 = param_5 + lVar3;
    param_1 = (undefined4 *)((long)param_1 + lVar3);
  }
  while (lVar6 != 0) {
    while( true ) {
      lVar6 = lVar6 + -1;
      *param_1 = param_2;
      bVar4 = param_3[uVar5];
      if (bVar4 == 0) break;
      lVar3 = 0;
      do {
        lVar1 = lVar3 + 4;
        *(undefined4 *)((long)param_1 + lVar3 + 4) = *(undefined4 *)(param_5 + lVar3);
        lVar3 = lVar1;
      } while (lVar1 != (ulong)(byte)(bVar4 - 1) * 4 + 4);
      param_1 = (undefined4 *)((long)(param_1 + 1) + lVar1);
      param_5 = param_5 + lVar1;
      if (lVar6 == 0) goto joined_r0x0022742c;
    }
    param_1 = param_1 + 1;
  }
joined_r0x0022742c:
  while (puVar2 = param_1, uVar5 != 0) {
    uVar5 = uVar5 - 1;
    *puVar2 = param_2;
    bVar4 = param_3[uVar5];
    param_1 = puVar2 + 1;
    if (bVar4 != 0) {
      lVar6 = 0;
      do {
        lVar3 = lVar6 + 4;
        *(undefined4 *)((long)puVar2 + lVar6 + 4) = *(undefined4 *)(param_5 + lVar6);
        lVar6 = lVar3;
      } while (lVar3 != (ulong)(byte)(bVar4 - 1) * 4 + 4);
      param_5 = param_5 + lVar3;
      param_1 = (undefined4 *)((long)(puVar2 + 1) + lVar3);
    }
  }
  return;
}

