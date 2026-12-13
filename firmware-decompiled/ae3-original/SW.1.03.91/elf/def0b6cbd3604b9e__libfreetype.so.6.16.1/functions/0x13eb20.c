// 功能：功能未能确认；函数体调用了 FUN_0013ea38、FUN_0013e948。
// rea decompile_all
// name: FUN_0013eb20
// address: 0x13eb20
// body: available
// range: 0x13eb20-0x13eb93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0013eb20(long param_1,undefined8 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint extraout_w9;
  uint uVar4;
  long extraout_x10;
  long extraout_x10_00;
  long lVar5;
  ulong extraout_x11;
  ulong extraout_x11_00;
  ulong uVar6;
  ulong uVar7;
  ulong extraout_x12;
  
  puVar3 = (uint *)FUN_0013ea38(*(long *)(param_1 + 0x18) + 6,param_3);
  if (puVar3 != (uint *)0x0) {
    uVar4 = (puVar3[1] & 0xff00ff00) >> 8 | (puVar3[1] & 0xff00ff) << 8;
    uVar4 = uVar4 >> 0x10 | uVar4 << 0x10;
    uVar7 = (ulong)uVar4;
    uVar1 = (*puVar3 & 0xff00ff00) >> 8 | (*puVar3 & 0xff00ff) << 8;
    uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
    lVar5 = extraout_x10;
    uVar6 = extraout_x11;
    if ((uVar1 != 0) &&
       (iVar2 = FUN_0013e948(extraout_x10 + (ulong)uVar1,extraout_x11 & 0xffffffff),
       lVar5 = extraout_x10_00, uVar6 = extraout_x11_00, uVar7 = extraout_x12, uVar4 = extraout_w9,
       iVar2 != 0)) {
      return 1;
    }
    if (uVar4 != 0) {
      iVar2 = FUN_0013e9c4(lVar5 + uVar7,uVar6 & 0xffffffff);
      return -(uint)(iVar2 == 0);
    }
  }
  return -1;
}

