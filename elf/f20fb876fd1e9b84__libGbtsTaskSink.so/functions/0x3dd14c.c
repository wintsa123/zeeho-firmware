// 功能：功能未能确认；函数体调用了 FUN_003dcf2c、FUN_003dcf90。
// rea decompile_all
// name: CsrBtSdIsServicePresent
// address: 0x3dd14c
// body: available
// range: 0x3dd14c-0x3dd2cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 CsrBtSdIsServicePresent(long param_1,uint param_2,uint param_3)

{
  short sVar1;
  ushort uVar2;
  ushort uVar4;
  ushort uVar3;
  short sVar5;
  short sVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  ushort local_2;
  
  uVar8 = 0;
LAB_003dd174:
  do {
    uVar7 = (uint)uVar8;
joined_r0x003dd178:
    if (param_2 <= uVar7) {
      return 0;
    }
    sVar6 = (short)uVar8;
    uVar2 = sVar6 + 2;
    sVar5 = CONCAT11(*(undefined1 *)(param_1 + (ulong)(ushort)(sVar6 + 3)),
                     *(undefined1 *)(param_1 + (ulong)uVar2));
    sVar1 = CONCAT11(*(undefined1 *)(param_1 + (ulong)(ushort)(sVar6 + 1)),
                     *(undefined1 *)(param_1 + uVar8));
    if ((ushort)(sVar5 - 2U) < 2) {
      uVar4 = sVar6 + 4;
      while( true ) {
        uVar8 = (ulong)uVar4;
        uVar3 = uVar4 + 1;
        uVar9 = (ulong)uVar4;
        if ((ushort)(sVar1 + uVar2) <= uVar4) break;
        uVar4 = uVar4 + 2;
        if (CONCAT11(*(undefined1 *)(param_1 + (ulong)uVar3),*(undefined1 *)(param_1 + uVar9)) ==
            param_3) {
          return 1;
        }
      }
      goto LAB_003dd174;
    }
    if (1 < (ushort)(sVar5 - 4U)) {
      if ((ushort)(sVar5 - 6U) < 2) break;
      uVar8 = (ulong)(ushort)(sVar1 + uVar2);
      uVar7 = (uint)(ushort)(sVar1 + uVar2);
      goto joined_r0x003dd178;
    }
    local_2 = sVar6 + 4;
    while (uVar8 = (ulong)local_2, local_2 < (ushort)(sVar1 + uVar2)) {
      uVar7 = FUN_003dcf2c(param_1,&local_2);
      if (uVar7 == param_3) {
        return 1;
      }
    }
  } while( true );
  local_2 = sVar6 + 4;
  while (uVar8 = (ulong)local_2, local_2 < (ushort)(sVar1 + uVar2)) {
    uVar7 = FUN_003dcf90(param_1,&local_2);
    if ((uVar7 != 0) && (uVar7 == param_3)) {
      return 1;
    }
  }
  goto LAB_003dd174;
}

