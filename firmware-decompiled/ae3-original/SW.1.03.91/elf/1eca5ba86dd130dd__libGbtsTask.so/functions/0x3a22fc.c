// 功能：功能未能确认。
// rea decompile_all
// name: CsrBtAvrcpCtLibGfiMpGet
// address: 0x3a22fc
// body: available
// range: 0x3a22fc-0x3a243b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
CsrBtAvrcpCtLibGfiMpGet
          (ushort *param_1,ushort param_2,long param_3,undefined2 *param_4,undefined1 *param_5,
          uint *param_6,undefined1 *param_7,long param_8,undefined2 *param_9,ushort *param_10,
          long *param_11)

{
  long lVar1;
  ushort uVar2;
  ushort uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  
  uVar5 = 0;
  if (*param_1 + 0x1e < (uint)param_2) {
    lVar1 = param_3 + (ulong)*param_1;
    lVar6 = 0;
    lVar4 = lVar1;
    do {
      *(uint *)(param_8 + lVar6) =
           (uint)*(byte *)(lVar4 + 0xd) << 8 | (uint)*(byte *)(lVar4 + 0xc) << 0x10 |
           (uint)*(byte *)(lVar4 + 0xe) | (uint)*(byte *)(lVar4 + 0xb) << 0x18;
      lVar6 = lVar6 + 4;
      lVar4 = lVar4 + 4;
    } while (lVar6 != 0x10);
    *param_4 = CONCAT11(*(undefined1 *)(lVar1 + 3),*(undefined1 *)(lVar1 + 4));
    *param_5 = *(undefined1 *)(param_3 + (ulong)*param_1 + 5);
    lVar1 = param_3 + (ulong)*param_1;
    *param_6 = (uint)*(byte *)(lVar1 + 8) << 8 | (uint)*(byte *)(lVar1 + 7) << 0x10 |
               (uint)*(byte *)(lVar1 + 9) | (uint)*(byte *)(lVar1 + 6) << 0x18;
    *param_7 = *(undefined1 *)(lVar1 + 10);
    *param_9 = CONCAT11(*(undefined1 *)(param_3 + (ulong)*param_1 + 0x1b),
                        *(undefined1 *)(param_3 + (ulong)*param_1 + 0x1c));
    uVar2 = CONCAT11(*(undefined1 *)(param_3 + (ulong)*param_1 + 0x1d),
                     *(undefined1 *)(param_3 + (ulong)*param_1 + 0x1e));
    *param_10 = uVar2;
    uVar3 = *param_1;
    *param_11 = param_3 + (ulong)uVar3 + 0x1f;
    if ((uint)param_2 < uVar3 + 0x1f + (uint)uVar2) {
      uVar2 = (param_2 - 0x1f) - uVar3;
      *param_10 = uVar2;
      uVar3 = *param_1;
    }
    uVar5 = 1;
    *param_1 = uVar3 + uVar2 + 0x1f;
  }
  return uVar5;
}

