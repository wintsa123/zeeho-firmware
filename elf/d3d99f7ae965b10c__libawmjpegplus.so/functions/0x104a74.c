// 功能：功能未能确认；可见对 GetBytePlus 的调用。
// rea decompile_all
// name: JpegGetDhtPlus
// address: 0x104a74
// body: available
// range: 0x104a74-0x104d5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3463c40532556edc9cfce8b09c6d179679be215443ce464b7049c6923181d3b1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 JpegGetDhtPlus(JpegDec *jpgctx)

{
  byte bVar1;
  u32 uVar2;
  JpegDec *jpgctx_local;
  u8 bits [17];
  s32 v;
  s32 nb;
  s32 code;
  JHuffTable *htblptr;
  s32 code_max;
  s32 count;
  s32 index;
  s32 i;
  s32 length;
  
  uVar2 = GetBytePlus(jpgctx,0x10);
  length = uVar2 - 2;
  jpgctx->hasDht = 1;
  while( true ) {
    if (length < 0x11) {
      return (uint)(length == 0);
    }
    index = GetBytePlus(jpgctx,8);
    if ((index & 0x10U) == 0) {
      htblptr = jpgctx->dcHuffTbl + index;
    }
    else {
      index = index - 0x10;
      htblptr = jpgctx->acHuffTbl + index;
    }
    if ((index < 0) || (5 < index)) break;
    bits[0] = '\0';
    count = 0;
    for (i = 1; i < 0x11; i = i + 1) {
      htblptr->offset[i + -1] = (u8)count;
      uVar2 = GetBytePlus(jpgctx,8);
      bits[i] = (u8)uVar2;
      count = count + (uint)bits[i];
    }
    if ((0x100 < count) || (length + -0x11 < count)) {
      return 0;
    }
    code_max = 0;
    for (i = 0; i < count; i = i + 1) {
      uVar2 = GetBytePlus(jpgctx,8);
      if (code_max < (int)uVar2) {
        code_max = uVar2;
      }
      htblptr->symbol[i] = (u8)uVar2;
    }
    length = (length + -0x11) - count;
    code = 0;
    for (i = 1; i < 0x11; i = i + 1) {
      bVar1 = bits[i];
      htblptr->startCode[i + -1] = (u16)code;
      code = (code + (uint)bVar1) * 2;
    }
    for (i = 0x10; (0 < i && (bits[i] == '\0')); i = i + -1) {
      htblptr->startCode[i + -1] = 0xffff;
    }
  }
  return 0;
}

