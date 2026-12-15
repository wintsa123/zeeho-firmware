// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00116448
// address: 0x116448
// body: available
// range: 0x116448-0x11651b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00116448(long param_1,long param_2)

{
  long *plVar1;
  ushort uVar2;
  ushort uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  uVar2 = *(ushort *)(param_1 + 0x2c);
  uVar3 = *(ushort *)(param_2 + 0x2c);
  if (((int)((uint)uVar2 - (uint)*(ushort *)(param_1 + 0x2e)) <
       (int)((uint)uVar3 - (uint)*(ushort *)(param_2 + 0x2e))) &&
     ((uint)*(ushort *)(param_2 + 0x2e) <= (uint)*(ushort *)(param_1 + 0x2e))) {
    if ((*(short *)(param_1 + 0x14) < *(short *)(param_2 + 0x14)) ||
       ((*(short *)(param_1 + 0x14) <= *(short *)(param_2 + 0x14) &&
        (*(short *)(param_1 + 0x16) <= *(short *)(param_2 + 0x16))))) {
      lVar4 = (long)(int)(uVar2 - 1);
      lVar6 = lVar4 << 3;
      lVar5 = (long)(int)(uVar3 - 1);
      do {
        if (lVar6 == (lVar4 - (ulong)uVar2) * 8) {
          if ((*(uint *)(param_1 + 0x28) >> 6 & 1) == 0) {
            return 1;
          }
          return *(uint *)(param_2 + 0x28) >> 6 & 1;
        }
        lVar8 = *(long *)(*(long *)(param_1 + 0x38) + lVar6);
        if (lVar8 != 0) {
          lVar7 = lVar5 << 3;
          do {
            if (lVar7 == (lVar5 - (ulong)uVar3) * 8) {
              return 0;
            }
            plVar1 = (long *)(*(long *)(param_2 + 0x38) + lVar7);
            lVar7 = lVar7 + -8;
          } while (lVar8 != *plVar1);
        }
        lVar6 = lVar6 + -8;
      } while( true );
    }
  }
  return 0;
}

