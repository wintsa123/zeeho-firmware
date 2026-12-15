// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0014eae8
// address: 0x14eae8
// body: available
// range: 0x14eae8-0x14eb8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0014eae8(long param_1,short param_2,uint *param_3,uint *param_4)

{
  long lVar1;
  ushort uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  uVar2 = *(ushort *)(param_1 + 0x230);
  *param_3 = 0xffffffff;
  *param_4 = 0xffffffff;
  lVar4 = 0;
  while( true ) {
    uVar3 = (uint)lVar4;
    if ((int)(uint)uVar2 <= (int)uVar3) break;
    lVar6 = *(long *)(param_1 + 0x248);
    lVar5 = lVar4 * 0x20;
    lVar1 = lVar6 + lVar5;
    if ((*(short *)(lVar1 + 6) == param_2) && (*(short *)(lVar1 + 8) != 0)) {
      if ((*(short *)(lVar6 + lVar5) == 3) &&
         ((*(ushort *)(lVar1 + 2) < 2 && (*(short *)(lVar1 + 4) == 0x409)))) {
        *param_3 = uVar3;
      }
      if ((*(ulong *)(lVar6 + lVar5) & 0xffffffffffff) == 1) {
        *param_4 = uVar3;
      }
    }
    lVar4 = lVar4 + 1;
  }
  if ((int)*param_3 < 0) {
    uVar3 = ~*param_4 >> 0x1f;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}

