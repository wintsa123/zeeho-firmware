// 功能：功能未能确认；检查条件 param_1 < 0x3400。
// rea decompile_all
// name: FUN_001f8864
// address: 0x1f8864
// body: available
// range: 0x1f8864-0x1f897f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


short * FUN_001f8864(uint param_1,int *param_2,uint *param_3,short *param_4)

{
  uint uVar1;
  int iVar2;
  ushort uVar3;
  long lVar4;
  ulong uVar5;
  
  uVar1 = param_1 - 0xac00;
  if (uVar1 < 0x2ba4) {
    *param_4 = (short)(uVar1 / 0x24c) + 0x1100;
    param_4[1] = (short)((uVar1 % 0x24c) / 0x1c) + 0x1161;
    iVar2 = uVar1 % 0x1c + 0x11a7;
    param_4[2] = (short)iVar2;
    *param_2 = (iVar2 != 0x11a7) + 2;
    *param_3 = 1;
    return param_4;
  }
  if (param_1 < 0x3400) {
    uVar5 = (ulong)((uint)*(ushort *)(&DAT_003bb4bc + (ulong)(param_1 >> 4) * 2) + (param_1 & 0xf));
  }
  else {
    if (0x2ffff < param_1) goto LAB_001f8914;
    uVar5 = (ulong)*(ushort *)(&DAT_003bb4bc + (ulong)((param_1 - 0x3400 >> 8) + 0x340) * 2) +
            (ulong)(byte)param_1;
  }
  if (*(ushort *)(&DAT_003bb4bc + uVar5 * 2) != 0xffff) {
    lVar4 = (ulong)*(ushort *)(&DAT_003bb4bc + uVar5 * 2) * 2;
    uVar3 = *(ushort *)(&DAT_003b442a + lVar4);
    *param_3 = uVar3 & 0xff;
    *param_2 = (int)(uint)uVar3 >> 8;
    return (short *)(&UNK_003b442c + lVar4);
  }
LAB_001f8914:
  *param_2 = 0;
  *param_3 = 0;
  return (short *)0x0;
}

