// 功能：功能未能确认；可见对 sample_is_playable、pcm_open 的调用。
// rea decompile_all
// name: play_sample
// address: 0x40197c
// body: available
// range: 0x40197c-0x401be7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9033250fbc99593defe805497cb2704fbfea35973b0eb00222fb75f6bac72aa2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void play_sample(FILE *file,uint32_t card,uint32_t device,uint32_t channels,uint32_t rate,
                uint32_t bits,uint32_t period_size,uint32_t period_count)

{
  FILE *param0;
  int iVar1;
  uint uVar2;
  uint count;
  pcm *pcm_00;
  char *param3;
  void *__ptr;
  size_t sVar3;
  uint32_t period_count_local;
  uint32_t period_size_local;
  uint32_t bits_local;
  uint32_t rate_local;
  uint32_t channels_local;
  uint32_t device_local;
  uint32_t card_local;
  FILE *file_local;
  pcm_config config;
  int num_read;
  char *buffer;
  int size;
  pcm *pcm;
  
  memset(&config,0,0x28);
  if (bits == 0x20) {
    config.format = PCM_FORMAT_S32_LE;
  }
  else if (bits == 0x10) {
    config.format = PCM_FORMAT_S16_LE;
  }
  config.start_threshold = 0;
  config.stop_threshold = 0;
  config.silence_threshold = 0;
  config.channels = channels;
  config.rate = rate;
  config.period_size = period_size;
  config.period_count = period_count;
  iVar1 = sample_is_playable(card,device,channels,rate,bits,period_size,period_count);
  if (iVar1 != 0) {
    pcm_00 = pcm_open(card,device,0,&config);
    if ((pcm_00 == (pcm *)0x0) || (iVar1 = pcm_is_ready(pcm_00), iVar1 == 0)) {
      param0 = stderr;
      param3 = pcm_get_error(pcm_00);
      fprintf(param0,"Unable to open PCM device %u (%s)\n",device,param3);
    }
    else {
      uVar2 = pcm_get_buffer_size(pcm_00);
      uVar2 = pcm_frames_to_bytes(pcm_00,uVar2);
      __ptr = malloc((long)(int)uVar2);
      if (__ptr == (void *)0x0) {
        fprintf(stderr,"Unable to allocate %d bytes\n",uVar2);
        free((void *)0x0);
        pcm_close(pcm_00);
      }
      else {
        printf("Playing sample: %u ch, %u hz, %u bit\n",channels,rate,bits);
        signal(2,stream_close);
        while( true ) {
          sVar3 = fread(__ptr,1,(long)(int)uVar2,(FILE *)file);
          count = (uint)sVar3;
          if ((0 < (int)count) && (iVar1 = pcm_write(pcm_00,__ptr,count), iVar1 != 0)) break;
          if ((close != 0) || ((int)count < 1)) goto LAB_00401bc4;
        }
        fwrite("Error playing sample\n",1,0x15,stderr);
LAB_00401bc4:
        free(__ptr);
        pcm_close(pcm_00);
      }
    }
  }
  return;
}

