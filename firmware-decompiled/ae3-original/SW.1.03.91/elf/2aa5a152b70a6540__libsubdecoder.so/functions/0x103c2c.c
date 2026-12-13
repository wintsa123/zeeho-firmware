// 功能：功能未能确认。
// rea decompile_all
// name: subGetBits
// address: 0x103c2c
// body: available
// range: 0x103c2c-0x103c7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


OMX_U32 subGetBits(GetBitContextT *s,OMX_S32 n)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  long lVar6;
  OMX_U8 *pOVar7;
  
                    /* Unresolved local var: OMX_S32 val@[???]
                       Unresolved local var: OMX_S32 re_index@[???]
                       Unresolved local var: OMX_S32 re_cache@[???] */
  uVar1 = s->index;
  pOVar7 = s->buffer;
  lVar6 = (long)((int)uVar1 >> 3);
  bVar5 = pOVar7[lVar6];
  bVar2 = pOVar7[lVar6 + 3];
  bVar3 = pOVar7[lVar6 + 1];
  bVar4 = pOVar7[lVar6 + 2];
  s->index = uVar1 + n;
  return (((uint)bVar2 | (uint)bVar5 << 0x18 | (uint)bVar3 << 0x10 | (uint)bVar4 << 8) <<
         (ulong)(uVar1 & 7)) >> (ulong)(0x20U - n & 0x1f);
}

