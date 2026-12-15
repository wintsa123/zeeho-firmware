// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 vsyslog、FUN_000153c8、vfprintf、fputc、vprintf，操作全局量 DAT_000321b4、DAT_00032228，根据条件分支处理。
// 名称：FUN_00015438
// 地址：0x15438
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

void FUN_00015438(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int __pri;
  undefined4 uStack_8;
  undefined4 uStack_4;

  if (DAT_000321b4 <= param_1) {
    uStack_8 = param_3;
    uStack_4 = param_4;
    if (DAT_00032228 != 0) {
      if (param_1 - 1U < 5) {
        __pri = (int)(char)(&DAT_000208e7)[param_1];
      }
      else {
        __pri = 6;
      }
      vsyslog(__pri,param_2,&uStack_8);
    }
    FUN_000153c8();
    if (DAT_00032224 != (FILE *)0x0) {
      vfprintf(DAT_00032224,param_2,&uStack_8);
      fputc(10,DAT_00032224);
    }
    if ((DAT_00032228 == 0) && (DAT_00032224 == (FILE *)0x0)) {
      vprintf(param_2,&uStack_8);
      putchar(10);
    }
  }
  return;
}
