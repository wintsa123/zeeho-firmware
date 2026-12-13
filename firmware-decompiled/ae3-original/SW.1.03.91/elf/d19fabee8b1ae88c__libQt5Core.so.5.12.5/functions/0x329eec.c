// 功能：功能未能确认。
// rea decompile_all
// name: QXmlUtils::rangeContains
// address: 0x329eec
// body: available
// range: 0x329eec-0x329f83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QXmlUtils::rangeContains(QXmlCharRange const*, QXmlCharRange const*, QChar) */

ulong QXmlUtils::rangeContains(ushort *param_1,ushort *param_2,ushort param_3)

{
  ushort *puVar1;
  ushort uVar2;
  ulong uVar3;
  ushort *puVar4;
  ulong uVar5;
  
  if (param_1[1] < param_3) {
    puVar4 = param_1 + 2;
    if (puVar4 != param_2) {
      if (param_3 <= param_1[3]) {
        uVar2 = param_1[2];
        goto LAB_00329f00;
      }
      do {
        uVar3 = ((long)param_2 - (long)puVar4 >> 2) / 2;
        uVar5 = -(uVar3 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar3 & 0xffffffff) << 2;
        puVar1 = (ushort *)((long)puVar4 + uVar5);
        if (param_3 < *(ushort *)((long)puVar4 + uVar5)) {
          param_2 = puVar1;
        }
        else {
          if (param_3 <= puVar1[1]) {
            return 1;
          }
          puVar4 = puVar1;
        }
        if ((int)uVar3 == 0) {
          return uVar3;
        }
      } while (puVar4 != param_2);
    }
    uVar3 = 0;
  }
  else {
    uVar2 = *param_1;
LAB_00329f00:
    uVar3 = (ulong)(uVar2 <= param_3);
  }
  return uVar3;
}

