// 功能：功能未能确认；可见分配清零的内存的操作。
// rea decompile_all
// name: snd_tplg_new
// address: 0x1a8b98
// body: available
// range: 0x1a8b98-0x1a8c4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void snd_tplg_new(void)

{
  void *pvVar1;
  
  pvVar1 = calloc(1,0x1c0);
  if (pvVar1 != (void *)0x0) {
    *(undefined4 *)((long)pvVar1 + 0x28) = 0x70;
    *(long *)((long)pvVar1 + 0xa0) = (long)pvVar1 + 0xa0;
    *(long *)((long)pvVar1 + 0xa8) = (long)pvVar1 + 0xa0;
    *(long *)((long)pvVar1 + 0xb0) = (long)pvVar1 + 0xb0;
    *(long *)((long)pvVar1 + 0xb8) = (long)pvVar1 + 0xb0;
    *(long *)((long)pvVar1 + 0xc0) = (long)pvVar1 + 0xc0;
    *(long *)((long)pvVar1 + 200) = (long)pvVar1 + 0xc0;
    *(long *)((long)pvVar1 + 0xd0) = (long)pvVar1 + 0xd0;
    *(long *)((long)pvVar1 + 0xd8) = (long)pvVar1 + 0xd0;
    *(long *)((long)pvVar1 + 0xe0) = (long)pvVar1 + 0xe0;
    *(long *)((long)pvVar1 + 0xe8) = (long)pvVar1 + 0xe0;
    *(long *)((long)pvVar1 + 0xf0) = (long)pvVar1 + 0xf0;
    *(long *)((long)pvVar1 + 0xf8) = (long)pvVar1 + 0xf0;
    *(long *)((long)pvVar1 + 0x100) = (long)pvVar1 + 0x100;
    *(long *)((long)pvVar1 + 0x108) = (long)pvVar1 + 0x100;
    *(long *)((long)pvVar1 + 0x120) = (long)pvVar1 + 0x120;
    *(long *)((long)pvVar1 + 0x128) = (long)pvVar1 + 0x120;
    *(long *)((long)pvVar1 + 0x150) = (long)pvVar1 + 0x150;
    *(long *)((long)pvVar1 + 0x158) = (long)pvVar1 + 0x150;
    *(long *)((long)pvVar1 + 0x110) = (long)pvVar1 + 0x110;
    *(long *)((long)pvVar1 + 0x118) = (long)pvVar1 + 0x110;
    *(long *)((long)pvVar1 + 0x160) = (long)pvVar1 + 0x160;
    *(long *)((long)pvVar1 + 0x168) = (long)pvVar1 + 0x160;
    *(long *)((long)pvVar1 + 0x170) = (long)pvVar1 + 0x170;
    *(long *)((long)pvVar1 + 0x178) = (long)pvVar1 + 0x170;
    *(long *)((long)pvVar1 + 400) = (long)pvVar1 + 400;
    *(long *)((long)pvVar1 + 0x198) = (long)pvVar1 + 400;
    *(long *)((long)pvVar1 + 0x1a0) = (long)pvVar1 + 0x1a0;
    *(long *)((long)pvVar1 + 0x1a8) = (long)pvVar1 + 0x1a0;
    *(long *)((long)pvVar1 + 0x1b0) = (long)pvVar1 + 0x1b0;
    *(long *)((long)pvVar1 + 0x1b8) = (long)pvVar1 + 0x1b0;
    *(long *)((long)pvVar1 + 0x130) = (long)pvVar1 + 0x130;
    *(long *)((long)pvVar1 + 0x138) = (long)pvVar1 + 0x130;
    *(long *)((long)pvVar1 + 0x140) = (long)pvVar1 + 0x140;
    *(long *)((long)pvVar1 + 0x148) = (long)pvVar1 + 0x140;
    *(long *)((long)pvVar1 + 0x180) = (long)pvVar1 + 0x180;
    *(long *)((long)pvVar1 + 0x188) = (long)pvVar1 + 0x180;
  }
  return;
}

