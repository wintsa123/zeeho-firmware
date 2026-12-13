// 功能：功能未能确认；可见对 pcm_params_get、check_param 的调用。
// rea decompile_all
// name: sample_is_playable
// address: 0x4017ec
// body: available
// range: 0x4017ec-0x40197b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9033250fbc99593defe805497cb2704fbfea35973b0eb00222fb75f6bac72aa2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int sample_is_playable(uint32_t card,uint32_t device,uint32_t channels,uint32_t rate,uint32_t bits,
                      uint32_t period_size,uint32_t period_count)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  pcm_params *params_00;
  uint32_t period_count_local;
  uint32_t period_size_local;
  uint32_t bits_local;
  uint32_t rate_local;
  uint32_t channels_local;
  uint32_t device_local;
  uint32_t card_local;
  int can_play;
  pcm_params *params;
  
  params_00 = pcm_params_get(card,device,0);
  if (params_00 == (pcm_params *)0x0) {
    fprintf(stderr,"Unable to open PCM device %u.\n",device);
    uVar5 = 0;
  }
  else {
    uVar1 = check_param(params_00,6,rate,"Sample rate","Hz");
    uVar2 = check_param(params_00,5,channels,"Sample"," channels");
    uVar3 = check_param(params_00,3,bits,"Bitrate"," bits");
    uVar4 = check_param(params_00,8,period_size,"Period size","Hz");
    uVar5 = check_param(params_00,10,period_count,"Period count","Hz");
    uVar5 = uVar1 & uVar2 & uVar3 & uVar4 & uVar5;
    pcm_params_free(params_00);
  }
  return uVar5;
}

