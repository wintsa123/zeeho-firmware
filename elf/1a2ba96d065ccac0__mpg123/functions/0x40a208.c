// 功能：功能未能确认；可见对 fputs 的调用。
// rea decompile_all
// name: FUN_0040a208
// address: 0x40a208
// body: available
// range: 0x40a208-0x40a3a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2a8dcc852ef038326d2915a3bf063bac5539c91c25cd8bbdf26a10486e3327f2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040a208(int param_1)

{
  FILE *param0;
  
  if (param_1 != 0) goto LAB_0040a388;
  param0 = stdout;
  do {
    FUN_00409d84(param0);
    fprintf(param0,"\nusage: %s [option(s)] [file(s) | URL(s) | -]\n",DAT_004270d0);
    fputs("supported options [defaults in brackets]:\n",param0);
    fputs("   -v    increase verbosity level       -q    quiet (don\'t print title)\n",param0);
    fputs("   -t    testmode (no output)           -s    write to stdout\n",param0);
    fputs("   -w f  write output as WAV file\n",param0);
    fputs("   -k n  skip first n frames [0]        -n n  decode only n frames [all]\n",param0);
    fputs("   -c    check range violations         -y    DISABLE resync on errors\n",param0);
    fprintf(param0,"   -b n  output buffer: n Kbytes [0]    -f n  change scalefactor [%li]\n",
            DAT_00425be8);
    fputs("   -r n  set/force samplerate [auto]\n",param0);
    fputs("   -o m  select output module           -a d  set audio device\n",param0);
    fputs("   -2    downsample 1:2 (22 kHz)        -4    downsample 1:4 (11 kHz)\n",param0);
    fputs("   -d n  play every n\'th frame only     -h n  play every frame n times\n",param0);
    fputs("   -0    decode channel 0 (left) only   -1    decode channel 1 (right) only\n",param0);
    fputs("   -m    mix both channels (mono)       -p p  use HTTP proxy p [$HTTP_PROXY]\n",param0);
    fputs("   -@ f  read filenames/URLs from f     -T get realtime priority\n",param0);
    fputs("   -z    shuffle play (with wildcards)  -Z    random play\n",param0);
    fputs("   -u a  HTTP authentication string     -E f  Equalizer, data from file\n",param0);
    fputs("   -C    enable control keys            --no-gapless  not skip junk/padding in mp3s\n",
          param0);
    fputs("   -?    this help                      --version  print name + version\n",param0);
    fprintf(param0,
            "See the manpage mpg123(1) or call %s with --longhelp for more parameters and information.\n"
            ,DAT_004270d0);
    FUN_00409ff8(param_1);
LAB_0040a388:
    param0 = stderr;
    fputs("You made some mistake in program usage... let me briefly remind you:\n\n",stderr);
  } while( true );
}

