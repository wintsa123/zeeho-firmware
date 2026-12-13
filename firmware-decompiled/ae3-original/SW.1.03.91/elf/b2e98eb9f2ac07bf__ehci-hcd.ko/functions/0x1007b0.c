// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: FUN_001007b0
// address: 0x1007b0
// body: available
// range: 0x1007b0-0x1008a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6809e9e66a572dda4aca7cf037f1bc198ccb93548e8f3cb5f6a47a9b70be6193
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001007b0(undefined8 *param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  long *plVar6;
  
  _mcount();
  if (param_2 != 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    for (plVar6 = *(long **)(param_2 + 0x20); (long *)(param_2 + 0x20) != plVar6;
        plVar6 = (long *)*plVar6) {
      for (uVar5 = (uint)*(byte *)(plVar6 + 3) * 8; uVar5 < 0x40;
          uVar5 = uVar5 + *(byte *)((long)plVar6 + 0x1c)) {
        while( true ) {
          bVar3 = *(byte *)((long)plVar6 + 0x19);
          uVar4 = (uint)bVar3;
          if (7 < bVar3) break;
          lVar1 = (ulong)uVar5 + (ulong)bVar3;
          for (uVar2 = (uint)*(byte *)((long)param_1 + lVar1) + (uint)*(ushort *)(plVar6 + 2);
              0x7d < uVar2; uVar2 = uVar2 + (*(byte *)((long)param_1 + lVar1) - 0x7d)) {
            uVar4 = uVar4 + 1;
            *(undefined1 *)((long)param_1 + lVar1) = 0x7d;
            lVar1 = (ulong)uVar5 + (ulong)uVar4;
            if (uVar4 == 8) goto LAB_00100864;
          }
          *(undefined1 *)((long)param_1 + lVar1) = (char)uVar2;
          uVar5 = uVar5 + *(byte *)((long)plVar6 + 0x1c);
          if (0x3f < uVar5) goto LAB_00100874;
        }
LAB_00100864:
      }
LAB_00100874:
    }
  }
  return;
}

