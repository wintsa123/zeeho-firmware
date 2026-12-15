// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __gnu_mcount_nc、fprintf、Dump、fputs、status，使用字符串 " DirectFB Dump (version %s) "。
// 名称：FUN_00011560
// 地址：0x11560
// 组件：dfbdump
// 反编译器：Ghidra 12.2

void FUN_00011560(void)

{
  char *param2;

  param2 = (char *)__gnu_mcount_nc();
  fprintf(stderr,"\nDirectFB Dump (version %s)\n\n","1.6.3");
  fprintf(stderr,"Usage: %s [options]\n\n",param2);
  fputs("Options:\n",stderr);
  fputs("   -l,  --loop         Run in loop mode, periodically dumping status (useful as secure master for debug)\n"
        ,stderr);
  fputs("   -s,  --shm          Show shared memory pool content (if debug enabled)\n",stderr);
  fputs("   -p,  --pools        Show information about surface pools\n",stderr);
  fputs("   -a,  --allocs       Show surface buffer allocations in surface pools\n",stderr);
  fputs("   -dl, --dumplayer    Dump surfaces of layer contexts into files (dfb_layer_context_REFID...)\n"
        ,stderr);
  fputs("   -ds, --dumpsurface  Dump surfaces (front buffers) into files (dfb_surface_REFID...)\n",
        stderr);
  fputs("   -h,  --help         Show this help message\n",stderr);
  fputs("   -v,  --version      Print version information\n",stderr);
  fputc(10,stderr);
  return;
}
