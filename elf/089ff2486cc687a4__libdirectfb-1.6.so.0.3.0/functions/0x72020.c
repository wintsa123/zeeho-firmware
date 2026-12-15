// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fputs、DirectFB、fprintf，使用字符串 "DirectFB version 1.6.3 --dfb-help …"，并访问全局量 DAT_000bc1fc，包含循环遍历。
// 名称：FUN_00072020
// 地址：0x72020
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00072020(void)

{
  undefined4 *puVar2;
  undefined4 *puVar1;

  fputs("DirectFB version 1.6.3\n\n --dfb-help                      Output DirectFB usage information and exit\n --dfb:<option>[,<option>]...    Pass options to DirectFB (see below)\n\nDirectFB options:\n\n"
        ,stderr);
  puVar1 = &DAT_000bc1fc;
  do {
    puVar2 = puVar1 + 1;
    fputs((char *)*puVar1,stderr);
    puVar1 = puVar2;
  } while (puVar2 != (undefined4 *)dfb_colorspace_names);
  fprintf(stderr,"%s%s",fusion_config_usage,direct_config_usage);
  return;
}
