// 功能：实现 wpa_printf：处理相关业务逻辑；调用 vsyslog、wpa_debug_print_timestamp、vfprintf、fputc、vprintf，操作全局量 DAT_00021c9f、DAT_000342d8，根据条件分支处理。
// 名称：wpa_printf
// 地址：0x190cc
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void wpa_printf(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int __pri;
  undefined4 uStack_8;
  undefined4 uStack_4;

  if (wpa_debug_level <= param_1) {
    uStack_8 = param_3;
    uStack_4 = param_4;
    if (wpa_debug_syslog != 0) {
      if (param_1 - 1U < 5) {
        __pri = (int)(char)(&DAT_00021c9f)[param_1];
      }
      else {
        __pri = 6;
      }
      vsyslog(__pri,param_2,&uStack_8);
    }
    wpa_debug_print_timestamp();
    if (DAT_000342d8 != (FILE *)0x0) {
      vfprintf(DAT_000342d8,param_2,&uStack_8);
      fputc(10,DAT_000342d8);
    }
    if ((wpa_debug_syslog == 0) && (DAT_000342d8 == (FILE *)0x0)) {
      vprintf(param_2,&uStack_8);
      putchar(10);
    }
  }
  return;
}
