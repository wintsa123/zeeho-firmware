// 功能：功能未能确认；可见对 snd_pcm_format_name 的调用。
// rea decompile_all
// name: FUN_0040a0fc
// address: 0x40a0fc
// body: available
// range: 0x40a0fc-0x40a197 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb4c835c8d93c0163b342aca6be3c9107606bd5d85f7ac4fc39e7e6b1188ce82
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40a194 to 0x403a90 <EXTERNAL>::puts (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040a0fc(char *param_1)

{
  int iVar1;
  char *param1;
  
  iVar1 = 0;
  printf("Usage: %s [OPTION]... [FILE]...\n\n-h, --help              help\n    --version           print current version\n-l, --list-devices      list all soundcards and digital audio devices\n-L, --list-pcms         list device names\n-D, --device=NAME       select PCM by name\n-q, --quiet             quiet mode\n-t, --file-type TYPE    file type (voc, wav, raw or au)\n-c, --channels=#        channels\n-f, --format=FORMAT     sample format (case insensitive)\n-r, --rate=#            sample rate\n-d, --duration=#        interrupt after # seconds\n-s, --samples=#         interrupt after # samples per channel\n-M, --mmap              mmap stream\n-N, --nonblock          nonblocking mode\n-F, --period-time=#     distance between interrupts is # microseconds\n-B, --buffer-time=#     buffer duration is # microseconds\n    --period-size=#     distance between interrupts is # frames\n    --buffer-size=#     buffer duration is # frames\n-A, --avail-min=#       min available space for wakeup is # microseconds\n-R, --start-delay=#     delay for automatic PCM start is # microseconds \n                        (relative to buffer size if <= 0)\n-T, --stop-delay=#      delay for automatic PCM stop is # microseconds from xrun\n-v, --verbose           show PCM structure and setup (accumulative)\n-V, --vumeter=TYPE      enable VU meter (TYPE: mono or stereo)\n-I, --separate-channels one file for each channel\n-i, --interactive       allow interactive operation from stdin\n-m, --chmap=ch1,ch2,..  Give the channel map to override or follow\n    --disable-resample  disable automatic rate resample\n    --disable-channels  disable automatic channel conversions\n    --disable-format    disable automatic format conversions\n    --disable-softvol   disable software volume control (softvol)\n    --test-position     test ring buffer position\n    --test-coef=#       test coefficient for ring buffer position (default 8)\n                        expression for validation is: coef * (buffer_size / 2)\n    --test-nowait       do not wait for ring buffer - eats whole CPU\n    --max-file-tim..." /* TRUNCATED STRING LITERAL */
         ,param_1);
  printf("Recognized sample formats are:");
  do {
    param1 = (char *)snd_pcm_format_name(iVar1);
    if (param1 != (char *)0x0) {
      printf(" %s",param1);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x35);
  puts("\nSome of these may not be available on selected hardware");
  puts("The available format shortcuts are:");
  puts("-f cd (16 bit little endian, 44100, stereo)");
  puts("-f cdr (16 bit big endian, 44100, stereo)");
  iVar1 = puts("-f dat (16 bit little endian, 48000, stereo)");
  return iVar1;
}

