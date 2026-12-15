// 功能：功能未能确认；可见对 fputs、mpg123_free_string 的调用。
// rea decompile_all
// name: FUN_0040a464
// address: 0x40a464
// body: available
// range: 0x40a464-0x40aacf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2a8dcc852ef038326d2915a3bf063bac5539c91c25cd8bbdf26a10486e3327f2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040a464(void)

{
  undefined8 *__ptr;
  char *param2;
  FILE *param0;
  FILE *param0_00;
  
  param0_00 = stdout;
  __ptr = (undefined8 *)FUN_00405688();
  FUN_00409d84(param0_00);
  fprintf(param0_00,"\nusage: %s [option(s)] [file(s) | URL(s) | -]\n",DAT_004270d0);
  fputs("\ninput options\n\n",param0_00);
  fputs(" -k <n> --skip <n>         skip n frames at beginning\n",param0_00);
  fputs("        --skip-id3v2       skip ID3v2 tags without parsing\n",param0_00);
  fputs(" -n     --frames <n>       play only <n> frames of every stream\n",param0_00);
  fputs("        --fuzzy            Enable fuzzy seeks (guessing byte offsets or using approximate seek points from Xing TOC)\n"
        ,param0_00);
  fputs(" -y     --no-resync        DISABLES resync on error (--resync is deprecated)\n",param0_00);
  fputs(" -p <f> --proxy <f>        set WWW proxy\n",param0_00);
  fputs(" -u     --auth             set auth values for HTTP access\n",param0_00);
  fputs("        --ignore-mime      ignore HTTP MIME types (content-type)\n",param0_00);
  fputs("        --no-seekbuffer    disable seek buffer\n",param0_00);
  fputs(" -@ <f> --list <f>         play songs in playlist <f> (plain list, m3u, pls (shoutcast))\n"
        ,param0_00);
  fputs(" -l <n> --listentry <n>    play nth title in playlist; show whole playlist for n < 0\n",
        param0_00);
  fputs("        --continue         playlist continuation mode (see man page)\n",param0_00);
  fputs("        --loop <n>         loop track(s) <n> times, < 0 means infinite loop (not with --random!)\n"
        ,param0_00);
  fputs("        --keep-open        (--remote mode only) keep loaded file open after reaching end\n"
        ,param0_00);
  fputs("        --timeout <n>      Timeout in seconds before declaring a stream dead (if <= 0, wait forever)\n"
        ,param0_00);
  fputs(" -z     --shuffle          shuffle song-list before playing\n",param0_00);
  fputs(" -Z     --random           full random play\n",param0_00);
  fputs("        --no-icy-meta      Do not accept ICY meta data\n",param0_00);
  fputs(" -i     --index            index / scan through the track before playback\n",param0_00);
  fputs("        --index-size <n>   change size of frame index\n",param0_00);
  fputs("        --preframes  <n>   number of frames to decode in advance after seeking (to keep layer 3 bit reservoir happy)\n"
        ,param0_00);
  fputs("        --resync-limit <n> Set number of bytes to search for valid MPEG data; <0 means search whole stream.\n"
        ,param0_00);
  fputs("        --streamdump <f>   Dump a copy of input data (as read by libmpg123) to given file.\n"
        ,param0_00);
  fputs("        --icy-interval <n> Enforce ICY interval in bytes (for playing a stream dump.\n",
        param0_00);
  fputs("        --ignore-streamlength Ignore header info about length of MPEG streams.",param0_00);
  fputs("\noutput/processing options\n\n",param0_00);
  fputs(" -o <o> --output <o>       select audio output module\n",param0_00);
  fputs("        --list-modules     list the available modules\n",param0_00);
  fputs(" -a <d> --audiodevice <d>  select audio device (depending on chosen module)\n",param0_00);
  fputs(" -s     --stdout           write raw audio to stdout (host native format)\n",param0_00);
  fputs(" -S     --STDOUT           play AND output stream (not implemented yet)\n",param0_00);
  fputs(" -w <f> --wav <f>          write samples as WAV file in <f> (- is stdout)\n",param0_00);
  fputs("        --au <f>           write samples as Sun AU file in <f> (- is stdout)\n",param0_00);
  fputs("        --cdr <f>          write samples as raw CD audio file in <f> (- is stdout)\n",
        param0_00);
  fputs("        --reopen           force close/open on audiodevice\n",param0_00);
  fputs("        --cpu <string>     set cpu optimization\n",param0_00);
  fputs("        --test-cpu         list optimizations possible with cpu and exit\n",param0_00);
  fputs("        --list-cpu         list builtin optimizations and exit\n",param0_00);
  fputs(" -g     --gain             [DEPRECATED] set audio hardware output gain\n",param0_00);
  fprintf(param0_00,
          " -f <n> --scale <n>        scale output samples (soft gain - based on 32768), default=%li)\n"
          ,DAT_00425be8);
  fputs("        --rva-mix,\n",param0_00);
  fputs("        --rva-radio        use RVA2/ReplayGain values for mix/radio mode\n",param0_00);
  fputs("        --rva-album,\n",param0_00);
  fputs("        --rva-audiophile   use RVA2/ReplayGain values for album/audiophile mode\n",
        param0_00);
  fputs(" -0     --left --single0   play only left channel\n",param0_00);
  fputs(" -1     --right --single1  play only right channel\n",param0_00);
  fputs(" -m     --mono --mix       mix stereo to mono\n",param0_00);
  fputs("        --stereo           duplicate mono channel\n",param0_00);
  fputs(" -r     --rate             force a specific audio output rate\n",param0_00);
  fputs(" -2     --2to1             2:1 downsampling\n",param0_00);
  fputs(" -4     --4to1             4:1 downsampling\n",param0_00);
  fprintf(param0_00,
          "        --pitch <value>    set hardware pitch (speedup/down, 0 is neutral; 0.05 is 5%%)\n"
         );
  fputs("        --8bit             force 8 bit output\n",param0_00);
  fputs("        --float            force floating point output (internal precision)\n",param0_00);
  if (__ptr == (undefined8 *)0x0) goto LAB_0040aac4;
  param2 = (char *)*__ptr;
  param0 = param0_00;
  do {
    fprintf(param0," -e <c> --encoding <c>     force a specific encoding (%s)\n",param2);
    fputs(" -d n   --doublespeed n    play only every nth frame\n",param0);
    fputs(" -h n   --halfspeed   n    play every frame n times\n",param0);
    fputs("        --equalizer        exp.: scales freq. bands acrd. to \'equalizer.dat\'\n",param0)
    ;
    fputs("        --gapless          remove padding/junk on mp3s (best with Lame tag)\n",param0);
    fputs("                           This is on by default when libmpg123 supports it.\n",param0);
    fputs("        --no-gapless       disable gapless mode, not remove padding/junk\n",param0);
    fputs("        --no-infoframe     disable parsing of Xing/Lame/VBR/Info frame\n",param0);
    fputs(" -D n   --delay n          insert a delay of n seconds before each track\n",param0);
    fputs(" -o h   --headphones       (aix/hp/sun) output on headphones\n",param0);
    fputs(" -o s   --speaker          (aix/hp/sun) output on speaker\n",param0);
    fputs(" -o l   --lineout          (aix/hp/sun) output to lineout\n",param0);
    fputs(" -b <n> --buffer <n>       set play buffer (\"output cache\")\n",param0);
    fputs("        --preload <value>  fraction of buffer to fill before playback\n",param0);
    fputs("        --smooth           keep buffer over track boundaries\n",param0);
    fputs("        --devbuffer <s>    set device buffer in seconds; <= 0 means default\n",param0);
    fputs("\nmisc options\n\n",param0);
    fputs(" -t     --test             only decode, no output (benchmark)\n",param0);
    fputs(" -c     --check            count and display clipped samples\n",param0);
    fputs(" -v[*]  --verbose          increase verboselevel\n",param0);
    fputs(" -q     --quiet            quiet mode\n",param0);
    fputs(" -C     --control          enable terminal control keys (else auto detect)\n",param0);
    fputs("        --no-control       disable terminal control keys (disable auto detect)\n",param0)
    ;
    fputs("        --ctrlusr1 <c>     control key (characer) to map to SIGUSR1\n",param0);
    fputs("                           (default is for stop/start)\n",param0);
    fputs("        --ctrlusr2 <c>     control key (characer) to map to SIGUSR2\n",param0);
    fputs("                           (default is for next track)\n",param0);
    fputs("        --title            set terminal title to filename\n",param0);
    fputs("        --name <n>         set instance name (used in various places)\n",param0);
    fputs("        --long-tag         spacy id3 display with every item on a separate line\n",param0
         );
    fputs("        --lyrics           show lyrics (from ID3v2 USLT frame)\n",param0);
    fputs("        --utf8             Regardless of environment, print metadata in UTF-8.\n",param0)
    ;
    fputs(" -R     --remote           generic remote interface\n",param0);
    fputs("        --remote-err       force use of stderr for generic remote interface\n",param0);
    fputs("        --fifo <path>      open a FIFO at <path> for commands instead of stdin\n",param0)
    ;
    fputs("        --aggressive       tries to get higher priority (nice)\n",param0);
    fputs(" -T     --realtime         tries to get realtime priority\n",param0);
    fputs(" -?     --help             give compact help\n",param0);
    fputs("        --longhelp         give this long help listing\n",param0);
    fputs("        --version          give name / version string\n",param0);
    param0_00 = (FILE *)0x412000;
    fputs("\nSee the manpage mpg123(1) for more information.\n",param0);
    mpg123_free_string(__ptr);
    free(__ptr);
    FUN_00409ff8(0);
LAB_0040aac4:
    param2 = "OOM!";
    param0 = param0_00;
  } while( true );
}

