// 功能：功能未能确认；可见对 lock_guard、awstreamplayer::AWStreamPlayer::create 的调用。
// rea decompile_all
// name: FUN_00410edc
// address: 0x410edc
// body: available
// range: 0x410edc-0x411087 inclusive
// range: 0x41109c-0x4110a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9467e55a0ef9c047ced28622108168f1043a96710e057d316fbdac7dd0d233a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00410edc(long param_1)

{
  undefined8 uVar1;
  int local_20;
  int local_1c;
  lock_guard<std::mutex> alStack_18 [12];
  int local_c;
  int local_8;
  int local_4;
  
  std::lock_guard<std::mutex>::lock_guard(alStack_18,(mutex *)(*(long *)(param_1 + 8) + 0xa0));
  if (*(char *)(param_1 + 0x19) == '\0') {
    DAT_004394cc = 0x115;
    DAT_004394b0 = 0;
    DAT_004394b4 = 0;
    local_1c = 800;
    local_20 = 0x1e0;
                    /* try { // try from 00410f60 to 00411067 has its CatchHandler @ 00411088 */
    FUN_00411180(*(undefined8 *)(param_1 + 8),&local_1c,&local_20);
    if (local_1c < 0x321) {
      DAT_004394a4 = 0x2d;
      local_8 = 0x32;
    }
    else {
      DAT_004394a4 = 0x38;
      local_8 = 0x3c;
    }
    local_c = DAT_004394a4 + local_8;
    DAT_004394a0 = 0;
    DAT_004394a8 = local_1c;
    DAT_004394ac = local_20 - local_c;
    DAT_004394c8 = 3;
    DAT_004394c4 = 0;
    DAT_004394c0 = 0;
    DAT_004394dc = 0;
    local_4 = DAT_004394a4;
    uVar1 = awstreamplayer::AWStreamPlayer::create((PlayerParam_ *)&DAT_004394a0);
    *(undefined8 *)(param_1 + 0x10) = uVar1;
    (**(code **)(**(long **)(param_1 + 0x10) + 0x18))(*(undefined8 *)(param_1 + 0x10));
    *(undefined1 *)(param_1 + 0x19) = 1;
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_18);
  return;
}

