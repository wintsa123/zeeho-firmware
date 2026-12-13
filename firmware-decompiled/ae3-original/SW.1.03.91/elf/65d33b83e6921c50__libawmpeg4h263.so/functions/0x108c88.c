// 功能：功能未能确认；可见对 CdcMemGetPhysicAddress 的调用。
// rea decompile_all
// name: Mp4H263SetBuffer
// address: 0x108c88
// body: available
// range: 0x108c88-0x108de7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 04ec3a701865a5c3b9404110b2e4cb9b85ce7d843639af79195b6f14e24db3e8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Mp4H263SetBuffer(Mp4DecState *s)

{
  void *pvVar1;
  Mp4DecState *s_local;
  u32 *pdwTemp;
  size_addr tmpaddr;
  
  pvVar1 = CdcMemGetPhysicAddress((ScMemOpsS *)s->memops,(void *)s->ncFagBuf);
  _mp4ncfaddr_reg44 = _mp4ncfaddr_reg44 & 0x3ff | (int)((ulong)pvVar1 >> 10) << 10;
  *(uint *)(_nMp4BaseMpegRegisterAddr + 0x44) = _mp4ncfaddr_reg44;
  pvVar1 = CdcMemGetPhysicAddress((ScMemOpsS *)s->memops,(void *)s->mbhBuf);
  _mp4mbhaddr_reg38 = _mp4mbhaddr_reg38 & 0x3ff | (int)((ulong)pvVar1 >> 10) << 10;
  *(uint *)(_nMp4BaseMpegRegisterAddr + 0x38) = _mp4mbhaddr_reg38;
  pvVar1 = CdcMemGetPhysicAddress((ScMemOpsS *)s->memops,(void *)s->fdcQacBuf);
  _mp4dcacaddr_reg3c = _mp4dcacaddr_reg3c & 0x3ff | (int)((ulong)pvVar1 >> 10) << 10;
  *(uint *)(_nMp4BaseMpegRegisterAddr + 0x3c) = _mp4dcacaddr_reg3c;
  return;
}

