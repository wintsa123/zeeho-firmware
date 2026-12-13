// 功能：功能未能确认；可见对 fopen、strcmp 的调用。
// rea decompile_all
// name: main
// address: 0x401084
// body: available
// range: 0x401084-0x40170b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9033250fbc99593defe805497cb2704fbfea35973b0eb00222fb75f6bac72aa2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int main(int argc,char **argv)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  char *__filename;
  FILE *__stream;
  size_t sVar4;
  char **argv_local;
  int argc_local;
  chunk_fmt chunk_fmt;
  chunk_header chunk_header;
  riff_wave_header riff_wave_header;
  FILE *file;
  char *filename;
  int more_chunks;
  uint32_t is_raw;
  uint32_t bits;
  uint32_t rate;
  uint32_t channels;
  uint32_t period_count;
  uint32_t period_size;
  uint32_t card;
  uint32_t device;
  
  device = 0;
  card = 0;
  period_size = 0x400;
  period_count = 4;
  channels = 2;
  rate = 48000;
  bits = 0x10;
  bVar1 = false;
  bVar2 = true;
  if (argc < 2) {
    fprintf(stderr,"Usage1: %s file.wav [-D card] [-d device] [-p period_size] [-n n_periods] \n",
            *argv);
    fprintf(stderr,
            "Usage2: %s file.raw [-D card] [-d device] [-p period_size] [-n n_periods] [-c channels] [-r rate] [-b bits] -i raw \n"
            ,*argv);
    iVar3 = 1;
  }
  else {
    __filename = argv[1];
    __stream = fopen(__filename,"rb");
    if (__stream == (FILE *)0x0) {
      fprintf(stderr,"Unable to open file \'%s\'\n",__filename);
      iVar3 = 1;
    }
    else {
      argv_local = argv + 2;
      while (*argv_local != (char *)0x0) {
        iVar3 = strcmp(*argv_local,"-d");
        if ((iVar3 == 0) && (argv_local = argv_local + 1, *argv_local != (char *)0x0)) {
          device = atoi(*argv_local);
        }
        iVar3 = strcmp(*argv_local,"-p");
        if ((iVar3 == 0) && (argv_local = argv_local + 1, *argv_local != (char *)0x0)) {
          period_size = atoi(*argv_local);
        }
        iVar3 = strcmp(*argv_local,"-n");
        if ((iVar3 == 0) && (argv_local = argv_local + 1, *argv_local != (char *)0x0)) {
          period_count = atoi(*argv_local);
        }
        iVar3 = strcmp(*argv_local,"-D");
        if ((iVar3 == 0) && (argv_local = argv_local + 1, *argv_local != (char *)0x0)) {
          card = atoi(*argv_local);
        }
        iVar3 = strcmp(*argv_local,"-c");
        if ((iVar3 == 0) && (argv_local = argv_local + 1, *argv_local != (char *)0x0)) {
          channels = atoi(*argv_local);
        }
        iVar3 = strcmp(*argv_local,"-r");
        if ((iVar3 == 0) && (argv_local = argv_local + 1, *argv_local != (char *)0x0)) {
          rate = atoi(*argv_local);
        }
        iVar3 = strcmp(*argv_local,"-b");
        if ((iVar3 == 0) && (argv_local = argv_local + 1, *argv_local != (char *)0x0)) {
          bits = atoi(*argv_local);
        }
        iVar3 = strcmp(*argv_local,"-i");
        if ((iVar3 == 0) && (argv_local = argv_local + 1, *argv_local != (char *)0x0)) {
          iVar3 = strcasecmp(*argv_local,"raw");
          if (iVar3 == 0) {
            bVar1 = true;
          }
          else {
            iVar3 = strcasecmp(*argv_local,"wav");
            if (iVar3 != 0) {
              fprintf(stderr,"Error: file type \'%s\' not supported\n",*argv_local);
              fclose(__stream);
              return 1;
            }
            bVar1 = false;
          }
        }
        if (*argv_local != (char *)0x0) {
          argv_local = argv_local + 1;
        }
      }
      if (!bVar1) {
        sVar4 = fread(&riff_wave_header,0xc,1,__stream);
        if (sVar4 != 1) {
          fprintf(stderr,"Error: \'%s\' does not contain a riff/wave header\n",__filename);
          fclose(__stream);
          return 1;
        }
        if ((riff_wave_header.riff_id != 0x46464952) || (riff_wave_header.wave_id != 0x45564157)) {
          fprintf(stderr,"Error: \'%s\' is not a riff/wave file\n",__filename);
          fclose(__stream);
          return 1;
        }
        do {
          sVar4 = fread(&chunk_header,8,1,__stream);
          if (sVar4 != 1) {
            fprintf(stderr,"Error: \'%s\' does not contain a data chunk\n",__filename);
            fclose(__stream);
            return 1;
          }
          if (chunk_header.id == 0x20746d66) {
            sVar4 = fread(&chunk_fmt,0x10,1,__stream);
            if (sVar4 != 1) {
              fprintf(stderr,"Error: \'%s\' has incomplete format chunk\n",__filename);
              fclose(__stream);
              return 1;
            }
            if (0x10 < chunk_header.sz) {
              fseek(__stream,(ulong)chunk_header.sz - 0x10,1);
            }
          }
          else if (chunk_header.id == 0x61746164) {
            bVar2 = false;
          }
          else {
            fseek(__stream,(ulong)chunk_header.sz,1);
          }
        } while (bVar2);
        channels = (uint32_t)chunk_fmt.num_channels;
        rate = chunk_fmt.sample_rate;
        bits = (uint32_t)chunk_fmt.bits_per_sample;
      }
      play_sample((FILE *)__stream,card,device,channels,rate,bits,period_size,period_count);
      fclose(__stream);
      iVar3 = 0;
    }
  }
  return iVar3;
}

