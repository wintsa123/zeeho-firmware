// 功能：功能未能确认。
// rea decompile_all
// name: CsrBtAvrcpCtLibItemsAttributeGet
// address: 0x3a2808
// body: available
// range: 0x3a2808-0x3a28d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
CsrBtAvrcpCtLibItemsAttributeGet
          (undefined8 param_1,ushort *param_2,ushort param_3,long param_4,uint *param_5,
          undefined2 *param_6,ushort *param_7,long *param_8)

{
  long lVar1;
  ushort uVar2;
  uint uVar3;
  undefined8 uVar4;
  ushort uVar5;
  
  uVar5 = *param_2;
  uVar3 = uVar5 + 7;
  if (uVar5 == 0) {
    uVar3 = 0xf;
    *param_2 = 8;
    uVar5 = 8;
  }
  uVar4 = 0;
  if (uVar3 < param_3) {
    lVar1 = param_4 + (ulong)uVar5;
    *param_5 = (uint)*(byte *)(lVar1 + 3) | (uint)*(byte *)(param_4 + (ulong)uVar5) << 0x18 |
               (uint)*(byte *)(lVar1 + 2) << 8 | (uint)*(byte *)(lVar1 + 1) << 0x10;
    *param_6 = CONCAT11(*(undefined1 *)(lVar1 + 4),*(undefined1 *)(lVar1 + 5));
    uVar2 = CONCAT11(*(undefined1 *)(param_4 + (ulong)*param_2 + 6),
                     *(undefined1 *)(param_4 + (ulong)*param_2 + 7));
    *param_7 = uVar2;
    uVar5 = *param_2;
    *param_8 = param_4 + (ulong)uVar5 + 8;
    if ((uint)param_3 < uVar5 + 8 + (uint)uVar2) {
      uVar2 = (param_3 - 8) - uVar5;
      *param_7 = uVar2;
      uVar5 = *param_2;
    }
    uVar4 = 1;
    *param_2 = uVar5 + uVar2 + 8;
  }
  return uVar4;
}

