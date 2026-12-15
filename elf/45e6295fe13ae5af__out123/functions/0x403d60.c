// 功能：功能未能确认；可见对 out123_enc_list、out123_enc_name 的调用。
// rea decompile_all
// name: FUN_00403d60
// address: 0x403d60
// body: available
// range: 0x403d60-0x404133 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bcc27da779ed2af1b0d42af271cc9309b04f224f7afeafb3b7580f8a80099ac0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00403d60(void)

{
  long lVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  long extraout_x1;
  FILE *param0;
  FILE *pFVar5;
  char *pcVar6;
  char *__ptr;
  long lVar7;
  long local_8;
  
  param0 = stdout;
  pcVar6 = (char *)0x0;
  __ptr = (char *)0x0;
  local_8 = 0;
  iVar2 = out123_enc_list();
  do {
    lVar7 = local_8;
    pFVar5 = param0;
    if (iVar2 <= (int)pcVar6) {
      __ptr = malloc((size_t)(__ptr + iVar2));
      if (__ptr != (char *)0x0) {
        pcVar6 = __ptr;
        for (lVar7 = 0; (int)lVar7 < iVar2; lVar7 = lVar7 + 1) {
          pcVar3 = (char *)out123_enc_name(*(undefined4 *)(lVar7 * 4));
          if ((int)lVar7 != 0) {
            *pcVar6 = ' ';
            pcVar6 = pcVar6 + 1;
          }
          strcpy(pcVar6,pcVar3);
          sVar4 = strlen(pcVar3);
          pcVar6 = pcVar6 + sVar4;
        }
      }
      free((void *)0x0);
      FUN_0040356c(param0);
      fprintf(param0,"\nusage: %s [option(s)] [file(s) | URL(s) | -]\n",DAT_00417a50);
      fputs("        --name <n>         set instance name (p.ex. JACK client)\n",param0);
      fputs(" -o <o> --output <o>       select audio output module\n",param0);
      fputs("        --list-modules     list the available modules\n",param0);
      fputs(" -a <d> --audiodevice <d>  select audio device (for files, empty or - is stdout)\n",
            param0);
      fputs(" -s     --stdout           write raw audio to stdout (-o raw -a -)\n",param0);
      fputs(" -S     --STDOUT           play AND output stream (not implemented yet)\n",param0);
      fputs(" -O <f> --output <f>       raw output to given file (-o raw -a <f>)\n",param0);
      fputs(" -w <f> --wav <f>          write samples as WAV file in <f> (-o wav -a <f>)\n",param0);
      fputs("        --au <f>           write samples as Sun AU file in <f> (-o au -a <f>)\n",param0
           );
      fputs("        --cdr <f>          write samples as raw CD audio file in <f> (-o cdr -a <f>)\n"
            ,param0);
      fputs(" -r <r> --rate <r>         set the audio output rate in Hz (default 44100)\n",param0);
      fputs(" -c <n> --channels <n>     set channel count to <n>\n",param0);
      pcVar6 = "OOM!";
      if (__ptr != (char *)0x0) {
        pcVar6 = __ptr;
      }
      fprintf(param0," -e <c> --encoding <c>     set output encoding (%s)\n",pcVar6);
      fputs(" -m     --mono             set channel count to 1\n",param0);
      fputs("        --stereo           set channel count to 2 (default)\n",param0);
      fputs("        --list-encodings   list of encoding short and long names\n",param0);
      fputs("        --test-format      return 0 if configued audio format is supported\n",param0);
      fputs("        --test-encodings   print out possible encodings with given channels/rate\n",
            param0);
      fputs("        --query-format     print out default format for given device, if any\n",param0)
      ;
      fputs(" -o h   --headphones       (aix/hp/sun) output on headphones\n",param0);
      fputs(" -o s   --speaker          (aix/hp/sun) output on speaker\n",param0);
      fputs(" -o l   --lineout          (aix/hp/sun) output to lineout\n",param0);
      fputs(" -b <n> --buffer <n>       set play buffer (\"output cache\")\n",param0);
      fputs("        --preload <value>  fraction of buffer to fill before playback\n",param0);
      fputs("        --devbuffer <s>    set device buffer in seconds; <= 0 means default\n",param0);
      fputs("        --timelimit <s>    set time limit in PCM samples if >= 0\n",param0);
      fputs("        --wave-freq <f>    set wave generator frequency or list of those\n",param0);
      fputs("                           with comma separation for enabling a generated\n",param0);
      fputs("                           test signal instead of standard input,\n",param0);
      fputs("                           empty value repeating the previous\n",param0);
      fputs("        --wave-pat <p>     set wave pattern(s) (out of those:\n",param0);
      fprintf(param0,"                           %s),\n",
              PTR_s_sine__square__triangle__sawtooth_00417230);
      fputs("                           empty value repeating the previous\n",param0);
      fputs("        --wave-phase <p>   set wave phase shift(s), negative values\n",param0);
      fputs("                           inverting the pattern in time and\n",param0);
      fputs("                           empty value repeating the previous\n",param0);
      iVar2 = 0x405000;
      fputs("        --wave-limit <l>   soft limit on wave table size\n",param0);
      fputs(" -t     --test             no output, just read and discard data (-o test)\n",param0);
      fputs(" -v[*]  --verbose          increase verboselevel\n",param0);
      pcVar6 = "<d>  select audio device (for files, empty or - is stdout)\n";
      fputs("        --aggressive       tries to get higher priority (nice)\n",param0);
      fputs(" -T     --realtime         tries to get realtime priority\n",param0);
      fputs(" -?     --help             give compact help\n",param0);
      fputs("        --longhelp         give this long help listing\n",param0);
      fputs("        --version          give name / version string\n",param0);
      pFVar5 = (FILE *)0x405000;
      fputs("\nSee the manpage out123(1) for more information.\n",param0);
      free(__ptr);
      FUN_0040391c(0);
      lVar7 = extraout_x1;
    }
    lVar1 = (long)pcVar6 * 4;
    pcVar6 = pcVar6 + 1;
    pcVar3 = (char *)out123_enc_name(*(undefined4 *)(lVar7 + lVar1));
    sVar4 = strlen(pcVar3);
    __ptr = __ptr + sVar4;
    param0 = pFVar5;
  } while( true );
}

