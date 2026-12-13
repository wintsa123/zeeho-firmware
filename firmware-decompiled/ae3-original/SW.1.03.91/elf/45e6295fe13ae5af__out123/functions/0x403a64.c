// 功能：功能未能确认；可见对 fputs 的调用。
// rea decompile_all
// name: FUN_00403a64
// address: 0x403a64
// body: available
// range: 0x403a64-0x403b77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bcc27da779ed2af1b0d42af271cc9309b04f224f7afeafb3b7580f8a80099ac0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00403a64(int param_1)

{
  FILE *param0;
  
  if (param_1 != 0) goto LAB_00403b5c;
  param0 = stdout;
  do {
    FUN_0040356c(param0);
    fprintf(param0,"\nusage: %s [option(s)] [file(s) | URL(s) | -]\n",DAT_00417a50);
    fputs("supported options [defaults in brackets]:\n",param0);
    fputs("   -v    increase verbosity level       -q    quiet (only print errors)\n",param0);
    fputs("   -t    testmode (no output)           -s    write to stdout\n",param0);
    fputs("   -w f  write output as WAV file\n",param0);
    fputs("   -b n  output buffer: n Kbytes [0]                                  \n",param0);
    fputs("   -r n  set samplerate [44100]\n",param0);
    fputs("   -o m  select output module           -a d  set audio device\n",param0);
    fputs("   -m    single-channel (mono) instead of stereo\n",param0);
    fputs("   -T get realtime priority\n",param0);
    fputs("   -?    this help                      --version  print name + version\n",param0);
    fprintf(param0,
            "See the manpage out123(1) or call %s with --longhelp for more parameters and information.\n"
            ,DAT_00417a50);
    FUN_0040391c(param_1);
LAB_00403b5c:
    param0 = stderr;
    fputs("out123: You made some mistake in program usage... let me briefly remind you:\n\n",stderr)
    ;
  } while( true );
}

