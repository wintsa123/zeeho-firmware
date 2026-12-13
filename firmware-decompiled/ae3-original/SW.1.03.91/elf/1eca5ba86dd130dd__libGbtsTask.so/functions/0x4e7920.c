// 功能：功能未能确认。
// rea decompile_all
// name: att_attr_add
// address: 0x4e7920
// body: available
// range: 0x4e7920-0x4e79cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 att_attr_add(long param_1,undefined8 *param_2)

{
  bool bVar1;
  ushort uVar2;
  ushort *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  ushort *puVar6;
  
  puVar6 = (ushort *)*param_2;
  if (puVar6 != (ushort *)0x0) {
    puVar5 = puVar6;
    uVar2 = *puVar6;
    if (*puVar6 != 0) {
      do {
        puVar3 = *(ushort **)(puVar5 + 0x14);
        if (puVar3 == (ushort *)0x0) goto LAB_004e7954;
        bVar1 = uVar2 < *puVar3;
        puVar5 = puVar3;
        uVar2 = *puVar3;
      } while (bVar1);
    }
    return 1;
  }
  puVar5 = (ushort *)0x0;
LAB_004e7954:
  puVar4 = *(ushort **)(param_1 + 8);
  puVar3 = (ushort *)(param_1 + 8);
  if (puVar4 == (ushort *)0x0) {
LAB_004e7998:
    puVar4 = (ushort *)0x0;
  }
  else {
    uVar2 = *puVar4;
    while (uVar2 <= *puVar6) {
      if (uVar2 == *puVar6) {
        return 1;
      }
      puVar3 = puVar4 + 0x14;
      puVar4 = *(ushort **)(puVar4 + 0x14);
      if (puVar4 == (ushort *)0x0) goto LAB_004e7998;
      uVar2 = *puVar4;
    }
    if (uVar2 <= *puVar5) {
      return 1;
    }
  }
  *(ushort **)(puVar5 + 0x14) = puVar4;
  *(undefined8 *)puVar3 = *param_2;
  *param_2 = 0;
  return 0;
}

