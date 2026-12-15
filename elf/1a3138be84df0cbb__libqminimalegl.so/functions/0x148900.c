// 功能：功能未能确认；函数体调用了 FUN_00148890、FUN_001487a0。
// rea decompile_all
// name: FUN_00148900
// address: 0x148900
// body: available
// range: 0x148900-0x148977 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x148968 to 0x14881c FUN_0014881c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00148900(long param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  undefined8 uVar4;
  uint extraout_w9;
  uint uVar5;
  long extraout_x10;
  long extraout_x10_00;
  long lVar6;
  ulong extraout_x11;
  ulong extraout_x11_00;
  ulong uVar7;
  long extraout_x12;
  
  puVar3 = (uint *)FUN_00148890(*(long *)(param_1 + 0x18) + 6,param_4);
  if (puVar3 != (uint *)0x0) {
    uVar1 = (*puVar3 & 0xff00ff00) >> 8 | (*puVar3 & 0xff00ff) << 8;
    uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
    uVar5 = (puVar3[1] & 0xff00ff00) >> 8 | (puVar3[1] & 0xff00ff) << 8;
    uVar5 = uVar5 >> 0x10 | uVar5 << 0x10;
    lVar6 = extraout_x10;
    uVar7 = extraout_x11;
    if ((uVar1 != 0) &&
       (iVar2 = FUN_001487a0(extraout_x10 + (ulong)uVar1,extraout_x11 & 0xffffffff),
       lVar6 = extraout_x10_00, uVar7 = extraout_x11_00, uVar5 = extraout_w9, iVar2 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x00148954. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (**(code **)(*(long *)(extraout_x12 + 0x10) + 0x18))(extraout_x12);
      return uVar4;
    }
    if (uVar5 != 0) {
      uVar4 = FUN_0014881c(lVar6 + (ulong)uVar5,uVar7 & 0xffffffff);
      return uVar4;
    }
  }
  return 0;
}

