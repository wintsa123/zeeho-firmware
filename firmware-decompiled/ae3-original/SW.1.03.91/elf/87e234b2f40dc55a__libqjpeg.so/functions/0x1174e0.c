// 功能：功能未能确认；函数体调用了 FUN_001173fc。
// rea decompile_all
// name: FUN_001174e0
// address: 0x1174e0
// body: available
// range: 0x1174e0-0x1175cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001174e0(long param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  undefined1 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  int extraout_w8;
  long extraout_x9;
  long lVar10;
  int extraout_w10;
  int extraout_w11;
  long extraout_x12;
  uint extraout_w13;
  int extraout_w14;
  long extraout_x15;
  
  iVar1 = 0;
  if (*(int *)(param_2 + 8) != 0) {
    iVar1 = *(int *)(param_1 + 0x15c) / *(int *)(param_2 + 8);
  }
  FUN_001173fc(param_3,*(undefined4 *)(param_1 + 0x160),*(undefined4 *)(param_1 + 0x30),
               iVar1 * *(int *)(param_2 + 0x1c) * 8);
  lVar5 = extraout_x9;
  for (lVar3 = 0; (int)lVar3 < *(int *)(extraout_x12 + 0xc); lVar3 = lVar3 + 1) {
    lVar10 = *(long *)(extraout_x15 + lVar3 * 8);
    uVar9 = 0;
    for (lVar6 = 0; (uint)lVar6 < extraout_w13; lVar6 = lVar6 + 1) {
      lVar4 = 0;
      for (lVar7 = 0; (int)lVar7 < extraout_w10; lVar7 = lVar7 + 1) {
        for (lVar8 = 0; (int)lVar8 < extraout_w8; lVar8 = lVar8 + 1) {
          lVar4 = lVar4 + (ulong)*(byte *)(*(long *)(lVar5 + lVar7 * 8) + (ulong)uVar9 + lVar8);
        }
      }
      uVar9 = uVar9 + extraout_w8;
      uVar2 = 0;
      if ((long)extraout_w14 != 0) {
        uVar2 = (undefined1)((extraout_w11 + lVar4) / (long)extraout_w14);
      }
      *(undefined1 *)(lVar10 + lVar6) = uVar2;
    }
    lVar5 = lVar5 + (long)extraout_w10 * 8;
  }
  return;
}

