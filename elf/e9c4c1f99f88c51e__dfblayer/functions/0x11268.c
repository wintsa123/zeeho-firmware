// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __gnu_mcount_nc、fprintf、Configuration、fputs、resolution，使用字符串 " DirectFB Layer Configuration (version %s) "，并访问全局量 DAT_00012848，根据条件分支处理。
// 名称：FUN_00011268
// 地址：0x11268
// 组件：dfblayer
// 反编译器：Ghidra 12.2

void FUN_00011268(void)

{
  char *param2;
  int param3;
  uint uVar1;
  uint *puVar2;

  param2 = (char *)__gnu_mcount_nc();
  fprintf(stderr,"\nDirectFB Layer Configuration (version %s)\n\n","1.6.3");
  fprintf(stderr,"Usage: %s [options]\n\n",param2);
  fputs("Options:\n",stderr);
  fputs("   -l,  --layer            <id>              Use the specified layer, default is primary\n"
        ,stderr);
  fputs("   -m,  --mode             <width>x<height>  Change the resolution (pixels)\n",stderr);
  fputs("   -d,  --dest             <width>x<height>  Change the destination resolution (pixels)\n",
        stderr);
  fputs("   -c,  --coord            <x>x<y>           Change the destination coordinates (pixels)\n"
        ,stderr);
  fputs("   -f,  --format           <pixelformat>     Change the pixel format\n",stderr);
  fputs("   -b,  --buffer           <buffermode>      Change the buffer mode (single/video/system)\n"
        ,stderr);
  fputs("   -o,  --opacity          <opacity>         Change the layer\'s opacity (0-255)\n",stderr)
  ;
  fputs("   -L,  --level            <level>           Change the layer\'s level\n",stderr);
  fputs("   -R,  --rotate           <degree>          Change the layer rotation\n",stderr);
  fputs("   -t,  --test-lock                          Get layer surface and Lock() it (read/write)\n"
        ,stderr);
  fputs("   -tr, --test-lock-read                     Get layer surface and Lock() it (read  only)\n"
        ,stderr);
  fputs("   -tw, --test-lock-write                    Get layer surface and Lock() it (write only)\n"
        ,stderr);
  fputs("   -h,  --help                               Show this help message\n",stderr);
  fputs("   -v,  --version                            Print version information\n",stderr);
  fputc(10,stderr);
  fputs("Known pixel formats:\n",stderr);
  for (puVar2 = &DAT_00012848; uVar1 = *puVar2, uVar1 != 0; puVar2 = puVar2 + 2) {
    fprintf(stderr,"   %-10s %2d bits, %d bytes",(char *)puVar2[1],(uVar1 & 0x7fffff) >> 0x11,
            (uVar1 & 0x7fffff) >> 0x14);
    if ((int)(uVar1 << 0xf) < 0) {
      fputs("   ALPHA",stderr);
    }
    if ((int)(uVar1 << 1) < 0) {
      fputs("   INDEXED",stderr);
    }
    if ((uVar1 & 0x3c000000) != 0) {
      uVar1 = (int)((((uVar1 & 0x3fffffff) >> 0x1a) + 4) * 1000) >> 2;
      FUN_000119b4(uVar1);
      fprintf(stderr,"   PLANAR (x%d.%03d)",uVar1 / 1000,param3);
    }
    fputc(10,stderr);
  }
  fputc(10,stderr);
  fputs("Valid buffer modes:\n",stderr);
  fputs("   FRONTONLY     or \'single\'\n",stderr);
  fputs("   BACKVIDEO     or \'video\'\n",stderr);
  fputs("   BACKSYSTEM    or \'system\'\n",stderr);
  fputs("   TRIPLE\n",stderr);
  fputs("   WINDOWS\n",stderr);
  fputc(10,stderr);
  fputs("Specifying neither mode nor format just displays the current configuration.\n",stderr);
  fputc(10,stderr);
  return;
}
