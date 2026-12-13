// 功能：功能未能确认；函数体调用了 FUN_001173fc。
// rea decompile_all
// name: FUN_001175cc
// address: 0x1175cc
// body: available
// range: 0x1175cc-0x11765b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001175cc(long param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  byte *pbVar4;
  uint uVar5;
  long lVar6;
  long extraout_x8;
  long extraout_x9;
  uint extraout_w10;
  long extraout_x11;
  
  FUN_001173fc(param_2,param_3,*(undefined4 *)(param_1 + 0x160),*(undefined4 *)(param_1 + 0x30),
               *(int *)(param_2 + 0x1c) << 4);
  for (lVar2 = 0; (int)lVar2 < *(int *)(extraout_x8 + 0xc); lVar2 = lVar2 + 1) {
    lVar6 = *(long *)(extraout_x11 + lVar2 * 8);
    uVar5 = 0;
    pbVar4 = *(byte **)(extraout_x9 + lVar2 * 8);
    for (lVar3 = 0; (uint)lVar3 < extraout_w10; lVar3 = lVar3 + 1) {
      iVar1 = (uint)*pbVar4 + (uint)pbVar4[1] + uVar5;
      uVar5 = uVar5 ^ 1;
      *(char *)(lVar6 + lVar3) = (char)(iVar1 >> 1);
      pbVar4 = pbVar4 + 2;
    }
  }
  return;
}

