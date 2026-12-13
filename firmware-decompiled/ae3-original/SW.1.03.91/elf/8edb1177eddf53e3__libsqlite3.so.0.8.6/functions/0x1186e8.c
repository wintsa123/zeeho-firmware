// 功能：功能未能确认。
// rea decompile_all
// name: FUN_001186e8
// address: 0x1186e8
// body: available
// range: 0x1186e8-0x1187ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001186e8(long param_1,uint param_2,long *param_3)

{
  uint uVar1;
  undefined8 uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  
  uVar3 = *(uint *)(param_1 + 0x4c);
  lVar5 = param_1 + (long)(int)param_2 * 0x78 + 0x68;
  lVar6 = *(long *)(param_1 + (long)(int)param_2 * 0x78 + 0xd0);
  if ((lVar6 == *(long *)(param_1 + 0x58)) || (lVar6 < *(long *)(param_1 + 0x58) == uVar3)) {
    uVar2 = 0x8000000000000000;
    if (uVar3 == 0) {
      uVar2 = 0x7fffffffffffffff;
    }
    *(undefined8 *)(param_1 + 0x58) = uVar2;
    uVar1 = param_2 + *(int *)(param_1 + 0x48);
    uVar8 = (ulong)(int)(param_2 ^ 1);
    lVar6 = *(long *)(param_1 + 0x60);
    while( true ) {
      uVar1 = (int)uVar1 / 2;
      lVar4 = param_1 + uVar8 * 0x78 + 0x68;
      uVar8 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
      if (*(char *)(lVar6 + uVar8 + 2) != '\0') {
        lVar7 = *(long *)(lVar4 + 0x68);
        if (*(long *)(lVar5 + 0x68) == lVar7) {
          return 1;
        }
        if (*(long *)(lVar5 + 0x68) < lVar7 == uVar3) {
          *(long *)(param_1 + 0x58) = lVar7;
          lVar5 = lVar4;
        }
        else if (*(long *)(param_1 + 0x58) < lVar7 == uVar3) {
          *(long *)(param_1 + 0x58) = lVar7;
        }
      }
      *(short *)(lVar6 + uVar8) = (short)(lVar5 - (param_1 + 0x68) >> 3) * -0x1111;
      if (uVar1 == 1) break;
      uVar8 = (ulong)*(ushort *)
                      (lVar6 + (-(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 |
                               (ulong)(uVar1 ^ 1) << 2));
    }
  }
  *param_3 = lVar5;
  return 0;
}

