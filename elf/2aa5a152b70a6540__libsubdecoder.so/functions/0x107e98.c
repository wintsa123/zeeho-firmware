// 功能：读取 next_bits。
// rea decompile_all
// name: get_next_bits
// address: 0x107e98
// body: available
// range: 0x107e98-0x107f17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


OMX_U32 get_next_bits(OMX_U8 bits,OMX_U8 *buf,OMX_U32 *offset,OMX_U32 *sData,OMX_U32 *sBitLeft)

{
  uint uVar1;
  OMX_U32 OVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
                    /* Unresolved local var: OMX_U32 ret@[???] */
  uVar5 = (uint)bits;
  *offset = 0;
  uVar4 = 0;
  if (bits != '\0') {
    do {
      uVar1 = *sBitLeft;
      uVar3 = uVar5 - uVar1;
      if (uVar5 <= uVar1) {
        uVar1 = uVar1 - uVar5;
        *sBitLeft = uVar1;
        uVar5 = *sData;
        *sData = (1 << (ulong)(uVar1 & 0x1f)) - 1U & uVar5;
        return uVar4 | uVar5 >> (ulong)(uVar1 & 0x1f);
      }
      OVar2 = *sData;
      *sData = (uint)*buf;
      uVar5 = uVar3 & 0xff;
      *sBitLeft = 8;
      uVar4 = uVar4 | OVar2 << (ulong)(uVar3 & 0x1f);
      *offset = *offset + 1;
      buf = buf + 1;
    } while (uVar5 != 0);
  }
  return uVar4;
}

