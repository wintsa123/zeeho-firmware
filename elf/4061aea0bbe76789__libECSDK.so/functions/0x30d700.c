// 功能：功能未能确认。
// rea decompile_all
// name: ECSDK_MARKUP::CMarkup::EncodeCharUTF16
// address: 0x30d700
// body: available
// range: 0x30d700-0x30d763 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::CMarkup::EncodeCharUTF16(int, unsigned short*, int&) */

void ECSDK_MARKUP::CMarkup::EncodeCharUTF16(int param_1,ushort *param_2,int *param_3)

{
  uint uVar1;
  ulong uVar2;
  
  uVar1 = *param_3;
  if ((param_1 & 0xffff0000U) == 0) {
    *param_3 = uVar1 + 1;
    if (param_2 != (ushort *)0x0) {
      param_2[(int)uVar1] = (ushort)param_1;
      return;
    }
  }
  else {
    if (param_2 == (ushort *)0x0) {
      *param_3 = uVar1 + 2;
      return;
    }
    uVar2 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar1 << 1;
    *(ushort *)((long)param_2 + uVar2) = (ushort)(param_1 - 0x10000U >> 10) & 0x3ff | 0xd800;
    *param_3 = uVar1 + 2;
    *(ushort *)((long)param_2 + uVar2 + 2) = (ushort)(param_1 - 0x10000U) & 0x3ff | 0xdc00;
  }
  return;
}

