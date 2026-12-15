// 功能：功能未能确认；根据 param 分派处理分支。
// rea decompile_all
// name: pcm_param_to_alsa
// address: 0x404574
// body: available
// range: 0x404574-0x404623 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: dfa981db7fe191520cf0e3b842feebb9e9ce1d5617ac74abb14043837bec9d3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int pcm_param_to_alsa(pcm_param param)

{
  int iVar1;
  pcm_param param_local;
  
  switch(param) {
  case PCM_PARAM_ACCESS:
    iVar1 = 0;
    break;
  case PCM_PARAM_FORMAT:
    iVar1 = 1;
    break;
  case PCM_PARAM_SUBFORMAT:
    iVar1 = 2;
    break;
  case PCM_PARAM_SAMPLE_BITS:
    iVar1 = 8;
    break;
  case PCM_PARAM_FRAME_BITS:
    iVar1 = 9;
    break;
  case PCM_PARAM_CHANNELS:
    iVar1 = 10;
    break;
  case PCM_PARAM_RATE:
    iVar1 = 0xb;
    break;
  case PCM_PARAM_PERIOD_TIME:
    iVar1 = 0xc;
    break;
  case PCM_PARAM_PERIOD_SIZE:
    iVar1 = 0xd;
    break;
  case PCM_PARAM_PERIOD_BYTES:
    iVar1 = 0xe;
    break;
  case PCM_PARAM_PERIODS:
    iVar1 = 0xf;
    break;
  case PCM_PARAM_BUFFER_TIME:
    iVar1 = 0x10;
    break;
  case PCM_PARAM_BUFFER_SIZE:
    iVar1 = 0x11;
    break;
  case PCM_PARAM_BUFFER_BYTES:
    iVar1 = 0x12;
    break;
  case PCM_PARAM_TICK_TIME:
    iVar1 = 0x13;
    break;
  default:
    iVar1 = -1;
  }
  return iVar1;
}

