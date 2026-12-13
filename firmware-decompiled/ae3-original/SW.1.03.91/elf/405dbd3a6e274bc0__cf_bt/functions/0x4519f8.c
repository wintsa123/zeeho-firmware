// 功能：功能未能确认。
// rea decompile_all
// name: FUN_004519f8
// address: 0x4519f8
// body: available
// range: 0x4519f8-0x451b9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 06523fadf848bd10ee81bf9c18cbee1a6cf97194f6ecd7ac6172406add12adca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004519f8(long param_1,long param_2)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  int local_8;
  int local_4;
  
  for (local_4 = 0; local_4 < 0x200; local_4 = local_4 + 1) {
    bVar3 = *(byte *)(param_2 + local_4);
    *(undefined2 *)(param_1 + (long)local_4 * 2) = 0;
    if (bVar3 != 0xff) {
      bVar2 = *(byte *)(param_2 + (int)(uint)bVar3 + 0x400);
      uVar1 = bVar2 & 0xf;
      bVar3 = *(byte *)(param_2 + (int)(uint)bVar3 + 0x500);
      if (((bVar2 & 0xf) != 0) && (bVar3 + uVar1 < 10)) {
        local_8 = (int)(local_4 << (ulong)(bVar3 & 0x1f) & 0x1ffU) >> (9 - uVar1 & 0x1f);
        if (local_8 < 1 << (ulong)(uVar1 - 1 & 0x1f)) {
          local_8 = (-1 << (ulong)uVar1) + local_8 + 1;
        }
        if ((-0x81 < local_8) && (local_8 < 0x80)) {
          *(ushort *)(param_1 + (long)local_4 * 2) =
               ((short)local_8 * 0x10 + (short)((int)(uint)bVar2 >> 4)) * 0x10 +
               (ushort)bVar3 + (short)uVar1;
        }
      }
    }
  }
  return;
}

