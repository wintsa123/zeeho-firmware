// 功能：功能未能确认；函数体调用了 FUN_0023ffcc。
// rea decompile_all
// name: FUN_00240020
// address: 0x240020
// body: available
// range: 0x240020-0x24008b inclusive
// range: 0x2400e8-0x2400f3 inclusive
// range: 0x240110-0x240117 inclusive
// range: 0x24016c-0x2401a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00240020(undefined8 param_1,long param_2,ulong param_3,int param_4,undefined1 *param_5)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  long extraout_x8;
  long lVar6;
  long extraout_x8_00;
  int iVar7;
  undefined8 extraout_x11;
  undefined8 uVar8;
  undefined8 extraout_x11_00;
  long extraout_x13;
  
  uVar4 = -(param_3 >> 0x1f & 1) & 0xfffffffe00000000 | (param_3 & 0xffffffff) << 1;
  uVar1 = *(undefined2 *)(param_2 + uVar4);
  *param_5 = 0;
  iVar2 = FUN_0023ffcc(param_2 + uVar4,uVar1);
  iVar7 = (int)extraout_x11;
  if (iVar2 == 1 || iVar2 == 7) {
    lVar5 = 0;
    uVar4 = (ulong)(uint)(param_4 - iVar7);
    lVar6 = extraout_x8;
    uVar8 = extraout_x11;
    while( true ) {
      iVar7 = (int)uVar8;
      iVar2 = (int)lVar5 + 1;
      if ((int)uVar4 <= iVar2) break;
      uVar3 = FUN_0023ffcc(*(undefined2 *)(lVar6 + lVar5 * 2 + 2));
      if (uVar3 < 0xb) {
                    /* WARNING: Could not recover jumptable at 0x002401a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar4 = (*(code *)(&UNK_002401a4 + (long)*(char *)(extraout_x13 + (ulong)uVar3) * 4))();
        return uVar4;
      }
      lVar5 = lVar5 + 1;
      lVar6 = extraout_x8_00;
      uVar8 = extraout_x11_00;
    }
  }
  else {
    if (iVar2 != 10) {
      *param_5 = 1;
    }
    iVar2 = 1;
  }
  return (ulong)(uint)(iVar7 + iVar2);
}

