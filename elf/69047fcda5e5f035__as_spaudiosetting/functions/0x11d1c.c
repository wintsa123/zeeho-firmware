// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 fputc、fwrite、buffered、time、alternative，使用字符串 "NAME "。
// 名称：FUN_00011d1c
// 地址：0x11d1c
// 组件：as_spaudiosetting
// 反编译器：Ghidra 12.2

void FUN_00011d1c(void)

{
  fputc(10,stdout);
  fwrite("NAME\n",1,5,stdout);
  fwrite("    as_spaudiosetting dbg\n",1,0x1a,stdout);
  fputc(10,stdout);
  fwrite("SYNOPSIS\n",1,9,stdout);
  fwrite("    as_spaudiosetting dbg [OPTION]...\n",1,0x26,stdout);
  fputc(10,stdout);
  fwrite("DESCRIPTION\n",1,0xc,stdout);
  fwrite("    Optional debug setting command list for audio service.\n",1,0x3b,stdout);
  fputc(10,stdout);
  fwrite("    as_spaudiosetting dbg version\n",1,0x22,stdout);
  fwrite("      Get versions about audio system.\n",1,0x27,stdout);
  fwrite("    as_spaudiosetting dbg dumpcfg [enable] [tagType] [streamName] [dumpPath]\n",1,0x4d,
         stdout);
  fwrite("      Configure the data dump.\n",1,0x1f,stdout);
  fwrite("      @param enable           0 presents disable dump for current stream, enable otherwise.\n"
         ,1,0x5c,stdout);
  fwrite("      @param tagType          The type of stream which is configured.\n",1,0x46,stdout);
  fwrite("             1  - main buffered (client)\n",1,0x29,stdout);
  fwrite("             2  - main real-time(client)\n",1,0x29,stdout);
  fwrite("             3  - alternative   (client)\n",1,0x29,stdout);
  fwrite("             5  - uplink        (client)\n",1,0x29,stdout);
  fwrite("             6  - main buffered (server)\n",1,0x29,stdout);
  fwrite("             7  - main real-time(server)\n",1,0x29,stdout);
  fwrite("             11 - risc sound    (driver)\n",1,0x29,stdout);
  fwrite("             12 - risc fifo     (driver)\n",1,0x29,stdout);
  fwrite("      @param streamName       The name of stream which is configured.\n",1,0x46,stdout);
  fwrite("             If `tagType` is 11/12, `streamName` is FREEWILL as any string.\n",1,0x4c,
         stdout);
  fwrite("             eg: as_spaudiosetting dbg dumpcfg 1 11 -- /media/flash/nvm\n",1,0x48,stdout);
  fwrite("      @param dumpPath         The output path of stream which is configured.\n",1,0x4d,
         stdout);
  fwrite("    as_spaudiosetting dbg dumpcfg disable\n",1,0x2a,stdout);
  fwrite("      Disable data dump for ALL the streams.\n",1,0x2d,stdout);
  fwrite("    as_spaudiosetting dbg dump [resume] [tagType]\n",1,0x32,stdout);
  fwrite("      Resume or suspend the data dump for current stream.\n",1,0x3a,stdout);
  fwrite("      @param resume           0 presents suspend data dump, resume otherwise.\n",1,0x4e,
         stdout);
  fwrite("      @param tagType          The type of stream which is controlled.\n",1,0x46,stdout);
  fwrite("             11 - risc sound   (driver)\n",1,0x28,stdout);
  fwrite("             12 - risc fifo    (driver)\n",1,0x28,stdout);
  fwrite("    as_spaudiosetting dbg log [level]\n",1,0x26,stdout);
  fwrite("      Set log level.\n",1,0x15,stdout);
  fwrite("      @param level            The lowest level of log output.\n",1,0x3e,stdout);
  fwrite("             e - error level\n",1,0x1d,stdout);
  fwrite("             w - warning level\n",1,0x1f,stdout);
  fwrite("             i - information level\n",1,0x23,stdout);
  fwrite("             d - debug level\n",1,0x1d,stdout);
  fwrite("             v - verbose level\n",1,0x1f,stdout);
  fwrite("             n - log OFF, there will be no log output.\n",1,0x37,stdout);
  fwrite("    as_spaudiosetting dbg trace [enable]\n",1,0x29,stdout);
  fwrite("      Enable or disable function trace.\n",1,0x28,stdout);
  fwrite("      @param enable           0 presents disable log trace, enable otherwise.\n",1,0x4e,
         stdout);
  fputc(10,stdout);
  fwrite("  EXIT STATUS\n",1,0xe,stdout);
  fwrite("    0  - No error.\n",1,0x13,stdout);
  fwrite("    -1 - Errors happen.\n",1,0x18,stdout);
  fputc(10,stdout);
  return;
}
