// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: updatewindow
// address: 0x191a20
// body: available
// range: 0x191a20-0x191c43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int updatewindow(z_stream *strm,uint out)

{
  uint uVar1;
  inflate_state *piVar2;
  uint out_local;
  z_stream *strm_local;
  uint copy;
  inflate_state *state;
  uint dist;
  
  piVar2 = strm->state;
  if (piVar2->wsize == 0) {
    piVar2->wsize = 1 << (ulong)(piVar2->wbits & 0x1f);
    piVar2->write = 0;
    piVar2->whave = 0;
  }
  uVar1 = out - strm->avail_out;
  if (uVar1 < piVar2->wsize) {
    dist = piVar2->wsize - piVar2->write;
    if (uVar1 < dist) {
      dist = uVar1;
    }
    memcpy(piVar2->window + piVar2->write,strm->next_out + -(ulong)uVar1,(ulong)dist);
    uVar1 = uVar1 - dist;
    if (uVar1 == 0) {
      piVar2->write = piVar2->write + dist;
      if (piVar2->write == piVar2->wsize) {
        piVar2->write = 0;
      }
      if (piVar2->whave < piVar2->wsize) {
        piVar2->whave = piVar2->whave + dist;
      }
    }
    else {
      memcpy(piVar2->window,strm->next_out + -(ulong)uVar1,(ulong)uVar1);
      piVar2->write = uVar1;
      piVar2->whave = piVar2->wsize;
    }
  }
  else {
    memcpy(piVar2->window,strm->next_out + -(ulong)piVar2->wsize,(ulong)piVar2->wsize);
    piVar2->write = 0;
    piVar2->whave = piVar2->wsize;
  }
  return 0;
}

