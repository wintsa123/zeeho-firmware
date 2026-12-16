// 功能：内部函数：作为内部辅助例程执行数据处理；调用 puts、putchar、file、Narrowband、Wideband，使用字符串 "Usage: speexenc [options] input_file output_f…"。
// 名称：FUN_000099e4
// 地址：0x99e4
// 组件：speexenc
// 反编译器：Ghidra 12.2

void FUN_000099e4(void)

{
  puts("Usage: speexenc [options] input_file output_file");
  putchar(10);
  puts("Encodes input_file using Speex. It can read the WAV or raw files.");
  putchar(10);
  puts("input_file can be:");
  puts("  filename.wav      wav file");
  puts("  filename.*        Raw PCM file (any extension other than .wav)");
  puts("  -                 stdin");
  putchar(10);
  puts("output_file can be:");
  puts("  filename.spx      Speex file");
  puts("  -                 stdout");
  putchar(10);
  puts("Options:");
  puts(" -n, --narrowband   Narrowband (8 kHz) input file");
  puts(" -w, --wideband     Wideband (16 kHz) input file");
  puts(" -u, --ultra-wideband \"Ultra-wideband\" (32 kHz) input file");
  puts(" --quality n        Encoding quality (0-10), default 8");
  puts(" --bitrate n        Encoding bit-rate (use bit-rate n or lower)");
  puts(" --vbr              Enable variable bit-rate (VBR)");
  puts(" --vbr-max-bitrate  Set max VBR bit-rate allowed");
  puts(" --abr rate         Enable average bit-rate (ABR) at rate bps");
  puts(" --vad              Enable voice activity detection (VAD)");
  puts(" --dtx              Enable file-based discontinuous transmission (DTX)");
  puts(" --comp n           Set encoding complexity (0-10), default 3");
  puts(" --nframes n        Number of frames per Ogg packet (1-10), default 1");
  puts(" --no-highpass      Disable the encoder\'s built-in high-pass filter");
  puts(" --skeleton         Outputs ogg skeleton metadata (may cause incompatibilities)");
  puts(" --comment          Add the given string as an extra comment. This may be");
  puts("                     used multiple times");
  puts(" --author           Author of this track");
  puts(" --title            Title for this track");
  puts(" -h, --help         This help");
  puts(" -v, --version      Version information");
  puts(" -V                 Verbose mode (show bit-rate)");
  puts(" --print-rate       Print the bitrate for each frame to standard output");
  puts("Raw input options:");
  puts(" --rate n           Sampling rate for raw input");
  puts(" --stereo           Consider raw input as stereo");
  puts(" --le               Raw input is little-endian");
  puts(" --be               Raw input is big-endian");
  puts(" --8bit             Raw input is 8-bit unsigned");
  puts(" --16bit            Raw input is 16-bit signed");
  puts("Default raw PCM input is 16-bit, little-endian, mono");
  putchar(10);
  puts("More information is available from the Speex site: http://www.speex.org");
  putchar(10);
  puts("Please report bugs to the mailing list `speex-dev@xiph.org\'.");
  return;
}
