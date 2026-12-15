// 功能：调用 memset 按字节填充内存。
// rea decompile_all
// name: param_init
// address: 0x403550
// body: available
// range: 0x403550-0x403627 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: dfa981db7fe191520cf0e3b842feebb9e9ce1d5617ac74abb14043837bec9d3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void param_init(snd_pcm_hw_params *p)

{
  snd_mask *psVar1;
  snd_interval *psVar2;
  snd_pcm_hw_params *p_local;
  snd_interval *i;
  snd_mask *m;
  int n;
  
  memset(p,0,0x260);
  for (n = 0; n < 3; n = n + 1) {
    psVar1 = param_to_mask(p,n);
    psVar1->bits[0] = 0xffffffff;
    psVar1->bits[1] = 0xffffffff;
  }
  for (n = 8; n < 0x14; n = n + 1) {
    psVar2 = param_to_interval(p,n);
    psVar2->min = 0;
    psVar2->max = 0xffffffff;
  }
  p->rmask = 0xffffffff;
  p->cmask = 0;
  p->info = 0xffffffff;
  return;
}

