// 功能：功能未能确认；函数体调用了 FUN_004a7f04、FUN_00400fc0。
// rea decompile_all
// name: FUN_004a7f04
// address: 0x4a7f04
// body: available
// range: 0x4a7f04-0x4a7fcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_004a7f04(undefined8 *param_1,int param_2)

{
  int iVar1;
  undefined8 **ppuVar2;
  undefined8 **ppuVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 **ppuVar6;
  undefined8 **ppuVar7;
  undefined8 *puVar8;
  undefined8 **ppuVar9;
  undefined8 *local_8;
  
  if (1 < param_2) {
    iVar1 = param_2 >> 1;
    puVar5 = (undefined8 *)0x0;
    puVar8 = param_1;
    iVar4 = iVar1;
    while (iVar4 = iVar4 + -1, iVar4 != -1) {
      puVar5 = puVar8;
      puVar8 = (undefined8 *)*puVar8;
    }
    *puVar5 = 0;
    local_8 = param_1;
    ppuVar2 = (undefined8 **)FUN_004a7f04(param_1,iVar1);
    ppuVar3 = (undefined8 **)FUN_004a7f04(puVar8,param_2 - iVar1);
    ppuVar9 = &local_8;
    while( true ) {
      while (ppuVar7 = ppuVar3, ppuVar6 = ppuVar2, iVar1 = FUN_00400fc0(ppuVar7[1],ppuVar6[1]),
            iVar1 < 0) {
        *ppuVar9 = ppuVar7;
        if ((undefined8 **)*ppuVar7 == (undefined8 **)0x0) {
          *ppuVar7 = ppuVar6;
          goto LAB_004a7fb8;
        }
        ppuVar2 = ppuVar6;
        ppuVar3 = (undefined8 **)*ppuVar7;
        ppuVar9 = ppuVar7;
      }
      *ppuVar9 = ppuVar6;
      if ((undefined8 **)*ppuVar6 == (undefined8 **)0x0) break;
      ppuVar2 = (undefined8 **)*ppuVar6;
      ppuVar3 = ppuVar7;
      ppuVar9 = ppuVar6;
    }
    *ppuVar6 = ppuVar7;
LAB_004a7fb8:
    param_1 = local_8;
  }
  return param_1;
}

