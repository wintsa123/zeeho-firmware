// 功能：构造 HwDisplay 对象。
// rea decompile_all
// name: android::HwDisplay::HwDisplay
// address: 0x102c38
// body: available
// range: 0x102c38-0x102deb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c87df18a2bde5db423ff3e3dc53ab7fab2d1b2553d263c455ae94646adc79a66
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* android::HwDisplay::HwDisplay() */

void __thiscall android::HwDisplay::HwDisplay(HwDisplay *this)

{
  int local_c;
  int local_8;
  int local_4;
  
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0xa4) = 0xffffffff;
  printf("(%s %d)\n","HwDisplay",0x11c);
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0x500;
  *(undefined4 *)(this + 0xbc) = 0x2d0;
  for (local_4 = 0; local_4 < 2; local_4 = local_4 + 1) {
    for (local_8 = 0; local_8 < 4; local_8 = local_8 + 1) {
      for (local_c = 0; local_c < 4; local_c = local_c + 1) {
        *(int *)(this + (long)local_c * 0xe0 + (long)local_4 * 0xe00 + (long)local_8 * 0x380 + 0x1a8
                ) = local_c;
        *(int *)(this + (long)local_c * 0xe0 + (long)local_4 * 0xe00 + (long)local_8 * 0x380 + 0x1a4
                ) = local_8;
        this[(long)local_c * 0xe0 + (long)local_4 * 0xe00 + (long)local_8 * 0x380 + 0x1a0] =
             (HwDisplay)0x0;
        *(undefined4 *)
         (this + (((long)local_4 * 4 + (long)local_8) * 4 + (long)local_c + 0x734) * 4) = 0;
      }
    }
  }
  hwd_init(this);
  return;
}

