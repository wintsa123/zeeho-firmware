// 功能：HwDisplay：读取 Instance。
// rea decompile_all
// name: android::HwDisplay::getInstance
// address: 0x1025cc
// body: available
// range: 0x1025cc-0x1026e7 inclusive
// range: 0x102700-0x10270b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c87df18a2bde5db423ff3e3dc53ab7fab2d1b2553d263c455ae94646adc79a66
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* android::HwDisplay::getInstance() */

HwDisplay * android::HwDisplay::getInstance(void)

{
  int iVar1;
  HwDisplay *this;
  
  if (mInitialized != '\x01') {
    printf("(%s %d)\n","getInstance",0x5b);
  }
  iVar1 = getDispOp(3);
  if (iVar1 == 0xff) {
    if (mInitialized != '\x01') {
      puts("init chwd sucess !\r");
    }
  }
  else {
    puts("init chwd fail !\r");
    iVar1 = getDispOp(5);
    if (iVar1 != 0xff) {
      return (HwDisplay *)0x0;
    }
  }
  pthread_mutex_lock((pthread_mutex_t *)sLock);
  if (sHwDisplay == (HwDisplay *)0x0) {
    this = operator_new(0x1d50);
                    /* try { // try from 001026bc to 001026bf has its CatchHandler @ 001026e8 */
    HwDisplay(this);
    sHwDisplay = this;
  }
  pthread_mutex_unlock((pthread_mutex_t *)sLock);
  return sHwDisplay;
}

