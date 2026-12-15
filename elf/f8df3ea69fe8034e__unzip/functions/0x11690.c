// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sprintf、memcpy、FUN_000243e4、COPYRIGHT_CLEAN、SYMLINKS，使用字符串 "UnZip %d.%d%d%s of %s, by Info-ZIP. Maintain…"，并访问全局量 DAT_000d2aec，根据条件分支处理。
// 名称：FUN_00011690
// 地址：0x11690
// 组件：unzip
// 反编译器：Ghidra 12.2

void FUN_00011690(void)

{
  code *UNRECOVERED_JUMPTABLE;
  int iVar1;
  size_t param2;
  char *pcVar2;
  char *pcVar3;

  UNRECOVERED_JUMPTABLE = DAT_000d2aec;
  sprintf((char *)&DAT_000c18b0,
          "UnZip %d.%d%d%s of %s, by Info-ZIP.  Maintained by C. Spieler.  Send\nbug reports using http://www.info-zip.org/zip-bug.html; see README for details.\n\n"
          ,6,1,0,"b BETA","10 Dec 10");
  (*UNRECOVERED_JUMPTABLE)(&DAT_000417e0,&DAT_000c18b0,0x9e,0);
  UNRECOVERED_JUMPTABLE = DAT_000d2aec;
  memcpy(&DAT_000c18b0,
         "Latest sources and executables are at ftp://ftp.info-zip.org/pub/infozip/ ;\nsee ftp://ftp.info-zip.org/pub/infozip/UnZip.html for other sites.\n\n"
         ,0x91);
  (*UNRECOVERED_JUMPTABLE)(&DAT_000417e0,&DAT_000c18b0,0x90,0);
  pcVar3 = "other";
  FUN_000243e4();
  DAT_000c18b0._0_1_ = 'U';
  DAT_000c18b0._1_1_ = 'n';
  DAT_000c18b0._2_1_ = 'Z';
  DAT_000c18b0._3_1_ = 'i';
  DAT_000c18b4._0_1_ = 'p';
  DAT_000c18b4._1_1_ = ' ';
  DAT_000c18b4._2_1_ = 's';
  DAT_000c18b4._3_1_ = 'p';
  DAT_000c18b8._0_1_ = 'e';
  DAT_000c18b8._1_1_ = 'c';
  DAT_000c18b8._2_1_ = 'i';
  DAT_000c18b8._3_1_ = 'a';
  DAT_000c18bc._0_1_ = 'l';
  DAT_000c18bc._1_1_ = ' ';
  DAT_000c18bc._2_1_ = 'c';
  DAT_000c18bc._3_1_ = 'o';
  DAT_000c18c0._0_1_ = 'm';
  DAT_000c18c0._1_1_ = 'p';
  DAT_000c18c0._2_1_ = 'i';
  DAT_000c18c0._3_1_ = 'l';
  DAT_000c18c4._0_1_ = 'a';
  DAT_000c18c4._1_1_ = 't';
  DAT_000c18c4._2_1_ = 'i';
  DAT_000c18c4._3_1_ = 'o';
  DAT_000c18c8._0_1_ = 'n';
  DAT_000c18c8._1_1_ = ' ';
  DAT_000c18c8._2_1_ = 'o';
  DAT_000c18c8._3_1_ = 'p';
  DAT_000c18cc._0_1_ = 't';
  DAT_000c18cc._1_1_ = 'i';
  DAT_000c18cc._2_1_ = 'o';
  DAT_000c18cc._3_1_ = 'n';
  DAT_000c18d0._0_1_ = 's';
  DAT_000c18d0._1_1_ = ':';
  DAT_000c18d0._2_1_ = '\n';
  DAT_000c18d0._3_1_ = '\0';
  (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x23,0);
  UNRECOVERED_JUMPTABLE = DAT_000d2aec;
  sprintf((char *)&DAT_000c18b0,"        %s\n",
          "COPYRIGHT_CLEAN (PKZIP 0.9x unreducing method not supported)");
  (*UNRECOVERED_JUMPTABLE)(&DAT_000417e0,&DAT_000c18b0,0x45,0);
  UNRECOVERED_JUMPTABLE = DAT_000d2aec;
  sprintf((char *)&DAT_000c18b0,"        %s\n","SET_DIR_ATTRIB");
  (*UNRECOVERED_JUMPTABLE)(&DAT_000417e0,&DAT_000c18b0,0x17,0);
  UNRECOVERED_JUMPTABLE = DAT_000d2aec;
  sprintf((char *)&DAT_000c18b0,"        %s\n",
          "SYMLINKS (symbolic links supported, if RTL and file system permit)");
  (*UNRECOVERED_JUMPTABLE)(&DAT_000417e0,&DAT_000c18b0,0x4b,0);
  UNRECOVERED_JUMPTABLE = DAT_000d2aec;
  sprintf((char *)&DAT_000c18b0,"        %s\n","TIMESTAMP");
  (*UNRECOVERED_JUMPTABLE)(&DAT_000417e0,&DAT_000c18b0,0x12,0);
  UNRECOVERED_JUMPTABLE = DAT_000d2aec;
  sprintf((char *)&DAT_000c18b0,"        %s\n","UNIXBACKUP (-B creates backup files)");
  (*UNRECOVERED_JUMPTABLE)(&DAT_000417e0,&DAT_000c18b0,0x2d,0);
  UNRECOVERED_JUMPTABLE = DAT_000d2aec;
  sprintf((char *)&DAT_000c18b0,"        %s\n","USE_EF_UT_TIME");
  (*UNRECOVERED_JUMPTABLE)(&DAT_000417e0,&DAT_000c18b0,0x17,0);
  UNRECOVERED_JUMPTABLE = DAT_000d2aec;
  sprintf((char *)&DAT_000c18b0,"        %s\n",
          "USE_UNSHRINK (PKZIP/Zip 1.x unshrinking method supported)");
  (*UNRECOVERED_JUMPTABLE)(&DAT_000417e0,&DAT_000c18b0,0x42,0);
  UNRECOVERED_JUMPTABLE = DAT_000d2aec;
  sprintf((char *)&DAT_000c18b0,"        %s\n","USE_DEFLATE64 (PKZIP 4.x Deflate64(tm) supported)");
  (*UNRECOVERED_JUMPTABLE)(&DAT_000417e0,&DAT_000c18b0,0x3a,0);
  if (DAT_000d2a14 != 0) {
    pcVar3 = "UTF-8";
  }
  sprintf((char *)&DAT_000c19b0,"UNICODE_SUPPORT [wide-chars, char coding: %s] (handle UTF-8 paths)"
          ,pcVar3);
  UNRECOVERED_JUMPTABLE = DAT_000d2aec;
  iVar1 = sprintf((char *)&DAT_000c18b0,"        %s\n",(char *)&DAT_000c19b0);
  (*UNRECOVERED_JUMPTABLE)(&DAT_000417e0,&DAT_000c18b0,iVar1,0);
  param2 = __ctype_get_mb_cur_max();
  sprintf((char *)&DAT_000c19b0,"MBCS-support (multibyte character support, MB_CUR_MAX = %u)",param2
         );
  UNRECOVERED_JUMPTABLE = DAT_000d2aec;
  iVar1 = sprintf((char *)&DAT_000c18b0,"        %s\n",(char *)&DAT_000c19b0);
  (*UNRECOVERED_JUMPTABLE)(&DAT_000417e0,&DAT_000c18b0,iVar1,0);
  UNRECOVERED_JUMPTABLE = DAT_000d2aec;
  sprintf((char *)&DAT_000c18b0,"        %s\n","VMS_TEXT_CONV");
  (*UNRECOVERED_JUMPTABLE)(&DAT_000417e0,&DAT_000c18b0,0x16,0);
  UNRECOVERED_JUMPTABLE = DAT_000d2aec;
  sprintf((char *)&DAT_000c18b0,"        [decryption, version %d.%d%s of %s]\n",2,0xb,"",
          "05 Jan 2007");
  (*UNRECOVERED_JUMPTABLE)(&DAT_000417e0,&DAT_000c18b0,0x32,0);
  DAT_000c18b0._0_1_ = '\n';
  DAT_000c18b0._1_1_ = 'U';
  DAT_000c18b0._2_1_ = 'n';
  DAT_000c18b0._3_1_ = 'Z';
  DAT_000c18b4._0_1_ = 'i';
  DAT_000c18b4._1_1_ = 'p';
  DAT_000c18b4._2_1_ = ' ';
  DAT_000c18b4._3_1_ = 'a';
  DAT_000c18b8._0_1_ = 'n';
  DAT_000c18b8._1_1_ = 'd';
  DAT_000c18b8._2_1_ = ' ';
  DAT_000c18b8._3_1_ = 'Z';
  DAT_000c18bc._0_1_ = 'i';
  DAT_000c18bc._1_1_ = 'p';
  DAT_000c18bc._2_1_ = 'I';
  DAT_000c18bc._3_1_ = 'n';
  DAT_000c18c0._0_1_ = 'f';
  DAT_000c18c0._1_1_ = 'o';
  DAT_000c18c0._2_1_ = ' ';
  DAT_000c18c0._3_1_ = 'e';
  DAT_000c18c4._0_1_ = 'n';
  DAT_000c18c4._1_1_ = 'v';
  DAT_000c18c4._2_1_ = 'i';
  DAT_000c18c4._3_1_ = 'r';
  DAT_000c18c8._0_1_ = 'o';
  DAT_000c18c8._1_1_ = 'n';
  DAT_000c18c8._2_1_ = 'm';
  DAT_000c18c8._3_1_ = 'e';
  DAT_000c18cc._0_1_ = 'n';
  DAT_000c18cc._1_1_ = 't';
  DAT_000c18cc._2_1_ = ' ';
  DAT_000c18cc._3_1_ = 'o';
  DAT_000c18d0._0_1_ = 'p';
  DAT_000c18d0._1_1_ = 't';
  DAT_000c18d0._2_1_ = 'i';
  DAT_000c18d0._3_1_ = 'o';
  DAT_000c18d4._0_1_ = 'n';
  DAT_000c18d4._1_1_ = 's';
  DAT_000c18d4._2_1_ = ':';
  DAT_000c18d4._3_1_ = '\n';
  DAT_000c18d8._0_1_ = 0;
  (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x28,0);
  pcVar2 = getenv("UNZIP");
  UNRECOVERED_JUMPTABLE = DAT_000d2aec;
  pcVar3 = "[none]";
  if (pcVar2 != (char *)0x0) {
    pcVar3 = pcVar2;
    if (*pcVar2 == '\0') {
      pcVar3 = "[none]";
    }
  }
  iVar1 = sprintf((char *)&DAT_000c18b0,"%16s:  %.1024s\n","UNZIP",pcVar3);
  (*UNRECOVERED_JUMPTABLE)(&DAT_000417e0,&DAT_000c18b0,iVar1,0);
  pcVar3 = getenv("UNZIPOPT");
  UNRECOVERED_JUMPTABLE = DAT_000d2aec;
  if (pcVar3 == (char *)0x0) {
    pcVar3 = "[none]";
  }
  else if (*pcVar3 == '\0') {
    pcVar3 = "[none]";
  }
  iVar1 = sprintf((char *)&DAT_000c18b0,"%16s:  %.1024s\n","UNZIPOPT",pcVar3);
  (*UNRECOVERED_JUMPTABLE)(&DAT_000417e0,&DAT_000c18b0,iVar1,0);
  pcVar3 = getenv("ZIPINFO");
  UNRECOVERED_JUMPTABLE = DAT_000d2aec;
  if (pcVar3 == (char *)0x0) {
    pcVar3 = "[none]";
  }
  else if (*pcVar3 == '\0') {
    pcVar3 = "[none]";
  }
  iVar1 = sprintf((char *)&DAT_000c18b0,"%16s:  %.1024s\n","ZIPINFO",pcVar3);
  (*UNRECOVERED_JUMPTABLE)(&DAT_000417e0,&DAT_000c18b0,iVar1,0);
  pcVar3 = getenv("ZIPINFOOPT");
  UNRECOVERED_JUMPTABLE = DAT_000d2aec;
  if (pcVar3 == (char *)0x0) {
    pcVar3 = "[none]";
  }
  else if (*pcVar3 == '\0') {
    pcVar3 = "[none]";
  }
  iVar1 = sprintf((char *)&DAT_000c18b0,"%16s:  %.1024s\n","ZIPINFOOPT",pcVar3);
                    /* WARNING: Could not recover jumptable at 0x000119ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(&DAT_000417e0,&DAT_000c18b0,iVar1,0);
  return;
}
