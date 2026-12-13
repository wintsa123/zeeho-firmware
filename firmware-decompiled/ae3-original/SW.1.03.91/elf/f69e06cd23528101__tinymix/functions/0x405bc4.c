// 功能：功能未能确认；可见对 pcm_mmap_avail 的调用。
// rea decompile_all
// name: pcm_mmap_begin
// address: 0x405bc4
// body: available
// range: 0x405bc4-0x405cb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: dfa981db7fe191520cf0e3b842feebb9e9ce1d5617ac74abb14043837bec9d3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int pcm_mmap_begin(pcm *pcm,void **areas,uint *offset,uint *frames)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  uint *frames_local;
  uint *offset_local;
  void **areas_local;
  pcm *pcm_local;
  uint continuous;
  uint avail;
  uint copy_frames;
  
  *areas = pcm->mmap_buffer;
  uVar3 = pcm->mmap_control->appl_ptr;
  uVar1 = pcm->buffer_size;
  iVar2 = 0;
  if ((ulong)uVar1 != 0) {
    iVar2 = (int)(uVar3 / uVar1);
  }
  *offset = (int)uVar3 - iVar2 * uVar1;
  avail = pcm_mmap_avail(pcm);
  if (pcm->buffer_size < avail) {
    avail = pcm->buffer_size;
  }
  uVar1 = pcm->buffer_size - *offset;
  copy_frames = *frames;
  if (avail < copy_frames) {
    copy_frames = avail;
  }
  if (uVar1 < copy_frames) {
    copy_frames = uVar1;
  }
  *frames = copy_frames;
  return 0;
}

